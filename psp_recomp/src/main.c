#include "arm_ctx.h"
#include "kof_runtime.h"
#include "kof_gles.h"
#include "kof_audio.h"
#include "kof_imports.h"
#include "gen/recomp_decls.h"
#include <pspkernel.h>
#include <psppower.h>
#include <pspctrl.h>
#include <pspiofilemgr.h>
#include <malloc.h>
#include <string.h>
#include <stdio.h>

PSP_MODULE_INFO("KOF2012_PSP", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(PSP_THREAD_ATTR_USER | PSP_THREAD_ATTR_VFPU);
PSP_HEAP_SIZE_KB(-512);

static int exit_callback(int arg1, int arg2, void *common) {
    (void)arg1; (void)arg2; (void)common;
    sceKernelExitGame();
    return 0;
}

static int callback_thread(SceSize args, void *argp) {
    (void)args; (void)argp;
    int cbid = sceKernelCreateCallback("Exit Callback", exit_callback, NULL);
    sceKernelRegisterExitCallback(cbid);
    sceKernelSleepThreadCB();
    return 0;
}

static void setup_callbacks(void) {
    int thid = sceKernelCreateThread("update_thread", callback_thread, 0x11, 0xFA0, 0, 0);
    if (thid >= 0) sceKernelStartThread(thid, 0, 0);
}

/* ---- Native ELF32 Loader + Relocator for Android libmain.so ---- */
static int load_elf_so(const char *path, ArmCtx *ctx) {
    SceUID fd = sceIoOpen(path, PSP_O_RDONLY, 0);
    if (fd < 0) {
        kof_log("ERROR: cannot open %s (0x%08X)\n", path, fd);
        return -1;
    }
    SceOff fsz = sceIoLseek(fd, 0, PSP_SEEK_END);
    sceIoLseek(fd, 0, PSP_SEEK_SET);
    if (fsz <= 64 || fsz > 16 * 1024 * 1024) {
        sceIoClose(fd);
        return -2;
    }
    uint8_t *raw = (uint8_t *)malloc((size_t)fsz);
    if (!raw) { sceIoClose(fd); return -3; }
    int rd = sceIoRead(fd, raw, (SceSize)fsz);
    sceIoClose(fd);
    if (rd != (int)fsz) { free(raw); return -4; }

    uint8_t *img = (uint8_t *)memalign(64, KOF_IMAGE_SIZE);
    if (!img) { free(raw); return -5; }
    memset(img, 0, KOF_IMAGE_SIZE);

    uint32_t e_phoff, e_shoff;
    memcpy(&e_phoff, raw + 28, 4);
    memcpy(&e_shoff, raw + 32, 4);
    uint16_t e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx;
    memcpy(&e_phentsize, raw + 42, 2);
    memcpy(&e_phnum,     raw + 44, 2);
    memcpy(&e_shentsize, raw + 46, 2);
    memcpy(&e_shnum,     raw + 48, 2);
    memcpy(&e_shstrndx,  raw + 50, 2);

    /* Load PT_LOAD segments */
    for (uint16_t i = 0; i < e_phnum; i++) {
        const uint8_t *ph = raw + e_phoff + i * e_phentsize;
        uint32_t p_type, p_off, p_va, p_fsz;
        memcpy(&p_type, ph + 0, 4);
        memcpy(&p_off,  ph + 4, 4);
        memcpy(&p_va,   ph + 8, 4);
        memcpy(&p_fsz,  ph + 16, 4);
        if (p_type == 1u && p_va + p_fsz <= KOF_IMAGE_SIZE && p_off + p_fsz <= (uint32_t)fsz) {
            memcpy(img + p_va, raw + p_off, p_fsz);
        }
    }

    uint32_t base = (uint32_t)(uintptr_t)img;

    /* Apply R_ARM_RELATIVE (type 23) from .rel.dyn */
    uint32_t shstr_off = 0;
    memcpy(&shstr_off, raw + e_shoff + e_shstrndx * e_shentsize + 16, 4);
    uint32_t rel_applied = 0;
    for (uint16_t i = 0; i < e_shnum; i++) {
        const uint8_t *sh = raw + e_shoff + i * e_shentsize;
        uint32_t sh_name, sh_off, sh_sz;
        memcpy(&sh_name, sh + 0, 4);
        memcpy(&sh_off,  sh + 16, 4);
        memcpy(&sh_sz,   sh + 20, 4);
        const char *sname = (const char *)(raw + shstr_off + sh_name);
        if (strcmp(sname, ".rel.dyn") == 0) {
            for (uint32_t r = 0; r + 8u <= sh_sz; r += 8u) {
                uint32_t r_off, r_info;
                memcpy(&r_off,  raw + sh_off + r, 4);
                memcpy(&r_info, raw + sh_off + r + 4u, 4);
                if ((r_info & 0xFFu) == 23u && r_off + 4u <= KOF_IMAGE_SIZE) {
                    uint32_t val;
                    memcpy(&val, img + r_off, 4);
                    val += base;
                    memcpy(img + r_off, &val, 4);
                    rel_applied++;
                }
            }
        }
    }

    /* Apply R_ARM_JUMP_SLOT (GOT PLT entries -> IAT_TAG_BASE | imp_idx) */
    for (uint32_t i = 0; i < NUM_KOF_GOT_PLT; i++) {
        uint32_t tag = IAT_TAG_BASE | g_kof_got_plt[i].imp_idx;
        memcpy(img + g_kof_got_plt[i].got_off, &tag, 4);
    }

    /* Apply R_ARM_GLOB_DAT */
    for (uint32_t i = 0; i < NUM_KOF_GLOB_DAT; i++) {
        uint32_t val = kof_resolve_glob_dat(g_kof_glob_dat[i].imp_idx);
        memcpy(img + g_kof_glob_dat[i].got_off, &val, 4);
    }

    free(raw);
    ctx->image    = img;
    ctx->mem_size = KOF_IMAGE_SIZE;
    ctx->code_end = KOF_CODE_END;
    kof_log("Loaded libmain.so at 0x%08X (size=0x%X, %u R_ARM_RELATIVE applied)\n", base, KOF_IMAGE_SIZE, rel_applied);
    return 0;
}

#define KOF_RECOMP_BASE 0x09A900u
static uint16_t g_plt_lookup[512];

/* ---- Native PSP Fighting Controls (called at end of GamePad::SetKey fn_0AD264) ---- */
static SceCtrlData g_psp_pad;
static volatile int g_in_battle_frames = 0;

/* ---- Automatic Cursor-Free Menu Focus Navigation (records CTouch::keyRect* hitboxes) ---- */
#define MAX_UI_RECTS 64
typedef struct { float x, y, w, h, cx, cy; } UiRect;
static UiRect g_ui_cur[MAX_UI_RECTS];
static int    g_ui_cur_cnt = 0;
static UiRect g_ui_rects[MAX_UI_RECTS];
static int    g_ui_rect_cnt = 0;

void kof_ui_register_rect(uint32_t cgrect_ptr) {
    if (!cgrect_ptr || g_ui_cur_cnt >= MAX_UI_RECTS || g_in_battle_frames > 0) return;
    float r[4];
    memcpy(r, (const void *)(uintptr_t)cgrect_ptr, 16);
    float x = r[0], y = r[1], w = r[2], h = r[3];
    if (w < 14.0f || h < 12.0f) return;
    if (w >= 400.0f && h >= 260.0f) return; /* ignore full-screen catch-all */
    if (x < -30.0f || y < -30.0f || x + w > 510.0f || y + h > 350.0f) return;
    float cx = x + w * 0.5f;
    float cy = y + h * 0.5f;
    for (int i = 0; i < g_ui_cur_cnt; i++) {
        float dx = g_ui_cur[i].cx - cx; if (dx < 0) dx = -dx;
        float dy = g_ui_cur[i].cy - cy; if (dy < 0) dy = -dy;
        if (dx < 6.0f && dy < 6.0f) return;
    }
    UiRect *u = &g_ui_cur[g_ui_cur_cnt++];
    u->x = x; u->y = y; u->w = w; u->h = h; u->cx = cx; u->cy = cy;
}

static int ui_find_closest(float fx, float fy) {
    if (g_ui_rect_cnt <= 0) return -1;
    int best = 0;
    float best_d = 1e30f;
    for (int i = 0; i < g_ui_rect_cnt; i++) {
        float dx = g_ui_rects[i].cx - fx;
        float dy = g_ui_rects[i].cy - fy;
        float d = dx * dx + dy * dy;
        if (d < best_d) { best_d = d; best = i; }
    }
    return best;
}

static int ui_navigate_dir(int cur, float dir_x, float dir_y) {
    if (g_ui_rect_cnt <= 1 || cur < 0 || cur >= g_ui_rect_cnt) return cur;
    float cx = g_ui_rects[cur].cx, cy = g_ui_rects[cur].cy;
    int best = -1;
    float best_score = 1e30f;
    for (int i = 0; i < g_ui_rect_cnt; i++) {
        if (i == cur) continue;
        float vx = g_ui_rects[i].cx - cx;
        float vy = g_ui_rects[i].cy - cy;
        float proj = vx * dir_x + vy * dir_y;
        if (proj <= 5.0f) continue;
        float perp = vx * (-dir_y) + vy * dir_x;
        if (perp < 0.0f) perp = -perp;
        float score = proj + perp * 2.5f;
        if (score < best_score) { best_score = score; best = i; }
    }
    if (best >= 0) return best;
    /* Wrap around to farthest button in opposite direction */
    float worst_proj = 1e30f;
    for (int i = 0; i < g_ui_rect_cnt; i++) {
        if (i == cur) continue;
        float vx = g_ui_rects[i].cx - cx;
        float vy = g_ui_rects[i].cy - cy;
        float proj = vx * dir_x + vy * dir_y;
        float perp = vx * (-dir_y) + vy * dir_x;
        if (perp < 0.0f) perp = -perp;
        float score = proj + perp * 2.5f;
        if (score < worst_proj) { worst_proj = score; best = i; }
    }
    return (best >= 0) ? best : cur;
}

void kof_gamepad_post_setkey(uint32_t pad_this) {
    g_in_battle_frames = 6;
    if (!pad_this) return;

    uint32_t psp_bits = 0;
    uint32_t btn = g_psp_pad.Buttons;
    int ax = (int)g_psp_pad.Lx - 128;
    int ay = (int)g_psp_pad.Ly - 128;
    int right = ((btn & PSP_CTRL_RIGHT) || ax > 48);
    int left  = ((btn & PSP_CTRL_LEFT)  || ax < -48);
    int down  = ((btn & PSP_CTRL_DOWN)  || ay > 48);
    int up    = ((btn & PSP_CTRL_UP)    || ay < -48);
    if (left && !right) psp_bits |= 0x0001u; /* GamePad::SetKey uses center - touch */
    if (right && !left) psp_bits |= 0x0002u;
    if (up && !down)    psp_bits |= 0x0004u;
    if (down && !up)    psp_bits |= 0x0008u;

    if (btn & PSP_CTRL_SQUARE)   psp_bits |= 0x0020u; /* Punch (P) */
    if (btn & PSP_CTRL_CROSS)    psp_bits |= 0x0040u; /* Kick (K) */
    if (btn & PSP_CTRL_CIRCLE)   psp_bits |= 0x0080u; /* Evasion / Roll (E) */
    if (btn & PSP_CTRL_TRIANGLE) psp_bits |= 0x0100u; /* Special (S) */
    if (btn & PSP_CTRL_RTRIGGER) psp_bits |= 0x0200u; /* Hyper Drive (HD) */
    if (btn & PSP_CTRL_LTRIGGER) psp_bits |= 0x0400u; /* Super / Neo Max */
    if (btn & PSP_CTRL_START)    psp_bits |= 0x2000u; /* Pause */

    /* Replace (do NOT OR) touch-stick bits so stale touch events never cause phantom movement! */
    uint32_t old_k = *(uint32_t *)(uintptr_t)(pad_this + 177u * 4u);
    uint32_t now_k = 0x0010u | psp_bits;
    *(uint32_t *)(uintptr_t)(pad_this + 178u * 4u) = now_k;          /* GetNowKey */
    *(uint32_t *)(uintptr_t)(pad_this + 179u * 4u) = old_k & ~now_k; /* GetReleaseKey */
    *(uint32_t *)(uintptr_t)(pad_this + 180u * 4u) = now_k & ~old_k; /* GetTrgKey */
}

static void plt_trampoline_fn(ArmCtx *ctx) {
    uint32_t off = ctx->r[15] - (uint32_t)(uintptr_t)ctx->image;
    kof_import_call(ctx, g_plt_lookup[(off - KOF_RECOMP_BASE) >> 2]);
    uint32_t lr = ctx->r[14];
    if (lr == SENTINEL_LR) { ctx->r[15] = SENTINEL_LR; return; }
    if (lr & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = lr & ~1u; }
    else         { ctx->cpsr &= ~CPSR_T; ctx->r[15] = lr & ~3u; }
}

int main(void) {
    scePowerSetClockFrequency(333, 333, 166);
    setup_callbacks();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    kof_gles_init();
    kof_audio_init();
    kof_runtime_init();

    ArmCtx ctx;
    memset(&ctx, 0, sizeof(ctx));

    if (load_elf_so("data/libmain.so", &ctx) == 0) {
        /* Offset dispatch tables by KOF_RECOMP_BASE (0x09A900) to save 1.90 MB of heap! */
        uint32_t span = (ctx.code_end > KOF_RECOMP_BASE) ? (ctx.code_end - KOF_RECOMP_BASE) : 4u;
        RecompFn *arm_buf   = (RecompFn *)calloc((span + 3u) >> 2, sizeof(RecompFn));
        RecompFn *thumb_buf = (RecompFn *)calloc((span + 1u) >> 1, sizeof(RecompFn));
        g_recomp_table_arm   = arm_buf   ? (arm_buf   - (KOF_RECOMP_BASE >> 2)) : NULL;
        g_recomp_table_thumb = thumb_buf ? (thumb_buf - (KOF_RECOMP_BASE >> 1)) : NULL;
extern void kof_register_aeabi(void);

        if (arm_buf && thumb_buf) {
            recomp_register_all();
            kof_register_aeabi();
            for (uint32_t i = 0; i < NUM_KOF_PLT; i++) {
                uint32_t po = g_kof_plt[i].plt_off;
                if (po >= KOF_RECOMP_BASE && po < ctx.code_end) {
                    g_plt_lookup[(po - KOF_RECOMP_BASE) >> 2] = g_kof_plt[i].imp_idx;
                    g_recomp_table_arm[po >> 2] = plt_trampoline_fn;
                }
            }
        }

        const uint32_t stack_sz = 512 * 1024;
        uint8_t *stack = (uint8_t *)memalign(16, stack_sz);
        if (stack) {
            memset(stack, 0, stack_sz);
            uint32_t base = (uint32_t)(uintptr_t)ctx.image;
            uint32_t sp_top = ((uint32_t)(uintptr_t)(stack + stack_sz - 64)) & ~7u;
            ctx.r[13] = sp_top;
            ctx.r[14] = SENTINEL_LR;
            ctx.cpsr  = 0x10u;
            kof_set_active_ctx(&ctx);

            uint32_t env = kof_get_jni_env();
            uint32_t act = kof_get_dummy_activity();
            uint32_t amg = kof_get_dummy_asset_mgr();
            uint32_t jdir = kof_make_jstring("data");

            /* 1. ApplicationInit(env, activity, assetManager, dataPath) */
            kof_log("Calling JNI_MainActivity_ApplicationInit...\n");
            ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = amg; ctx.r[3] = jdir;
            ctx.r[13] = sp_top;
            arm_call(&ctx, base + JNI_MainActivity_ApplicationInit);
            kof_log("ApplicationInit returned (halted=%d)\n", ctx.halted);

            /* 2. init(env, activity, width=480, height=320, dispW=480, dispH=320, scaleX=1.0f, scaleY=1.0f) */
            if (!ctx.halted) {
                kof_log("Calling JNI_MainActivity_init(480, 320, 1.0f, 1.0f)...\n");
                float sc = 1.0f;
                uint32_t sc_u; memcpy(&sc_u, &sc, 4);
                uint32_t sp = sp_top - 32u;
                *(uint32_t *)(uintptr_t)(sp +  0u) = 480u;
                *(uint32_t *)(uintptr_t)(sp +  4u) = 320u;
                *(uint32_t *)(uintptr_t)(sp +  8u) = sc_u;
                *(uint32_t *)(uintptr_t)(sp + 12u) = sc_u;
                ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = 480u; ctx.r[3] = 320u;
                ctx.r[13] = sp;
                arm_call(&ctx, base + JNI_MainActivity_init);
                kof_log("init returned (halted=%d)\n", ctx.halted);
            }

            /* 2b. Tell KOF that OBB data is already present (skip Android APK downloader -> SC_LogoInit!) */
            if (!ctx.halted) {
                ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = (uint32_t)-1; ctx.r[13] = sp_top;
                arm_call(&ctx, base + JNI_MainActivity_setDownloadCheckFlg);
                ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = 2u; ctx.r[13] = sp_top;
                arm_call(&ctx, base + JNI_MainActivity_setDownloadState);
                kof_log("Set OBB download complete flags (halted=%d)\n", ctx.halted);
            }

            /* 3. Main game loop: Smooth menu cursor + 100% native PSP fighting controls in battle */
            uint32_t frame = 0;
            float cur_x = 240.0f, cur_y = 220.0f;
            int prev_tap = 0, prev_back = 0;
            int cur_vis_timer = 180;
            while (!ctx.halted && !kof_should_quit()) {
                sceCtrlPeekBufferPositive(&g_psp_pad, 1);
                SceCtrlData pad = g_psp_pad;
                int in_battle = (g_in_battle_frames > 0);
                if (g_in_battle_frames > 0) g_in_battle_frames--;

                if (in_battle) {
                    /* Combat: 100% physical PSP controls via GamePad::SetKey, NO cursor! */
                    cur_vis_timer = 0;
                    /* Cross advances pre-fight Kakeai/tutorial dialogue; Start taps top-right '>>' to skip dialogue */
                    int dlg_adv  = (pad.Buttons & PSP_CTRL_CROSS) ? 1 : 0;
                    int dlg_skip = (pad.Buttons & PSP_CTRL_START) ? 1 : 0;
                    int dlg_tap  = dlg_adv || dlg_skip;
                    if (dlg_tap || prev_tap) {
                        int32_t ev[4];
                        ev[0] = (dlg_tap && !prev_tap) ? 0 : ((!dlg_tap && prev_tap) ? 1 : 2);
                        ev[1] = 0; ev[2] = 1; ev[3] = 0;
                        float xy[2] = { dlg_skip ? 440.0f : 240.0f, dlg_skip ? 28.0f : 200.0f };
                        uint32_t j_ev = kof_make_jarray(ev, 4u, 4u);
                        uint32_t j_xy = kof_make_jarray(xy, 2u, 4u);
                        ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = j_ev; ctx.r[3] = j_xy;
                        ctx.r[13] = sp_top;
                        arm_call(&ctx, base + JNI_MainActivity_onTouchEvent);
                        kof_free_jarray(j_ev);
                        kof_free_jarray(j_xy);
                    }
                    prev_tap = dlg_tap;
                    prev_back = 0;
                } else {
                    /* Menus: Analog Stick or D-Pad moves cursor, Cross/Start taps, Circle/Select Back */
                    float dx = 0.0f, dy = 0.0f;
                    int ax = (int)pad.Lx - 128;
                    int ay = (int)pad.Ly - 128;
                    if (ax > 20 || ax < -20) dx += (float)ax * (6.5f / 128.0f);
                    if (ay > 20 || ay < -20) dy += (float)ay * (6.5f / 128.0f);
                    if (pad.Buttons & PSP_CTRL_LEFT)  dx -= 5.5f;
                    if (pad.Buttons & PSP_CTRL_RIGHT) dx += 5.5f;
                    if (pad.Buttons & PSP_CTRL_UP)    dy -= 5.5f;
                    if (pad.Buttons & PSP_CTRL_DOWN)  dy += 5.5f;
                    if (dx != 0.0f || dy != 0.0f) {
                        cur_x += dx; cur_y += dy;
                        if (cur_x < 0.0f) cur_x = 0.0f;
                        if (cur_x > 479.0f) cur_x = 479.0f;
                        if (cur_y < 0.0f) cur_y = 0.0f;
                        if (cur_y > 319.0f) cur_y = 319.0f;
                        cur_vis_timer = 180;
                    } else if (cur_vis_timer > 0) {
                        cur_vis_timer--;
                    }

                    int tap = (pad.Buttons & (PSP_CTRL_CROSS | PSP_CTRL_START)) ? 1 : 0;
                    if (tap || prev_tap) {
                        int32_t ev[4];
                        ev[0] = (tap && !prev_tap) ? 0 : ((!tap && prev_tap) ? 1 : 2);
                        ev[1] = 0; ev[2] = 1; ev[3] = 0;
                        float xy[2] = { cur_x, cur_y };
                        uint32_t j_ev = kof_make_jarray(ev, 4u, 4u);
                        uint32_t j_xy = kof_make_jarray(xy, 2u, 4u);
                        ctx.r[0] = env; ctx.r[1] = act; ctx.r[2] = j_ev; ctx.r[3] = j_xy;
                        ctx.r[13] = sp_top;
                        arm_call(&ctx, base + JNI_MainActivity_onTouchEvent);
                        kof_free_jarray(j_ev);
                        kof_free_jarray(j_xy);
                        cur_vis_timer = 180;
                    }
                    prev_tap = tap;

                    int back = (pad.Buttons & (PSP_CTRL_CIRCLE | PSP_CTRL_SELECT)) ? 1 : 0;
                    if (back && !prev_back && !ctx.halted) {
                        ctx.r[0] = env; ctx.r[1] = act; ctx.r[13] = sp_top;
                        arm_call(&ctx, base + JNI_MainActivity_CallBackkey);
                    }
                    prev_back = back;
                }

                g_ui_cur_cnt = 0;
                kof_gles_begin_frame();
                ctx.r[0] = env; ctx.r[1] = act; ctx.r[13] = sp_top;
                arm_call(&ctx, base + JNI_MainActivity_step);
                if (!ctx.halted) {
                    ctx.r[0] = env; ctx.r[1] = act; ctx.r[13] = sp_top;
                    arm_call(&ctx, base + JNI_MainActivity_sound);
                }
                kof_audio_poll(&ctx);
                if (!in_battle && cur_vis_timer > 0) kof_gles_draw_cursor(cur_x, cur_y, prev_tap);
                kof_gles_end_frame();
                frame++;
                if (frame == 1u || frame == 5u || (frame % 60u) == 0u) {
                    kof_log("Heartbeat: frame=%u halted=%d\n", frame, ctx.halted);
                }
            }

            free(stack);
        }
        free(ctx.image);
    }

    kof_runtime_shutdown();
    kof_audio_shutdown();
    kof_gles_shutdown();
    sceKernelExitGame();
    return 0;
}
