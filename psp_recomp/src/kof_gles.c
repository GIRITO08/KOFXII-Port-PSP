#include "kof_gles.h"
#include "kof_imports.h"
#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspgu.h>
#include <pspgum.h>
#include <pspge.h>
#include <malloc.h>
#include <string.h>
#include <stdlib.h>

#define SCR_WIDTH  480
#define SCR_HEIGHT 272
#define BUF_WIDTH  512
#define FB_SIZE    (BUF_WIDTH * SCR_HEIGHT * 2)  /* 278,528 bytes (RGB565) */
#define ZB_SIZE    (BUF_WIDTH * SCR_HEIGHT * 2)
#define VRAM_TEX_OFF  (FB_SIZE * 2 + ZB_SIZE)    /* ~835 KB -> ~1.25 MB free VRAM! */
#define VRAM_TEX_END  (2 * 1024 * 1024)

static unsigned int __attribute__((aligned(16))) g_gu_list[16384];
static uint8_t __attribute__((aligned(64))) g_vtx_pool[64 * 1024];
static uint32_t g_vtx_pool_off = 0;
static int g_gu_started = 0;

/* ---- Texture Management (16bpp RGBA4444/5650 + native CLUT T8/T4 + VRAM cache) ---- */
#define MAX_GL_TEX 1024
typedef struct {
    int used;
    int w, h;           /* Power-of-2 PSP texture size (<= 512) */
    int orig_w, orig_h; /* Original GL texture size (after step downscale) */
    int step_x, step_y; /* Downscale factor if GL tex > 512 or low RAM */
    int wrap_s, wrap_t; /* GU_CLAMP or GU_REPEAT */
    int psm;            /* GU_PSM_4444, GU_PSM_5650, GU_PSM_T8, or GU_PSM_T4 */
    uint16_t *data;     /* Swizzled or linear pixels in Main RAM */
    uint16_t *clut;     /* Optional 16-bit RGBA4444 palette (16 or 256 entries, 64B aligned) */
    int clut_cnt;       /* 0, 16, or 256 */
    uint32_t bytes;
    int swizzled;
    uint32_t vram_off;  /* 0 = not in VRAM */
    uint32_t last_use;
} KofTex;

static KofTex g_texs[MAX_GL_TEX];
static uint32_t g_tex_ram_used = 0;
static uint32_t g_auto_pal_saved = 0;
static uint32_t g_auto_pal_cnt = 0;
static uint32_t g_vram_cursor = VRAM_TEX_OFF;
static uint32_t g_bound_tex = 0;
static uint32_t g_last_gu_tex = 0;
static uint32_t g_frame_num = 0;
static uint32_t g_frame_draws = 0;
static uint32_t g_frame_verts = 0;

static int next_pow2(int v) {
    int p = 8;
    while (p < v && p < 512) p <<= 1;
    return p;
}

static void swizzle_fast_16(uint8_t *dst, const uint8_t *src, uint32_t width_bytes, uint32_t height) {
    uint32_t blockx = width_bytes / 16u;
    uint32_t blocky = height / 8u;
    uint32_t pitch = (width_bytes - 16u) / 4u;
    uint32_t rowblocks = width_bytes / 16u;
    const uint8_t *ysrc = src;
    for (uint32_t j = 0; j < blocky; j++) {
        const uint8_t *xsrc = ysrc;
        for (uint32_t i = 0; i < blockx; i++) {
            const uint32_t *s = (const uint32_t *)xsrc;
            uint32_t *d = (uint32_t *)(dst + (j * rowblocks + i) * 128u);
            for (uint32_t k = 0; k < 8; k++) {
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                d += 4;
                s += 4 + pitch;
            }
            xsrc += 16u;
        }
        ysrc += 8u * width_bytes;
    }
}

static void unswizzle_fast_16(uint8_t *dst, const uint8_t *src, uint32_t width_bytes, uint32_t height) {
    uint32_t blockx = width_bytes / 16u;
    uint32_t blocky = height / 8u;
    uint32_t pitch = (width_bytes - 16u) / 4u;
    uint32_t rowblocks = width_bytes / 16u;
    uint8_t *ydst = dst;
    for (uint32_t j = 0; j < blocky; j++) {
        uint8_t *xdst = ydst;
        for (uint32_t i = 0; i < blockx; i++) {
            uint32_t *d = (uint32_t *)xdst;
            const uint32_t *s = (const uint32_t *)(src + (j * rowblocks + i) * 128u);
            for (uint32_t k = 0; k < 8; k++) {
                d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                s += 4;
                d += 4 + pitch;
            }
            xdst += 16u;
        }
        ydst += 8u * width_bytes;
    }
}

static void vram_reset(void) {
    for (int i = 0; i < MAX_GL_TEX; i++) g_texs[i].vram_off = 0;
    g_vram_cursor = VRAM_TEX_OFF;
    g_last_gu_tex = 0;
}

static void *vram_get_ptr(KofTex *t) {
    t->last_use = g_frame_num;
    if (t->vram_off) {
        return (void *)((uintptr_t)sceGeEdramGetAddr() + t->vram_off);
    }
    if (t->bytes > 0 && t->bytes <= 524288u) {
        uint32_t sz = (t->bytes + 63u) & ~63u;
        if (g_vram_cursor + sz <= VRAM_TEX_END) {
            t->vram_off = g_vram_cursor;
            g_vram_cursor += sz;
            void *vp = (void *)((uintptr_t)sceGeEdramGetAddr() + t->vram_off);
            memcpy(vp, t->data, t->bytes);
            sceKernelDcacheWritebackRange(vp, sz);
            return vp;
        }
    }
    return t->data;
}

/* ---- OpenGL ES 1.1 State ---- */
typedef struct {
    int enabled;
    int size;
    uint32_t type;
    int stride;
    const void *ptr;
} GlArray;

static GlArray g_arr_v, g_arr_t, g_arr_c;
static uint32_t g_cur_col = 0xFFFFFFFFu;
static uint32_t g_clear_col = 0xFF000000u;
static int g_tex_en = 0;
static int g_blend_en = 0;
static int g_alpha_en = 0;
static int g_depth_en = 0;
static int g_scissor_en = 0;
static int g_sc_x0 = 0, g_sc_y0 = 0, g_sc_w = SCR_WIDTH, g_sc_h = SCR_HEIGHT;

static void apply_scissor(void) {
    if (g_scissor_en) {
        sceGuEnable(GU_SCISSOR_TEST);
        sceGuScissor(g_sc_x0, g_sc_y0, g_sc_w, g_sc_h);
    } else {
        sceGuEnable(GU_SCISSOR_TEST);
        sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    }
}
static uint32_t g_blend_src = 0x0302u, g_blend_dst = 0x0303u;
static uint32_t g_mat_mode = 0x1700u; /* GL_MODELVIEW */

static void apply_blend(uint32_t src, uint32_t dst) {
    int gs = GU_SRC_ALPHA, gd = GU_ONE_MINUS_SRC_ALPHA;
    uint32_t fs = 0, fd = 0;
    if (src == 0) { gs = GU_FIX; fs = 0x00000000u; }
    else if (src == 1) { gs = GU_FIX; fs = 0xFFFFFFFFu; }
    else if (src == 0x0302) gs = GU_SRC_ALPHA;
    else if (src == 0x0303) gs = GU_ONE_MINUS_SRC_ALPHA;
    else if (src == 0x0306) gs = GU_DST_COLOR;
    else if (src == 0x0307) gs = GU_ONE_MINUS_DST_COLOR;

    if (dst == 0) { gd = GU_FIX; fd = 0x00000000u; }
    else if (dst == 1) { gd = GU_FIX; fd = 0xFFFFFFFFu; }
    else if (dst == 0x0302) gd = GU_SRC_ALPHA;
    else if (dst == 0x0303) gd = GU_ONE_MINUS_SRC_ALPHA;
    else if (dst == 0x0300) gd = GU_SRC_COLOR;
    else if (dst == 0x0301) gd = GU_ONE_MINUS_SRC_COLOR;

    sceGuBlendFunc(GU_ADD, gs, gd, fs, fd);
}

typedef struct {
    float u, v;
    uint32_t col;
    float x, y, z;
} GuVert2D;

static inline float u32_to_f(uint32_t u) {
    float f; memcpy(&f, &u, 4); return f;
}

static inline float read_elem(const uint8_t *p, uint32_t type) {
    if (type == 0x1406u) return *(const float *)p;                  /* GL_FLOAT */
    if (type == 0x1402u) return (float)(*(const int16_t *)p);       /* GL_SHORT */
    if (type == 0x140Cu) return (float)(*(const int32_t *)p) * (1.0f / 65536.0f); /* GL_FIXED */
    if (type == 0x1400u) return (float)(*(const int8_t *)p);        /* GL_BYTE */
    return (float)(*p);
}

static inline int elem_sz(uint32_t type) {
    if (type == 0x1406u || type == 0x140Cu) return 4;
    if (type == 0x1402u || type == 0x1403u) return 2;
    return 1;
}

static void ensure_gu(void) {
    if (!g_gu_started) {
        sceGuStart(GU_DIRECT, g_gu_list);
        g_gu_started = 1;
        g_vtx_pool_off = 0;
        g_last_gu_tex = 0;
    }
}

void kof_gles_init(void) {
    memset(g_texs, 0, sizeof(g_texs));
    memset(g_vtx_pool, 0, sizeof(g_vtx_pool));
    sceKernelDcacheWritebackInvalidateAll();
    sceGuInit();
    sceGuStart(GU_DIRECT, g_gu_list);
    g_gu_started = 1;

    sceGuDrawBuffer(GU_PSM_5650, (void *)0, BUF_WIDTH);
    sceGuDispBuffer(SCR_WIDTH, SCR_HEIGHT, (void *)FB_SIZE, BUF_WIDTH);
    sceGuDepthBuffer((void *)(FB_SIZE * 2), BUF_WIDTH);

    sceGuOffset(2048 - (SCR_WIDTH / 2), 2048 - (SCR_HEIGHT / 2));
    sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
    sceGuDepthRange(0, 65535);
    sceGuClearDepth(65535);
    sceGuDepthFunc(GU_LEQUAL);
    sceGuScissor(0, 0, SCR_WIDTH, SCR_HEIGHT);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_CULL_FACE);
    sceGuDisable(GU_LIGHTING);
    sceGuShadeModel(GU_SMOOTH);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuTexWrap(GU_CLAMP, GU_CLAMP);
    sceGuTexFilter(GU_NEAREST, GU_NEAREST);
    sceGuBlendFunc(GU_ADD, GU_SRC_ALPHA, GU_ONE_MINUS_SRC_ALPHA, 0, 0);
    sceGuClearColor(0xFF000000u);
    sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);

    sceGumMatrixMode(GU_PROJECTION); sceGumLoadIdentity();
    sceGumOrtho(0.0f, (float)SCR_WIDTH, (float)SCR_HEIGHT, 0.0f, -1.0f, 1.0f);
    sceGumMatrixMode(GU_VIEW);       sceGumLoadIdentity();
    sceGumMatrixMode(GU_MODEL);      sceGumLoadIdentity();
    sceGumMatrixMode(GU_TEXTURE);    sceGumLoadIdentity();
    sceGumMatrixMode(GU_MODEL);

    sceGuFinish();
    sceGuSync(0, 0);
    g_gu_started = 0;
    sceDisplayWaitVblankStart();
    sceGuDisplay(GU_TRUE);
}

void kof_gles_shutdown(void) {
    if (g_gu_started) { sceGuFinish(); sceGuSync(0, 0); g_gu_started = 0; }
    for (int i = 0; i < MAX_GL_TEX; i++) {
        free(g_texs[i].data); g_texs[i].data = NULL;
        free(g_texs[i].clut); g_texs[i].clut = NULL;
    }
    sceGuTerm();
}

void kof_gles_begin_frame(void) {
    ensure_gu();
    g_frame_draws = 0;
    g_frame_verts = 0;
    sceGuClearColor(g_clear_col);
    sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);
}

typedef struct {
    uint32_t col;
    int16_t x, y, z;
} GuCursorVert;

void kof_gles_draw_cursor(float x, float y, int pressed) {
    if (!g_gu_started) return;
    int sx = (int)(x + 0.5f);
    int sy = (int)(y * (float)SCR_HEIGHT / 320.0f + 0.5f);
    if (sx < 0) sx = 0; if (sx >= SCR_WIDTH) sx = SCR_WIDTH - 1;
    if (sy < 0) sy = 0; if (sy >= SCR_HEIGHT) sy = SCR_HEIGHT - 1;

    sceGuDisable(GU_TEXTURE_2D);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_SCISSOR_TEST);
    GuCursorVert *v = (GuCursorVert *)sceGuGetMemory(6 * sizeof(GuCursorVert));
    uint32_t outer = 0xFF000000u;
    uint32_t inner = pressed ? 0xFF00FFFFu : 0xFF0044FFu;
    /* Outer black border triangle */
    v[0].col = outer; v[0].x = (int16_t)(sx - 1); v[0].y = (int16_t)(sy - 1); v[0].z = 0;
    v[1].col = outer; v[1].x = (int16_t)(sx + 13); v[1].y = (int16_t)(sy + 5); v[1].z = 0;
    v[2].col = outer; v[2].x = (int16_t)(sx + 5);  v[2].y = (int16_t)(sy + 13); v[2].z = 0;
    /* Inner pointer triangle */
    v[3].col = inner; v[3].x = (int16_t)sx;        v[3].y = (int16_t)sy;       v[3].z = 0;
    v[4].col = inner; v[4].x = (int16_t)(sx + 10); v[4].y = (int16_t)(sy + 4); v[4].z = 0;
    v[5].col = inner; v[5].x = (int16_t)(sx + 4);  v[5].y = (int16_t)(sy + 10); v[5].z = 0;
    sceGuDrawArray(GU_TRIANGLES, GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 6, 0, v);
    if (g_tex_en) sceGuEnable(GU_TEXTURE_2D);
    if (g_depth_en) sceGuEnable(GU_DEPTH_TEST);
    apply_scissor();
}

void kof_gles_draw_focus_rect(float x, float y, float w, float h, int pressed) {
    if (!g_gu_started || w <= 1.0f || h <= 1.0f) return;
    int x0 = (int)(x + 0.5f);
    int y0 = (int)(y * (float)SCR_HEIGHT / 320.0f + 0.5f);
    int x1 = (int)(x + w + 0.5f);
    int y1 = (int)((y + h) * (float)SCR_HEIGHT / 320.0f + 0.5f);
    if (x0 < 0) x0 = 0; if (x1 > SCR_WIDTH - 1) x1 = SCR_WIDTH - 1;
    if (y0 < 0) y0 = 0; if (y1 > SCR_HEIGHT - 1) y1 = SCR_HEIGHT - 1;
    if (x1 <= x0 + 2 || y1 <= y0 + 2) return;

    sceGuDisable(GU_TEXTURE_2D);
    sceGuDisable(GU_DEPTH_TEST);
    sceGuDisable(GU_SCISSOR_TEST);
    uint32_t col = pressed ? 0xFF00FFFFu : 0xFF40FF40u; /* Cyan-yellow when pressed, bright KOF green when focused */
    GuCursorVert *v = (GuCursorVert *)sceGuGetMemory(8 * sizeof(GuCursorVert));
    /* 4 thin 2px border strips using GU_SPRITES */
    /* Top */
    v[0].col = col; v[0].x = (int16_t)x0;       v[0].y = (int16_t)y0;       v[0].z = 0;
    v[1].col = col; v[1].x = (int16_t)x1;       v[1].y = (int16_t)(y0 + 2); v[1].z = 0;
    /* Bottom */
    v[2].col = col; v[2].x = (int16_t)x0;       v[2].y = (int16_t)(y1 - 2); v[2].z = 0;
    v[3].col = col; v[3].x = (int16_t)x1;       v[3].y = (int16_t)y1;       v[3].z = 0;
    /* Left */
    v[4].col = col; v[4].x = (int16_t)x0;       v[4].y = (int16_t)y0;       v[4].z = 0;
    v[5].col = col; v[5].x = (int16_t)(x0 + 2); v[5].y = (int16_t)y1;       v[5].z = 0;
    /* Right */
    v[6].col = col; v[6].x = (int16_t)(x1 - 2); v[6].y = (int16_t)y0;       v[6].z = 0;
    v[7].col = col; v[7].x = (int16_t)x1;       v[7].y = (int16_t)y1;       v[7].z = 0;
    sceGuDrawArray(GU_SPRITES, GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 8, 0, v);
    if (g_tex_en) sceGuEnable(GU_TEXTURE_2D);
    if (g_depth_en) sceGuEnable(GU_DEPTH_TEST);
    if (g_scissor_en) sceGuEnable(GU_SCISSOR_TEST);
}

static uint64_t g_last_frame_us = 0;
static uint64_t g_fps_win_us = 0;
static uint64_t g_work_sum_us = 0;
static uint32_t g_work_max_us = 0;

void kof_gles_end_frame(void) {
    if (!g_gu_started) return;
    sceGuFinish();
    sceGuSync(0, 0);
    g_gu_started = 0;
    /* Measure real CPU+GPU work time before VBlank wait (for real PSP-2000 FPS profiling!) */
    uint64_t now = sceKernelGetSystemTimeWide();
    if (g_last_frame_us != 0) {
        uint64_t work = (now > g_last_frame_us) ? (now - g_last_frame_us) : 0u;
        g_work_sum_us += work;
        if ((uint32_t)work > g_work_max_us) g_work_max_us = (uint32_t)work;
    }
    /* Exact 30.0 FPS lock: only wait 2 VBlanks if work finished before 1st VBlank (< 15.5 ms)!
     * Prevents 16-22 ms frames on real PSP-2000 from overshooting to 3 VBlanks (20 FPS)! */
    if (g_last_frame_us != 0 && (now - g_last_frame_us) < 15500u) {
        sceDisplayWaitVblankStart();
    }
    sceDisplayWaitVblankStart();
    uint64_t after = sceKernelGetSystemTimeWide();
    g_last_frame_us = after;
    if (g_fps_win_us == 0) g_fps_win_us = after;
    sceGuSwapBuffers();
    g_frame_num++;
    if ((g_frame_num % 120u) == 0u) {
        double dt_s = (after > g_fps_win_us) ? ((double)(after - g_fps_win_us) / 1000000.0) : 1.0;
        double fps = (dt_s > 0.001) ? (120.0 / dt_s) : 0.0;
        double avg_ms = (double)g_work_sum_us / (120.0 * 1000.0);
        double max_ms = (double)g_work_max_us / 1000.0;
        g_fps_win_us = after;
        g_work_sum_us = 0;
        g_work_max_us = 0;
        struct mallinfo mi = mallinfo();
        uint32_t active_tex = 0, b4444 = 0, bt8 = 0, bt4 = 0, b5650 = 0;
        for (int ti = 1; ti < MAX_GL_TEX; ti++) {
            if (g_texs[ti].used && g_texs[ti].data) {
                active_tex++;
                if (g_texs[ti].psm == GU_PSM_4444) b4444 += g_texs[ti].bytes;
                else if (g_texs[ti].psm == GU_PSM_T8) bt8 += g_texs[ti].bytes;
                else if (g_texs[ti].psm == GU_PSM_T4) bt4 += g_texs[ti].bytes;
                else b5650 += g_texs[ti].bytes;
            }
        }
        kof_log("KOF frame=%u fps=%.1f work=%.1fms(max=%.1fms) draws=%u verts=%u heap=%.2fMB tex=%.2fMB(%u) [4444=%.1f T8=%.1f T4=%.1f 5650=%.1f autoPal=%u(-%.1fMB)]\n",
                g_frame_num, fps, avg_ms, max_ms, g_frame_draws, g_frame_verts,
                (double)(uint32_t)mi.uordblks / (1024.0 * 1024.0),
                (double)g_tex_ram_used / (1024.0 * 1024.0), active_tex,
                (double)b4444 / (1024.0 * 1024.0), (double)bt8 / (1024.0 * 1024.0),
                (double)bt4 / (1024.0 * 1024.0), (double)b5650 / (1024.0 * 1024.0),
                g_auto_pal_cnt, (double)g_auto_pal_saved / (1024.0 * 1024.0));
    }
}

static uint16_t convert_pixel_4444(const uint8_t *s, uint32_t fmt, uint32_t type) {
    uint8_t r = 255, g = 255, b = 255, a = 255;
    if (type == 0x8033u) { /* GL_UNSIGNED_SHORT_4_4_4_4 (RGBA4444) */
        uint16_t v = *(const uint16_t *)s;
        r = (v >> 12) & 0xF; g = (v >> 8) & 0xF; b = (v >> 4) & 0xF; a = v & 0xF;
        if (a == 0) return 0u;
        return (uint16_t)(r | (g << 4) | (b << 8) | (a << 12));
    } else if (type == 0x8034u) { /* GL_UNSIGNED_SHORT_5_5_5_1 */
        uint16_t v = *(const uint16_t *)s;
        a = (v & 1) ? 0xF : 0;
        if (a == 0) return 0u;
        r = ((v >> 11) & 0x1F) >> 1;
        g = ((v >> 6)  & 0x1F) >> 1;
        b = ((v >> 1)  & 0x1F) >> 1;
        return (uint16_t)(r | (g << 4) | (b << 8) | (a << 12));
    } else if (type == 0x8363u) { /* GL_UNSIGNED_SHORT_5_6_5 */
        uint16_t v = *(const uint16_t *)s;
        r = ((v >> 11) & 0x1F) >> 1;
        g = ((v >> 5)  & 0x3F) >> 2;
        b = (v & 0x1F) >> 1;
        return (uint16_t)(r | (g << 4) | (b << 8) | 0xF000u);
    } else if (fmt == 0x1908u) { /* GL_RGBA */
        a = s[3] >> 4;
        if (a == 0) return 0u;
        r = s[0] >> 4; g = s[1] >> 4; b = s[2] >> 4;
        return (uint16_t)(r | (g << 4) | (b << 8) | (a << 12));
    } else if (fmt == 0x1907u) { /* GL_RGB */
        r = s[0] >> 4; g = s[1] >> 4; b = s[2] >> 4;
        return (uint16_t)(r | (g << 4) | (b << 8) | 0xF000u);
    } else if (fmt == 0x1906u) { /* GL_ALPHA */
        a = s[0] >> 4;
        if (a == 0) return 0u;
        return (uint16_t)(0x0FFFu | (a << 12));
    } else if (fmt == 0x190Au) { /* GL_LUMINANCE_ALPHA */
        a = s[1] >> 4;
        if (a == 0) return 0u;
        r = s[0] >> 4;
        return (uint16_t)(r | (r << 4) | (r << 8) | (a << 12));
    } else {
        r = s[0] >> 4;
        return (uint16_t)(r | (r << 4) | (r << 8) | 0xF000u);
    }
}

static int gl_src_bpp(uint32_t fmt, uint32_t type) {
    if (type == 0x8033u || type == 0x8034u || type == 0x8363u) return 2;
    if (fmt == 0x1908u) return 4;
    if (fmt == 0x1907u) return 3;
    if (fmt == 0x190Au) return 2;
    return 1;
}

static void emit_draw(uint32_t mode, int first, int count, const void *indices, uint32_t idx_type) {
    if (!g_arr_v.enabled || !g_arr_v.ptr || count <= 0) return;
    ensure_gu();
    g_frame_draws++;
    g_frame_verts += (uint32_t)count;

    int gu_prim = GU_TRIANGLES;
    if (mode == 5u) gu_prim = GU_TRIANGLE_STRIP;
    else if (mode == 6u) gu_prim = GU_TRIANGLE_FAN;
    else if (mode == 1u) gu_prim = GU_LINES;
    else if (mode == 3u) gu_prim = GU_LINE_STRIP;
    else if (mode == 0u) gu_prim = GU_POINTS;

    float u_scale = 1.0f, v_scale = 1.0f;
    int temp_no_tex = 0;
    if (g_tex_en) {
        if (g_bound_tex > 0 && g_bound_tex < MAX_GL_TEX && g_texs[g_bound_tex].used && g_texs[g_bound_tex].data) {
            KofTex *t = &g_texs[g_bound_tex];
            if (g_bound_tex != g_last_gu_tex) {
                void *tptr = vram_get_ptr(t);
                if (t->clut && t->clut_cnt > 0) {
                    sceGuClutMode(GU_PSM_4444, 0, (t->clut_cnt - 1), 0);
                    sceGuClutLoad(t->clut_cnt >> 4, t->clut);
                }
                sceGuTexMode(t->psm, 0, 0, t->swizzled ? GU_TRUE : GU_FALSE);
                sceGuTexImage(0, t->w, t->h, t->w, tptr);
                sceGuTexWrap(t->wrap_s ? t->wrap_s : GU_CLAMP, t->wrap_t ? t->wrap_t : GU_CLAMP);
                int flt = (t->psm == GU_PSM_5650) ? GU_LINEAR : GU_NEAREST;
                sceGuTexFilter(flt, flt);
                sceGuTexFlush();
                g_last_gu_tex = g_bound_tex;
            }
            if (t->orig_w > 0 && t->w > 0) u_scale = (float)t->orig_w / (float)t->w;
            if (t->orig_h > 0 && t->h > 0) v_scale = (float)t->orig_h / (float)t->h;
        } else {
            /* Missing/unloaded texture while GL_TEXTURE_2D is enabled -> skip draw instead of solid white box! */
            return;
        }
    }

    int vsz = elem_sz(g_arr_v.type);
    int vstr = g_arr_v.stride ? g_arr_v.stride : (g_arr_v.size * vsz);
    int tsz = elem_sz(g_arr_t.type);
    int tstr = g_arr_t.stride ? g_arr_t.stride : (g_arr_t.size * tsz);
    int csz = elem_sz(g_arr_c.type);
    int cstr = g_arr_c.stride ? g_arr_c.stride : (g_arr_c.size * csz);

    const uint8_t *vbase = (const uint8_t *)g_arr_v.ptr;
    const uint8_t *tbase = (g_arr_t.enabled && g_arr_t.ptr) ? (const uint8_t *)g_arr_t.ptr : NULL;
    const uint8_t *cbase = (g_arr_c.enabled && g_arr_c.ptr) ? (const uint8_t *)g_arr_c.ptr : NULL;
    const uint16_t *idx16 = (indices && idx_type == 0x1403u) ? (const uint16_t *)indices : NULL;
    const uint8_t  *idx8  = (indices && idx_type == 0x1401u) ? (const uint8_t  *)indices : NULL;

    uint32_t bytes = (uint32_t)count * (uint32_t)sizeof(GuVert2D);
    uint32_t sz = (bytes + 63u) & ~63u;
    GuVert2D *dv;
    if (g_vtx_pool_off + sz <= sizeof(g_vtx_pool)) {
        /* Write directly to uncached alias (0x40000000): eliminates 30-50 Dcache flushes/frame on real PSP! */
        dv = (GuVert2D *)((uintptr_t)(g_vtx_pool + g_vtx_pool_off) | 0x40000000u);
        g_vtx_pool_off += sz;
    } else {
        dv = (GuVert2D *)sceGuGetMemory(bytes);
    }

    for (int i = 0; i < count; i++) {
        int idx = idx16 ? (int)idx16[i] : (idx8 ? (int)idx8[i] : (first + i));
        const uint8_t *vp = vbase + idx * vstr;
        dv[i].x = read_elem(vp, g_arr_v.type);
        dv[i].y = (g_arr_v.size >= 2) ? read_elem(vp + vsz, g_arr_v.type) : 0.0f;
        dv[i].z = (g_arr_v.size >= 3) ? read_elem(vp + vsz * 2, g_arr_v.type) : 0.0f;
        if (tbase) {
            const uint8_t *tp = tbase + idx * tstr;
            dv[i].u = read_elem(tp, g_arr_t.type) * u_scale;
            dv[i].v = ((g_arr_t.size >= 2) ? read_elem(tp + tsz, g_arr_t.type) : 0.0f) * v_scale;
        } else {
            dv[i].u = 0.0f; dv[i].v = 0.0f;
        }
        if (cbase && g_arr_c.type == 0x1401u) {
            const uint8_t *cp = cbase + idx * cstr;
            uint32_t a = (g_arr_c.size >= 4) ? cp[3] : 255u;
            dv[i].col = (a << 24) | ((uint32_t)cp[2] << 16) | ((uint32_t)cp[1] << 8) | cp[0];
        } else {
            dv[i].col = g_cur_col;
        }
    }
    sceGumDrawArray(gu_prim, GU_TEXTURE_32BITF | GU_COLOR_8888 | GU_VERTEX_32BITF | GU_TRANSFORM_3D, count, 0, dv);
    if (temp_no_tex) sceGuEnable(GU_TEXTURE_2D);
}

int kof_gles_dispatch(ArmCtx *ctx, uint32_t imp_idx) {
    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    const uint32_t *sp = (const uint32_t *)(uintptr_t)ctx->r[13];

    switch (imp_idx) {
        case IMP_glGetString: {
            static const char *s_ver = "OpenGL ES-CM 1.1";
            static const char *s_ven = "PSP-GE";
            static const char *s_ren = "PSP-sceGu";
            static const char *s_ext = "GL_OES_compressed_paletted_texture";
            if (r0 == 0x1F00u) ctx->r[0] = (uint32_t)(uintptr_t)s_ven;
            else if (r0 == 0x1F01u) ctx->r[0] = (uint32_t)(uintptr_t)s_ren;
            else if (r0 == 0x1F02u) ctx->r[0] = (uint32_t)(uintptr_t)s_ver;
            else ctx->r[0] = (uint32_t)(uintptr_t)s_ext;
            return 1;
        }
        case IMP_glGetError:
            ctx->r[0] = 0;
            return 1;
        case IMP_glViewport:
            ensure_gu();
            sceGuViewport(2048, 2048, SCR_WIDTH, SCR_HEIGHT);
            return 1;
        case IMP_glScissor:
            ensure_gu();
            /* Map GL bottom-left scissor (480x320 logical) to PSP sceGuScissor(x, y, w, h) */
            if ((int)r2 > 0 && (int)r3 > 0) {
                int x = (int)r0, w = (int)r2;
                int y = (320 - ((int)r1 + (int)r3)) * SCR_HEIGHT / 320;
                int h = ((int)r3 * SCR_HEIGHT + 319) / 320;
                if (x < 0) { w += x; x = 0; }
                if (y < 0) { h += y; y = 0; }
                if (x + w > SCR_WIDTH) w = SCR_WIDTH - x;
                if (y + h > SCR_HEIGHT) h = SCR_HEIGHT - y;
                if (w > 0 && h > 0) {
                    g_sc_x0 = x; g_sc_y0 = y; g_sc_w = w; g_sc_h = h;
                } else {
                    g_sc_x0 = 0; g_sc_y0 = 0; g_sc_w = 0; g_sc_h = 0;
                }
            } else {
                g_sc_x0 = 0; g_sc_y0 = 0; g_sc_w = 0; g_sc_h = 0;
            }
            apply_scissor();
            return 1;
        case IMP_glClearColor: {
            float cr = u32_to_f(r0), cg = u32_to_f(r1), cb = u32_to_f(r2), ca = u32_to_f(r3);
            uint32_t ir = (uint32_t)(cr * 255.0f) & 0xFFu;
            uint32_t ig = (uint32_t)(cg * 255.0f) & 0xFFu;
            uint32_t ib = (uint32_t)(cb * 255.0f) & 0xFFu;
            uint32_t ia = (uint32_t)(ca * 255.0f) & 0xFFu;
            g_clear_col = (ia << 24) | (ib << 16) | (ig << 8) | ir;
            return 1;
        }
        case IMP_glClear:
            ensure_gu();
            sceGuClearColor(g_clear_col);
            sceGuClearDepth(65535);
            sceGuClear(GU_COLOR_BUFFER_BIT | GU_DEPTH_BUFFER_BIT);
            return 1;
        case IMP_glFlush:
            return 1;
        case IMP_glMatrixMode:
            ensure_gu();
            g_mat_mode = r0;
            if (r0 == 0x1701u) sceGumMatrixMode(GU_PROJECTION);
            else if (r0 == 0x1702u) sceGumMatrixMode(GU_TEXTURE);
            else sceGumMatrixMode(GU_MODEL);
            return 1;
        case IMP_glLoadIdentity:
            ensure_gu();
            sceGumLoadIdentity();
            return 1;
        case IMP_glOrthof: {
            ensure_gu();
            float l = u32_to_f(r0), r = u32_to_f(r1), b = u32_to_f(r2), t = u32_to_f(r3);
            float n = u32_to_f(sp[0]), f = u32_to_f(sp[1]);
            sceGumOrtho(l, r, b, t, n, f);
            return 1;
        }
        case IMP_glEnable:
            ensure_gu();
            if (r0 == 0x0DE1u) { g_tex_en = 1; sceGuEnable(GU_TEXTURE_2D); }
            else if (r0 == 0x0BE2u) { g_blend_en = 1; sceGuEnable(GU_BLEND); }
            else if (r0 == 0x0BC0u) { g_alpha_en = 1; sceGuEnable(GU_ALPHA_TEST); }
            else if (r0 == 0x0B71u) { g_depth_en = 1; sceGuEnable(GU_DEPTH_TEST); }
            else if (r0 == 0x0C11u) { g_scissor_en = 1; apply_scissor(); }
            return 1;
        case IMP_glDisable:
            ensure_gu();
            if (r0 == 0x0DE1u) { g_tex_en = 0; sceGuDisable(GU_TEXTURE_2D); }
            else if (r0 == 0x0BE2u) { g_blend_en = 0; sceGuDisable(GU_BLEND); }
            else if (r0 == 0x0BC0u) { g_alpha_en = 0; sceGuDisable(GU_ALPHA_TEST); }
            else if (r0 == 0x0B71u) { g_depth_en = 0; sceGuDisable(GU_DEPTH_TEST); }
            else if (r0 == 0x0C11u) { g_scissor_en = 0; apply_scissor(); }
            return 1;
        case IMP_glEnableClientState:
            if (r0 == 0x8074u) g_arr_v.enabled = 1;
            else if (r0 == 0x8078u) g_arr_t.enabled = 1;
            else if (r0 == 0x8076u) g_arr_c.enabled = 1;
            return 1;
        case IMP_glDisableClientState:
            if (r0 == 0x8074u) g_arr_v.enabled = 0;
            else if (r0 == 0x8078u) g_arr_t.enabled = 0;
            else if (r0 == 0x8076u) g_arr_c.enabled = 0;
            return 1;
        case IMP_glVertexPointer:
            g_arr_v.size = (int)r0; g_arr_v.type = r1; g_arr_v.stride = (int)r2; g_arr_v.ptr = (const void *)(uintptr_t)r3;
            return 1;
        case IMP_glTexCoordPointer:
            g_arr_t.size = (int)r0; g_arr_t.type = r1; g_arr_t.stride = (int)r2; g_arr_t.ptr = (const void *)(uintptr_t)r3;
            return 1;
        case IMP_glColor4f: {
            float cr = u32_to_f(r0), cg = u32_to_f(r1), cb = u32_to_f(r2), ca = u32_to_f(r3);
            uint32_t ir = (cr <= 0.0f) ? 0u : ((cr >= 1.0f) ? 255u : (uint32_t)(cr * 255.0f));
            uint32_t ig = (cg <= 0.0f) ? 0u : ((cg >= 1.0f) ? 255u : (uint32_t)(cg * 255.0f));
            uint32_t ib = (cb <= 0.0f) ? 0u : ((cb >= 1.0f) ? 255u : (uint32_t)(cb * 255.0f));
            uint32_t ia = (ca <= 0.0f) ? 0u : ((ca >= 1.0f) ? 255u : (uint32_t)(ca * 255.0f));
            g_cur_col = (ia << 24) | (ib << 16) | (ig << 8) | ir;
            return 1;
        }
        case IMP_glBlendFunc:
            ensure_gu();
            g_blend_src = r0; g_blend_dst = r1;
            apply_blend(r0, r1);
            return 1;
        case IMP_glAlphaFunc: {
            ensure_gu();
            float ref = u32_to_f(r1);
            int iref = (int)(ref * 255.0f);
            if (iref < 0) iref = 0; else if (iref > 255) iref = 255;
            int fn = GU_GREATER;
            if (r0 == 0x0206u) fn = GU_GEQUAL;
            else if (r0 == 0x0205u) fn = GU_NOTEQUAL;
            sceGuAlphaFunc(fn, iref, 0xFF);
            return 1;
        }
        case IMP_glDepthFunc:
            ensure_gu();
            sceGuDepthFunc((r0 == 0x0201u) ? GU_LESS : GU_LEQUAL);
            return 1;
        case IMP_glDepthMask:
            ensure_gu();
            sceGuDepthMask(r0 ? GU_FALSE : GU_TRUE);
            return 1;
        case IMP_glShadeModel:
            ensure_gu();
            sceGuShadeModel((r0 == 0x1D00u) ? GU_FLAT : GU_SMOOTH);
            return 1;
        case IMP_glGenTextures: {
            int n = (int)r0;
            uint32_t *out = (uint32_t *)(uintptr_t)r1;
            for (int i = 0; i < n; i++) {
                uint32_t id = 0;
                for (uint32_t k = 1; k < MAX_GL_TEX; k++) {
                    if (!g_texs[k].used) { g_texs[k].used = 1; id = k; break; }
                }
                if (out) out[i] = id;
            }
            return 1;
        }
        case IMP_glDeleteTextures: {
            int n = (int)r0;
            const uint32_t *ids = (const uint32_t *)(uintptr_t)r1;
            int freed_vram = 0;
            for (int i = 0; i < n && ids; i++) {
                uint32_t id = ids[i];
                if (id > 0 && id < MAX_GL_TEX && g_texs[id].used) {
                    if (g_texs[id].vram_off) freed_vram = 1;
                    if (g_texs[id].data && g_tex_ram_used >= g_texs[id].bytes) g_tex_ram_used -= g_texs[id].bytes;
                    free(g_texs[id].data);
                    free(g_texs[id].clut);
                    memset(&g_texs[id], 0, sizeof(KofTex));
                    if (g_last_gu_tex == id) g_last_gu_tex = 0;
                }
            }
            if (freed_vram) vram_reset();
            return 1;
        }
        case IMP_glBindTexture:
            g_bound_tex = r1;
            return 1;
        case IMP_glTexImage2D: {
            /* (target, level, internalfmt, width, height, border, format, type, pixels) */
            int level = (int)r1;
            int w = (int)r3;
            int h = (int)sp[0];
            uint32_t fmt = sp[2];
            uint32_t type = sp[3];
            const uint8_t *pixels = (const uint8_t *)(uintptr_t)sp[4];
            if (level != 0 || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX || w <= 0 || h <= 0) return 1;
            KofTex *t = &g_texs[g_bound_tex];
            if (t->vram_off) vram_reset();
            if (t->data && g_tex_ram_used >= t->bytes) g_tex_ram_used -= t->bytes;
            free(t->data); t->data = NULL; t->bytes = 0;
            free(t->clut); t->clut = NULL; t->clut_cnt = 0;
            /* Always keep full 512x512 resolution (no proactive downscaling that pixelates effects!) */
            int max_dim = 512;
            int step_x = (w > max_dim) ? ((w + max_dim - 1) / max_dim) : 1;
            int step_y = (h > max_dim) ? ((h + max_dim - 1) / max_dim) : 1;
            int dw = (w + step_x - 1) / step_x;
            int dh = (h + step_y - 1) / step_y;
            if (dw > max_dim) dw = max_dim;
            if (dh > max_dim) dh = max_dim;
            int pw = next_pow2(dw), ph = next_pow2(dh);

            /* Lossless auto-palette compression (RGBA4444 -> GU_PSM_T8/T4) for large textures:
             * Saves 50%-75% RAM bit-for-bit with ZERO quality loss and avoids 512 KB allocation! */
            if (pixels && step_x == 1 && step_y == 1 && (pw * ph) >= 65536) {
                uint32_t ht[1024];
                uint16_t pal[256];
                memset(ht, 0, sizeof(ht));
                int ncolors = 0;
                int bpp = gl_src_bpp(fmt, type);
                /* Always reserve index 0 for transparent 0x0000 (padding outside dw x dh) */
                pal[0] = 0u;
                ht[0] = 0x80000000u; /* color=0, idx=0 */
                ncolors = 1;
                for (int y = 0; y < dh && ncolors <= 256; y++) {
                    const uint8_t *row = pixels + y * w * bpp;
                    for (int x = 0; x < dw; x++) {
                        uint16_t c = convert_pixel_4444(row + x * bpp, fmt, type);
                        uint32_t h = ((uint32_t)c * 40503u) >> 6;
                        uint32_t slot = h & 1023u;
                        while (1) {
                            uint32_t e = ht[slot];
                            if (!(e & 0x80000000u)) {
                                if (ncolors < 256) {
                                    pal[ncolors] = c;
                                    ht[slot] = 0x80000000u | ((uint32_t)c << 8) | (uint32_t)ncolors;
                                }
                                ncolors++;
                                break;
                            }
                            if (((e >> 8) & 0xFFFFu) == c) break;
                            slot = (slot + 1u) & 1023u;
                        }
                        if (ncolors > 256) break;
                    }
                }
                if (ncolors <= 256) {
                    int is4 = (ncolors <= 16);
                    int pal_cnt = is4 ? 16 : 256;
                    uint32_t pbytes = is4 ? (uint32_t)((pw * ph) >> 1) : (uint32_t)(pw * ph);
                    if (pbytes < 64u) pbytes = 64u;
                    uint16_t *clut = (uint16_t *)memalign(64, (uint32_t)pal_cnt * 2u);
                    uint8_t *idxbuf = clut ? (uint8_t *)memalign(64, pbytes) : NULL;
                    if (clut && idxbuf) {
                        memset(clut, 0, (uint32_t)pal_cnt * 2u);
                        memcpy(clut, pal, (uint32_t)ncolors * 2u);
                        memset(idxbuf, 0, pbytes);
                        for (int y = 0; y < dh; y++) {
                            const uint8_t *row = pixels + y * w * bpp;
                            for (int x = 0; x < dw; x++) {
                                uint16_t c = convert_pixel_4444(row + x * bpp, fmt, type);
                                uint32_t h = ((uint32_t)c * 40503u) >> 6;
                                uint32_t slot = h & 1023u;
                                uint8_t ci = 0;
                                while (1) {
                                    uint32_t e = ht[slot];
                                    if (((e >> 8) & 0xFFFFu) == c) { ci = (uint8_t)(e & 0xFFu); break; }
                                    slot = (slot + 1u) & 1023u;
                                }
                                if (is4) {
                                    int di = y * pw + x;
                                    if (di & 1) idxbuf[di >> 1] |= (uint8_t)(ci << 4);
                                    else        idxbuf[di >> 1] |= (uint8_t)(ci & 0xFu);
                                } else {
                                    idxbuf[y * pw + x] = ci;
                                }
                            }
                        }
                        uint32_t row_b = is4 ? (uint32_t)(pw >> 1) : (uint32_t)pw;
                        uint8_t *final_buf = idxbuf;
                        int swz_ok = 0;
                        if (row_b >= 16u && ph >= 8) {
                            uint8_t *swz = (uint8_t *)memalign(64, pbytes);
                            if (swz) {
                                swizzle_fast_16(swz, idxbuf, row_b, (uint32_t)ph);
                                free(idxbuf);
                                final_buf = swz;
                                swz_ok = 1;
                            }
                        }
                        t->data = (uint16_t *)final_buf;
                        t->clut = clut;
                        t->clut_cnt = pal_cnt;
                        t->swizzled = swz_ok;
                        t->w = pw; t->h = ph; t->orig_w = dw; t->orig_h = dh;
                        t->step_x = 1; t->step_y = 1;
                        t->psm = is4 ? GU_PSM_T4 : GU_PSM_T8;
                        t->bytes = pbytes; t->used = 1;
                        g_tex_ram_used += pbytes;
                        g_auto_pal_cnt++;
                        g_auto_pal_saved += (uint32_t)(pw * ph * 2) - pbytes;
                        sceKernelDcacheWritebackRange(clut, ((uint32_t)pal_cnt * 2u + 63u) & ~63u);
                        sceKernelDcacheWritebackRange(final_buf, (pbytes + 63u) & ~63u);
                        if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
                        return 1;
                    }
                    free(clut);
                    free(idxbuf);
                } else if ((pw * ph) >= 262144 && (uint32_t)mallinfo().uordblks > 38u * 1024u * 1024u) {
                    /* High-RAM safety (heap > 38 MB, NEVER in menus or stage backgrounds!) full-res 512x512 GU_PSM_T8
                     * (256 KB instead of 512 KB -> prevents OOM on real PSP-2000 with ZERO pixelation!) */
                    static const uint8_t q5[5] = { 0, 4, 8, 11, 15 };
                    static const uint8_t q4[4] = { 0, 5, 10, 15 };
                    static const uint8_t m5[16] = { 0,0,1,1,1,1,2,2,2,2,3,3,3,4,4,4 };
                    static const uint8_t m4[16] = { 0,0,0,1,1,1,1,1,2,2,2,2,3,3,3,3 };
                    uint32_t pbytes = (uint32_t)(pw * ph);
                    uint16_t *clut = (uint16_t *)memalign(64, 256u * 2u);
                    uint8_t *idxbuf = clut ? (uint8_t *)memalign(64, pbytes) : NULL;
                    if (clut && idxbuf) {
                        memset(clut, 0, 256u * 2u);
                        clut[0] = 0u;
                        for (int r = 0; r < 5; r++)
                            for (int g = 0; g < 5; g++)
                                for (int b = 0; b < 5; b++)
                                    clut[1 + r * 25 + g * 5 + b] = (uint16_t)(q5[r] | (q5[g] << 4) | (q5[b] << 8) | 0xF000u);
                        for (int ai = 0; ai < 2; ai++) {
                            uint16_t aa = (ai == 0) ? (5u << 12) : (10u << 12);
                            for (int r = 0; r < 4; r++)
                                for (int g = 0; g < 4; g++)
                                    for (int b = 0; b < 4; b++)
                                        clut[126 + ai * 64 + r * 16 + g * 4 + b] = (uint16_t)(q4[r] | (q4[g] << 4) | (q4[b] << 8) | aa);
                        }
                        memset(idxbuf, 0, pbytes);
                        for (int y = 0; y < dh; y++) {
                            const uint8_t *row = pixels + y * w * bpp;
                            uint8_t *dst = idxbuf + y * pw;
                            for (int x = 0; x < dw; x++) {
                                uint16_t c = convert_pixel_4444(row + x * bpp, fmt, type);
                                uint32_t a = (c >> 12) & 0xFu;
                                if (a == 0u) { dst[x] = 0u; continue; }
                                uint32_t r = c & 0xFu, g = (c >> 4) & 0xFu, b = (c >> 8) & 0xFu;
                                if (a >= 12u) {
                                    dst[x] = (uint8_t)(1u + m5[r] * 25u + m5[g] * 5u + m5[b]);
                                } else {
                                    uint32_t ai = (a >= 7u) ? 1u : 0u;
                                    dst[x] = (uint8_t)(126u + ai * 64u + m4[r] * 16u + m4[g] * 4u + m4[b]);
                                }
                            }
                        }
                        uint8_t *final_buf = idxbuf;
                        int swz_ok = 0;
                        if (pw >= 16 && ph >= 8) {
                            uint8_t *swz = (uint8_t *)memalign(64, pbytes);
                            if (swz) {
                                swizzle_fast_16(swz, idxbuf, (uint32_t)pw, (uint32_t)ph);
                                free(idxbuf);
                                final_buf = swz;
                                swz_ok = 1;
                            }
                        }
                        t->data = (uint16_t *)final_buf;
                        t->clut = clut;
                        t->clut_cnt = 256;
                        t->swizzled = swz_ok;
                        t->w = pw; t->h = ph; t->orig_w = dw; t->orig_h = dh;
                        t->step_x = 1; t->step_y = 1;
                        t->psm = GU_PSM_T8;
                        t->bytes = pbytes; t->used = 1;
                        g_tex_ram_used += pbytes;
                        g_auto_pal_cnt++;
                        g_auto_pal_saved += (uint32_t)(pw * ph * 2) - pbytes;
                        sceKernelDcacheWritebackRange(clut, 256u * 2u);
                        sceKernelDcacheWritebackRange(final_buf, (pbytes + 63u) & ~63u);
                        if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
                        return 1;
                    }
                    free(clut);
                    free(idxbuf);
                }
            }

            uint32_t bytes = (uint32_t)(pw * ph * 2);
            uint16_t *lin = (uint16_t *)memalign(64, bytes);
            if (!lin && (dw > 128 || dh > 128)) {
                /* Only downscale 2x if malloc actually ran out of heap! */
                step_x *= 2; step_y *= 2;
                dw = (w + step_x - 1) / step_x; dh = (h + step_y - 1) / step_y;
                pw = next_pow2(dw); ph = next_pow2(dh);
                bytes = (uint32_t)(pw * ph * 2);
                lin = (uint16_t *)memalign(64, bytes);
            }
            if (!lin) {
                kof_log("GL OOM tex %ux%u (%uB) tex_ram=%u\n", pw, ph, bytes, g_tex_ram_used);
                return 1;
            }
            memset(lin, 0, bytes);
            if (pixels) {
                int bpp = gl_src_bpp(fmt, type);
                if (step_x == 1 && step_y == 1) {
                    for (int y = 0; y < dh; y++) {
                        const uint8_t *row = pixels + y * w * bpp;
                        uint16_t *dst = lin + y * pw;
                        for (int x = 0; x < dw; x++) {
                            dst[x] = convert_pixel_4444(row + x * bpp, fmt, type);
                        }
                    }
                } else {
                    /* Alpha-weighted box filter when downscaling >512px atlases (preserves crisp UI text & portraits!) */
                    for (int y = 0; y < dh; y++) {
                        int sy0 = y * step_y;
                        uint16_t *dst = lin + y * pw;
                        for (int x = 0; x < dw; x++) {
                            int sx0 = x * step_x;
                            uint32_t sr = 0, sg = 0, sb = 0, sa = 0, cnt = 0, acnt = 0;
                            for (int dy = 0; dy < step_y && (sy0 + dy) < h; dy++) {
                                const uint8_t *row = pixels + (sy0 + dy) * w * bpp;
                                for (int dx = 0; dx < step_x && (sx0 + dx) < w; dx++) {
                                    uint16_t p = convert_pixel_4444(row + (sx0 + dx) * bpp, fmt, type);
                                    uint32_t pa = (p >> 12) & 0xFu;
                                    sa += pa; cnt++;
                                    if (pa > 0) {
                                        sr += (p & 0xFu) * pa;
                                        sg += ((p >> 4) & 0xFu) * pa;
                                        sb += ((p >> 8) & 0xFu) * pa;
                                        acnt += pa;
                                    }
                                }
                            }
                            if (acnt == 0 || cnt == 0) {
                                dst[x] = 0u;
                            } else {
                                uint32_t oa = (sa + (cnt >> 1)) / cnt;
                                if (oa == 0) oa = 1;
                                if (oa > 15) oa = 15;
                                uint32_t or_ = (sr + (acnt >> 1)) / acnt; if (or_ > 15) or_ = 15;
                                uint32_t og  = (sg + (acnt >> 1)) / acnt; if (og  > 15) og  = 15;
                                uint32_t ob  = (sb + (acnt >> 1)) / acnt; if (ob  > 15) ob  = 15;
                                dst[x] = (uint16_t)(or_ | (og << 4) | (ob << 8) | (oa << 12));
                            }
                        }
                    }
                }
            }
            /* Never double-allocate a 256-512 KB swizzle buffer (eliminates 1 MB peak spike during battle load!) */
            if (pixels && pw * 2 >= 16 && ph >= 8 && bytes <= 131072u) {
                uint16_t *swz = (uint16_t *)memalign(64, bytes);
                if (swz) {
                    swizzle_fast_16((uint8_t *)swz, (const uint8_t *)lin, (uint32_t)(pw * 2), (uint32_t)ph);
                    free(lin);
                    t->data = swz;
                    t->swizzled = 1;
                } else {
                    t->data = lin;
                    t->swizzled = 0;
                }
            } else {
                t->data = lin;
                t->swizzled = 0;
            }
            t->w = pw; t->h = ph; t->orig_w = dw; t->orig_h = dh;
            t->step_x = step_x; t->step_y = step_y;
            t->psm = GU_PSM_4444; t->bytes = bytes; t->used = 1;
            g_tex_ram_used += bytes;
            sceKernelDcacheWritebackRange(t->data, (bytes + 63u) & ~63u);
            if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            return 1;
        }
        case IMP_glTexSubImage2D: {
            /* (target, level, xoff, yoff, width, height, format, type, pixels) */
            int level = (int)r1;
            int xoff = (int)r2, yoff = (int)r3;
            int w = (int)sp[0], h = (int)sp[1];
            uint32_t fmt = sp[2], type = sp[3];
            const uint8_t *pixels = (const uint8_t *)(uintptr_t)sp[4];
            if (level != 0 || !pixels || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX) return 1;
            KofTex *t = &g_texs[g_bound_tex];
            if (!t->data || t->w <= 0 || t->h <= 0) return 1;
            if (t->psm == GU_PSM_T8 || t->psm == GU_PSM_T4) {
                /* Unswizzle first if needed, then expand paletted texture back to 16-bit RGBA4444 */
                if (t->swizzled) {
                    uint8_t *unswz = (uint8_t *)memalign(64, t->bytes);
                    if (!unswz) return 1;
                    uint32_t rb = (t->psm == GU_PSM_T4) ? (uint32_t)(t->w >> 1) : (uint32_t)t->w;
                    unswizzle_fast_16(unswz, (const uint8_t *)t->data, rb, (uint32_t)t->h);
                    free(t->data);
                    t->data = (uint16_t *)unswz;
                    t->swizzled = 0;
                }
                uint32_t nbytes = (uint32_t)(t->w * t->h * 2);
                uint16_t *exp = (uint16_t *)memalign(64, nbytes);
                if (!exp) return 1;
                const uint8_t *src = (const uint8_t *)t->data;
                int npix = t->w * t->h;
                if (t->psm == GU_PSM_T8) {
                    for (int i = 0; i < npix; i++) exp[i] = t->clut ? t->clut[src[i]] : 0u;
                } else {
                    for (int i = 0; i < npix; i++) {
                        uint8_t ci = (i & 1) ? (src[i >> 1] >> 4) : (src[i >> 1] & 0xFu);
                        exp[i] = t->clut ? t->clut[ci] : 0u;
                    }
                }
                if (t->vram_off) vram_reset();
                if (g_tex_ram_used >= t->bytes) g_tex_ram_used -= t->bytes;
                free(t->data); free(t->clut);
                t->data = exp; t->clut = NULL; t->clut_cnt = 0;
                t->psm = GU_PSM_4444; t->bytes = nbytes; t->swizzled = 0;
                g_tex_ram_used += nbytes;
            }
            if (t->swizzled) {
                uint16_t *lin = (uint16_t *)memalign(64, t->bytes);
                if (!lin) return 1;
                unswizzle_fast_16((uint8_t *)lin, (const uint8_t *)t->data, (uint32_t)(t->w * 2), (uint32_t)t->h);
                free(t->data);
                t->data = lin;
                t->swizzled = 0;
            }
            int sx = t->step_x > 1 ? t->step_x : 1;
            int sy = t->step_y > 1 ? t->step_y : 1;
            int dx0 = xoff / sx, dy0 = yoff / sy;
            int dw = (w + sx - 1) / sx, dh = (h + sy - 1) / sy;
            int bpp = gl_src_bpp(fmt, type);
            for (int y = 0; y < dh && (dy0 + y) < t->h; y++) {
                int src_y = y * sy;
                if (src_y >= h) src_y = h - 1;
                const uint8_t *row = pixels + src_y * w * bpp;
                uint16_t *dst = t->data + (dy0 + y) * t->w + dx0;
                for (int x = 0; x < dw && (dx0 + x) < t->w; x++) {
                    int src_x = x * sx;
                    if (src_x >= w) src_x = w - 1;
                    dst[x] = convert_pixel_4444(row + src_x * bpp, fmt, type);
                }
            }
            sceKernelDcacheWritebackRange(t->data, (t->bytes + 63u) & ~63u);
            if (t->vram_off) {
                void *vp = (void *)((uintptr_t)sceGeEdramGetAddr() + t->vram_off);
                memcpy(vp, t->data, t->bytes);
                sceKernelDcacheWritebackRange(vp, (t->bytes + 63u) & ~63u);
            }
            if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            return 1;
        }
        case IMP_glCompressedTexImage2D: {
            /* (target, level, internalformat, width, height, border, imageSize, data) */
            int level = (int)r1;
            uint32_t ifmt = r2;
            int w = (int)r3;
            int h = (int)sp[0];
            const uint8_t *data = (const uint8_t *)(uintptr_t)sp[3];
            if (level != 0 || !data || g_bound_tex == 0 || g_bound_tex >= MAX_GL_TEX || w <= 0 || h <= 0) return 1;
            if (ifmt >= 0x8B90u && ifmt <= 0x8B99u) {
                int is8 = (ifmt >= 0x8B95u);
                int pal_cnt = is8 ? 256 : 16;
                int sub = is8 ? (int)(ifmt - 0x8B95u) : (int)(ifmt - 0x8B90u);
                /* 0:RGB8(3), 1:RGBA8(4), 2:RGB565(2), 3:RGBA4(2), 4:RGB5A1(2) */
                int pal_bpp = (sub == 0) ? 3 : ((sub == 1) ? 4 : 2);
                uint16_t pal[256];
                for (int i = 0; i < pal_cnt; i++) {
                    const uint8_t *p = data + i * pal_bpp;
                    if (sub == 0)      pal[i] = convert_pixel_4444(p, 0x1907u, 0x1401u);
                    else if (sub == 1) pal[i] = convert_pixel_4444(p, 0x1908u, 0x1401u);
                    else if (sub == 2) pal[i] = convert_pixel_4444(p, 0x1907u, 0x8363u);
                    else if (sub == 3) pal[i] = convert_pixel_4444(p, 0x1908u, 0x8033u);
                    else               pal[i] = convert_pixel_4444(p, 0x1908u, 0x8034u);
                }
                const uint8_t *idx = data + pal_cnt * pal_bpp;
                /* Store natively as PSP GU_PSM_T8 (1 Bpp) or GU_PSM_T4 (0.5 Bpp) + CLUT! */
                KofTex *t = &g_texs[g_bound_tex];
                if (t->vram_off) vram_reset();
                if (t->data && g_tex_ram_used >= t->bytes) g_tex_ram_used -= t->bytes;
                free(t->data); t->data = NULL; t->bytes = 0;
                free(t->clut); t->clut = NULL; t->clut_cnt = 0;
                /* Keep paletted fighter sprites at FULL 512x512 (already 2x-4x smaller as T8/T4 CLUT!) */
                int max_dim = 512;
                int step_x = (w > max_dim) ? ((w + max_dim - 1) / max_dim) : 1;
                int step_y = (h > max_dim) ? ((h + max_dim - 1) / max_dim) : 1;
                int dw = (w + step_x - 1) / step_x;
                int dh = (h + step_y - 1) / step_y;
                if (dw > max_dim) dw = max_dim;
                if (dh > max_dim) dh = max_dim;
                int pw = next_pow2(dw), ph = next_pow2(dh);
                uint16_t *clut = (uint16_t *)memalign(64, (uint32_t)pal_cnt * 2u);
                if (!clut) return 1;
                memcpy(clut, pal, (uint32_t)pal_cnt * 2u);
                sceKernelDcacheWritebackRange(clut, ((uint32_t)pal_cnt * 2u + 63u) & ~63u);

                uint32_t bytes = is8 ? (uint32_t)(pw * ph) : (uint32_t)((pw * ph) >> 1);
                if (bytes < 64u) bytes = 64u;
                uint8_t *lin = (uint8_t *)memalign(64, bytes);
                if (!lin) { free(clut); return 1; }
                memset(lin, 0, bytes);
                for (int y = 0; y < dh; y++) {
                    int sy = y * step_y;
                    for (int x = 0; x < dw; x++) {
                        int sx = x * step_x;
                        int pi = sy * w + sx;
                        uint8_t ci = is8 ? idx[pi] : ((pi & 1) ? (idx[pi >> 1] & 0xFu) : (idx[pi >> 1] >> 4));
                        if (is8) {
                            lin[y * pw + x] = ci;
                        } else {
                            int di = y * pw + x;
                            if (di & 1) lin[di >> 1] |= (uint8_t)(ci << 4);
                            else        lin[di >> 1] |= (uint8_t)(ci & 0xFu);
                        }
                    }
                }
                /* Hardware-swizzle T8/T4 fighter sprites for 3x-4x faster PSP-2000 GE texture cache fetches! */
                uint32_t row_b = is8 ? (uint32_t)pw : (uint32_t)(pw >> 1);
                uint8_t *final_buf = lin;
                int swz_ok = 0;
                if (row_b >= 16u && ph >= 8) {
                    uint8_t *swz = (uint8_t *)memalign(64, bytes);
                    if (swz) {
                        swizzle_fast_16(swz, lin, row_b, (uint32_t)ph);
                        free(lin);
                        final_buf = swz;
                        swz_ok = 1;
                    }
                }
                t->data = (uint16_t *)final_buf;
                t->clut = clut;
                t->clut_cnt = pal_cnt;
                t->swizzled = swz_ok;
                t->w = pw; t->h = ph; t->orig_w = dw; t->orig_h = dh;
                t->step_x = step_x; t->step_y = step_y;
                t->psm = is8 ? GU_PSM_T8 : GU_PSM_T4;
                t->bytes = bytes; t->used = 1;
                g_tex_ram_used += bytes;
                sceKernelDcacheWritebackRange(t->data, (bytes + 63u) & ~63u);
                if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            } else if (ifmt == 0x8D64u) {
                /* GL_ETC1_RGB8_OES (4x4 blocks, 8 bytes/block -> GU_PSM_5650) */
                static const int etc1_mod[8][4] = {
                    { 2, 8, -2, -8 }, { 5, 17, -5, -17 }, { 9, 29, -9, -29 }, { 13, 42, -13, -42 },
                    { 18, 60, -18, -60 }, { 24, 80, -24, -80 }, { 33, 106, -33, -106 }, { 47, 183, -47, -183 }
                };
                KofTex *t = &g_texs[g_bound_tex];
                if (t->vram_off) vram_reset();
                if (t->data && g_tex_ram_used >= t->bytes) g_tex_ram_used -= t->bytes;
                free(t->data); t->data = NULL; t->bytes = 0;
                free(t->clut); t->clut = NULL; t->clut_cnt = 0;
                /* Always decode ETC1 stage backgrounds at 256px (GU_LINEAR keeps them smooth & saves ~3 MB for fighters, Kakeai, WINNER/LOSER & voices!) */
                int max_dim = 256;
                int step_x = (w > max_dim) ? ((w + max_dim - 1) / max_dim) : 1;
                int step_y = (h > max_dim) ? ((h + max_dim - 1) / max_dim) : 1;
                int dw = (w + step_x - 1) / step_x;
                int dh = (h + step_y - 1) / step_y;
                if (dw > max_dim) dw = max_dim;
                if (dh > max_dim) dh = max_dim;
                int pw = next_pow2(dw), ph = next_pow2(dh);
                uint32_t bytes = (uint32_t)(pw * ph * 2);
                uint16_t *lin = (uint16_t *)memalign(64, bytes);
                if (!lin) return 1;
                memset(lin, 0, bytes);
                int bw = (w + 3) >> 2, bh = (h + 3) >> 2;
                for (int by = 0; by < bh; by++) {
                    for (int bx = 0; bx < bw; bx++) {
                        const uint8_t *blk = data + (by * bw + bx) * 8;
                        int diff = (blk[3] >> 1) & 1;
                        int flip = blk[3] & 1;
                        int t0 = (blk[3] >> 5) & 7;
                        int t1 = (blk[3] >> 2) & 7;
                        int r0, g0, b0, r1, g1, b1;
                        if (diff) {
                            int br = blk[0] >> 3, bg = blk[1] >> 3, bb = blk[2] >> 3;
                            int dr = (blk[0] & 7); if (dr & 4) dr -= 8;
                            int dg = (blk[1] & 7); if (dg & 4) dg -= 8;
                            int db = (blk[2] & 7); if (db & 4) db -= 8;
                            r0 = (br << 3) | (br >> 2); g0 = (bg << 3) | (bg >> 2); b0 = (bb << 3) | (bb >> 2);
                            int br1 = br + dr, bg1 = bg + dg, bb1 = bb + db;
                            if (br1 < 0) br1 = 0; else if (br1 > 31) br1 = 31;
                            if (bg1 < 0) bg1 = 0; else if (bg1 > 31) bg1 = 31;
                            if (bb1 < 0) bb1 = 0; else if (bb1 > 31) bb1 = 31;
                            r1 = (br1 << 3) | (br1 >> 2); g1 = (bg1 << 3) | (bg1 >> 2); b1 = (bb1 << 3) | (bb1 >> 2);
                        } else {
                            r0 = (blk[0] & 0xF0) | (blk[0] >> 4); r1 = ((blk[0] & 0x0F) << 4) | (blk[0] & 0x0F);
                            g0 = (blk[1] & 0xF0) | (blk[1] >> 4); g1 = ((blk[1] & 0x0F) << 4) | (blk[1] & 0x0F);
                            b0 = (blk[2] & 0xF0) | (blk[2] >> 4); b1 = ((blk[2] & 0x0F) << 4) | (blk[2] & 0x0F);
                        }
                        uint32_t hi = ((uint32_t)blk[4] << 8) | blk[5];
                        uint32_t lo = ((uint32_t)blk[6] << 8) | blk[7];
                        for (int py = 0; py < 4; py++) {
                            int sy = by * 4 + py;
                            if (sy >= h || (sy % step_y) != 0) continue;
                            int dy = sy / step_y;
                            if (dy >= dh) continue;
                            for (int px = 0; px < 4; px++) {
                                int sx = bx * 4 + px;
                                if (sx >= w || (sx % step_x) != 0) continue;
                                int dx = sx / step_x;
                                if (dx >= dw) continue;
                                int idx = px * 4 + py;
                                int sub = flip ? (py >= 2) : (px >= 2);
                                int msb = (hi >> idx) & 1;
                                int lsb = (lo >> idx) & 1;
                                int mi = (msb << 1) | lsb;
                                int d = etc1_mod[sub ? t1 : t0][mi];
                                int rr = (sub ? r1 : r0) + d;
                                int gg = (sub ? g1 : g0) + d;
                                int bb = (sub ? b1 : b0) + d;
                                if (rr < 0) rr = 0; else if (rr > 255) rr = 255;
                                if (gg < 0) gg = 0; else if (gg > 255) gg = 255;
                                if (bb < 0) bb = 0; else if (bb > 255) bb = 255;
                                /* GU_PSM_5650 (BGR565) */
                                lin[dy * pw + dx] = (uint16_t)(((bb >> 3) << 11) | ((gg >> 2) << 5) | (rr >> 3));
                            }
                        }
                    }
                }
                if (pw * 2 >= 16 && ph >= 8) {
                    uint16_t *swz = (uint16_t *)memalign(64, bytes);
                    if (swz) {
                        swizzle_fast_16((uint8_t *)swz, (const uint8_t *)lin, (uint32_t)(pw * 2), (uint32_t)ph);
                        free(lin);
                        t->data = swz;
                        t->swizzled = 1;
                    } else { t->data = lin; t->swizzled = 0; }
                } else { t->data = lin; t->swizzled = 0; }
                t->w = pw; t->h = ph; t->orig_w = dw; t->orig_h = dh;
                t->step_x = step_x; t->step_y = step_y;
                t->psm = GU_PSM_5650; t->bytes = bytes; t->used = 1;
                g_tex_ram_used += bytes;
                sceKernelDcacheWritebackRange(t->data, (bytes + 63u) & ~63u);
                if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            } else {
                static int s_logged_cfmt = 0;
                if (s_logged_cfmt < 5) {
                    kof_log("UNHANDLED glCompressedTexImage2D ifmt=0x%X %dx%d\n", ifmt, w, h);
                    s_logged_cfmt++;
                }
            }
            return 1;
        }
        case IMP_glTexParameterx:
            if (g_bound_tex > 0 && g_bound_tex < MAX_GL_TEX) {
                if (r1 == 0x2802u) g_texs[g_bound_tex].wrap_s = (r2 == 0x2901u) ? GU_REPEAT : GU_CLAMP;
                else if (r1 == 0x2803u) g_texs[g_bound_tex].wrap_t = (r2 == 0x2901u) ? GU_REPEAT : GU_CLAMP;
                if (g_last_gu_tex == g_bound_tex) g_last_gu_tex = 0;
            }
            return 1;
        case IMP_glDrawArrays:
            emit_draw(r0, (int)r1, (int)r2, NULL, 0);
            return 1;
        case IMP_glDrawElements:
            emit_draw(r0, 0, (int)r1, (const void *)(uintptr_t)r3, r2);
            return 1;
        case IMP_glPixelStorei:
        case IMP_glHint:
        case IMP_glFogf:
        case IMP_glFogfv:
        case IMP_glCopyTexImage2D:
        case IMP_glReadPixels:
            return 1;
        default:
            return 0;
    }
}
