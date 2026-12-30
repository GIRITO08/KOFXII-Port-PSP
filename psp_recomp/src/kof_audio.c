#include "kof_audio.h"
#include <pspkernel.h>
#include <pspaudio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#define MAX_SL_PLAYERS 128
#define MAX_BQ_SLOTS   8
#define AUDIO_SAMPLES  512

typedef struct {
    const int16_t *pcm;
    uint32_t frames;    /* number of sample frames */
} BqBuf;

typedef struct {
    int used;
    int playing;        /* 1=STOPPED, 2=PAUSED, 3=PLAYING */
    int mute;
    int channels;       /* 1 or 2 */
    uint32_t rate;      /* e.g. 22050 or 44100 */
    int32_t gain_fp;    /* 0..256 fixed point gain */

    /* Buffer queue */
    BqBuf q[MAX_BQ_SLOTS];
    volatile int q_head;
    volatile int q_tail;
    uint32_t cur_pos_fp; /* 16.16 fixed-point frame position in q[q_head] */
    uint32_t step_fp;    /* (rate << 16) / 44100 */

    /* OpenSL callback (invoked safely on main ARM thread!) */
    uint32_t cb_fn;
    uint32_t cb_ctx;
    uint32_t bq_self_ptr;
    volatile int cb_pending;
} SlPlayer;

static SlPlayer g_players[MAX_SL_PLAYERS];

/* COM vtables & per-player self pointers */
static uint32_t g_vtbl_obj[32];
static uint32_t g_vtbl_eng[32];
static uint32_t g_vtbl_play[32];
static uint32_t g_vtbl_bq[32];
static uint32_t g_vtbl_vol[32];

typedef struct {
    uint32_t vtbl;
    int player_id;      /* -1 for engine/mix, 0..MAX_SL_PLAYERS-1 for players */
} SlComObj;

static SlComObj g_eng_obj;
static SlComObj g_eng_itf;
static SlComObj g_mix_obj;
static SlComObj g_pl_obj[MAX_SL_PLAYERS];
static SlComObj g_pl_play[MAX_SL_PLAYERS];
static SlComObj g_pl_bq[MAX_SL_PLAYERS];
static SlComObj g_pl_vol[MAX_SL_PLAYERS];

uint32_t g_sl_iid_engine = 0x5101u;
uint32_t g_sl_iid_bq     = 0x5102u;
uint32_t g_sl_iid_vol    = 0x5103u;
uint32_t g_sl_iid_play   = 0x5104u;

static SceUID g_audio_thid = -1;
static int g_audio_ch = -1;
static volatile int g_audio_running = 0;
static int16_t __attribute__((aligned(64))) g_mix_buf[2][AUDIO_SAMPLES * 2];

/* ---- Zero-RAM Direct OBB BGM Streamer (16 KB buffer instead of 14 MB MediaSoundSL RAM!) ---- */
extern uint32_t kof_obb_bgm_read(uint32_t first_clus, uint32_t fsize, uint32_t pos, uint8_t *dst, uint32_t len);
extern void kof_log(const char *fmt, ...);

static volatile int      g_bgm_active = 0;
static volatile uint32_t g_bgm_req_gen = 0;
static uint32_t          g_bgm_cur_gen = 0;
static uint32_t          g_bgm_clus = 0;
static uint32_t          g_bgm_fsize = 0;
static uint32_t          g_bgm_data_off = 44;
static uint32_t          g_bgm_data_end = 44;
static uint32_t          g_bgm_pos = 44;
static int               g_bgm_ch = 1;
static uint32_t          g_bgm_step_fp = (16000u << 16) / 44100u;
static int16_t           g_bgm_buf[8192];
static uint32_t          g_bgm_buf_frames = 0;
static uint32_t          g_bgm_buf_pos_fp = 0;

void kof_audio_play_bgm_obb(uint32_t first_clus, uint32_t fsize, const char *name) {
    if (first_clus == g_bgm_clus && g_bgm_active) return;
    g_bgm_active = 0;
    g_bgm_clus = first_clus;
    g_bgm_fsize = fsize;
    g_bgm_req_gen++;
    g_bgm_active = 1;
    kof_log("BGM stream start: '%s' (%u bytes)\n", name ? name : "", fsize);
}

void kof_audio_stop_bgm(void) {
    g_bgm_active = 0;
}

static void bgm_refill_chunk(void) {
    uint32_t bpf = (uint32_t)(g_bgm_ch * 2);
    if (g_bgm_pos >= g_bgm_data_end) g_bgm_pos = g_bgm_data_off;
    uint32_t avail = g_bgm_data_end - g_bgm_pos;
    uint32_t want = sizeof(g_bgm_buf);
    if (want > avail) want = avail;
    want &= ~(bpf - 1u);
    if (want == 0) {
        g_bgm_pos = g_bgm_data_off;
        avail = g_bgm_data_end - g_bgm_pos;
        want = sizeof(g_bgm_buf);
        if (want > avail) want = avail;
        want &= ~(bpf - 1u);
    }
    if (want == 0) { g_bgm_buf_frames = 0; return; }
    uint32_t rd = kof_obb_bgm_read(g_bgm_clus, g_bgm_fsize, g_bgm_pos, (uint8_t *)g_bgm_buf, want);
    g_bgm_pos += rd;
    g_bgm_buf_frames = rd / bpf;
    g_bgm_buf_pos_fp = 0;
}

static int audio_thread_fn(SceSize args, void *argp) {
    (void)args; (void)argp;
    int buf_idx = 0;
    while (g_audio_running) {
        int16_t *out = g_mix_buf[buf_idx];
        buf_idx ^= 1;
        int32_t acc[AUDIO_SAMPLES * 2];
        memset(acc, 0, sizeof(acc));

        /* 1. Mix direct-streamed OBB BGM (zero heap, loops seamlessly) */
        if (g_bgm_active) {
            if (g_bgm_cur_gen != g_bgm_req_gen) {
                g_bgm_cur_gen = g_bgm_req_gen;
                uint8_t hdr[64];
                uint32_t rd = kof_obb_bgm_read(g_bgm_clus, g_bgm_fsize, 0, hdr, sizeof(hdr));
                g_bgm_ch = 1;
                uint32_t sr = 16000u;
                g_bgm_data_off = 44u;
                g_bgm_data_end = g_bgm_fsize;
                if (rd >= 44 && hdr[0] == 'R' && hdr[1] == 'I' && hdr[2] == 'F' && hdr[3] == 'F') {
                    uint16_t ch = (uint16_t)(hdr[22] | (hdr[23] << 8));
                    uint32_t rate = (uint32_t)(hdr[24] | (hdr[25] << 8) | (hdr[26] << 16) | (hdr[27] << 24));
                    if (ch == 1 || ch == 2) g_bgm_ch = (int)ch;
                    if (rate >= 8000u && rate <= 48000u) sr = rate;
                    /* Locate 'data' chunk */
                    uint32_t off = 12u;
                    while (off + 8u <= rd) {
                        uint32_t csz = (uint32_t)(hdr[off+4] | (hdr[off+5]<<8) | (hdr[off+6]<<16) | (hdr[off+7]<<24));
                        if (hdr[off] == 'd' && hdr[off+1] == 'a' && hdr[off+2] == 't' && hdr[off+3] == 'a') {
                            g_bgm_data_off = off + 8u;
                            g_bgm_data_end = (off + 8u + csz <= g_bgm_fsize) ? (off + 8u + csz) : g_bgm_fsize;
                            break;
                        }
                        off += 8u + csz;
                    }
                }
                g_bgm_step_fp = (uint32_t)(((uint64_t)sr << 16) / 44100u);
                g_bgm_pos = g_bgm_data_off;
                g_bgm_buf_frames = 0;
                g_bgm_buf_pos_fp = 0;
                bgm_refill_chunk();
            }
            if (g_bgm_buf_frames > 0) {
                int ch = g_bgm_ch;
                uint32_t step = g_bgm_step_fp;
                for (int i = 0; i < AUDIO_SAMPLES; i++) {
                    uint32_t fidx = g_bgm_buf_pos_fp >> 16;
                    if (fidx >= g_bgm_buf_frames) {
                        bgm_refill_chunk();
                        if (g_bgm_buf_frames == 0) break;
                        fidx = 0;
                    }
                    int32_t l, r;
                    if (ch == 1) { l = r = g_bgm_buf[fidx]; }
                    else         { l = g_bgm_buf[fidx * 2u]; r = g_bgm_buf[fidx * 2u + 1u]; }
                    acc[i * 2]     += (l * 185) >> 8;
                    acc[i * 2 + 1] += (r * 185) >> 8;
                    g_bgm_buf_pos_fp += step;
                }
            }
        }

        for (int p = 0; p < MAX_SL_PLAYERS; p++) {
            SlPlayer *pl = &g_players[p];
            if (!pl->used || pl->playing != 3 || pl->mute || pl->gain_fp <= 0) continue;
            int32_t gain = pl->gain_fp;
            int ch = pl->channels;
            uint32_t step = pl->step_fp;

            for (int i = 0; i < AUDIO_SAMPLES; i++) {
                if (pl->q_head == pl->q_tail) break;
                BqBuf *b = &pl->q[pl->q_head];
                uint32_t fidx = pl->cur_pos_fp >> 16;
                if (fidx >= b->frames || !b->pcm) {
                    pl->q_head = (pl->q_head + 1) % MAX_BQ_SLOTS;
                    pl->cur_pos_fp = 0;
                    pl->cb_pending++;
                    if (pl->q_head == pl->q_tail) break;
                    b = &pl->q[pl->q_head];
                    fidx = 0;
                    if (!b->pcm || b->frames == 0) continue;
                }
                int32_t l, r;
                if (ch == 1) {
                    l = r = b->pcm[fidx];
                } else {
                    l = b->pcm[fidx * 2u];
                    r = b->pcm[fidx * 2u + 1u];
                }
                acc[i * 2]     += (l * gain) >> 8;
                acc[i * 2 + 1] += (r * gain) >> 8;
                pl->cur_pos_fp += step;
            }
        }

        for (int i = 0; i < AUDIO_SAMPLES * 2; i++) {
            int32_t v = acc[i];
            if (v > 32767) v = 32767;
            else if (v < -32768) v = -32768;
            out[i] = (int16_t)v;
        }
        sceAudioOutputBlocking(g_audio_ch, PSP_AUDIO_VOLUME_MAX, out);
    }
    return 0;
}

void kof_audio_init(void) {
    memset(g_players, 0, sizeof(g_players));
    for (uint32_t i = 0; i < 32; i++) {
        g_vtbl_obj[i]  = SL_TAG_BASE | i;
        g_vtbl_eng[i]  = SL_TAG_BASE | (32u + i);
        g_vtbl_play[i] = SL_TAG_BASE | (64u + i);
        g_vtbl_bq[i]   = SL_TAG_BASE | (96u + i);
        g_vtbl_vol[i]  = SL_TAG_BASE | (128u + i);
    }
    g_eng_obj.vtbl = (uint32_t)(uintptr_t)g_vtbl_obj; g_eng_obj.player_id = -1;
    g_eng_itf.vtbl = (uint32_t)(uintptr_t)g_vtbl_eng; g_eng_itf.player_id = -1;
    g_mix_obj.vtbl = (uint32_t)(uintptr_t)g_vtbl_obj; g_mix_obj.player_id = -2;
    for (int i = 0; i < MAX_SL_PLAYERS; i++) {
        g_pl_obj[i].vtbl  = (uint32_t)(uintptr_t)g_vtbl_obj;  g_pl_obj[i].player_id  = i;
        g_pl_play[i].vtbl = (uint32_t)(uintptr_t)g_vtbl_play; g_pl_play[i].player_id = i;
        g_pl_bq[i].vtbl   = (uint32_t)(uintptr_t)g_vtbl_bq;   g_pl_bq[i].player_id   = i;
        g_pl_vol[i].vtbl  = (uint32_t)(uintptr_t)g_vtbl_vol;  g_pl_vol[i].player_id  = i;
    }

    g_audio_ch = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, AUDIO_SAMPLES, PSP_AUDIO_FORMAT_STEREO);
    if (g_audio_ch >= 0) {
        g_audio_running = 1;
        g_audio_thid = sceKernelCreateThread("kof_audio", audio_thread_fn, 0x12, 32 * 1024, 0, NULL);
        if (g_audio_thid >= 0) {
            sceKernelStartThread(g_audio_thid, 0, NULL);
        }
    }
    {
        extern void kof_log(const char *fmt, ...);
        kof_log("SL audio_init ch=%d thid=0x%X\n", g_audio_ch, g_audio_thid);
    }
}

void kof_audio_shutdown(void) {
    g_audio_running = 0;
    if (g_audio_thid >= 0) {
        sceKernelWaitThreadEnd(g_audio_thid, NULL);
        sceKernelDeleteThread(g_audio_thid);
        g_audio_thid = -1;
    }
    if (g_audio_ch >= 0) {
        sceAudioChRelease(g_audio_ch);
        g_audio_ch = -1;
    }
}

void kof_audio_poll(ArmCtx *ctx) {
    if (!ctx || ctx->halted) return;
    for (int i = 0; i < MAX_SL_PLAYERS; i++) {
        SlPlayer *pl = &g_players[i];
        if (!pl->used || !pl->cb_fn) continue;
        while (pl->cb_pending > 0 && !ctx->halted) {
            pl->cb_pending--;
            uint32_t saved_r[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
            ctx->r[0] = pl->bq_self_ptr;
            ctx->r[1] = pl->cb_ctx;
            arm_call(ctx, pl->cb_fn);
            ctx->r[0] = saved_r[0]; ctx->r[1] = saved_r[1];
            ctx->r[2] = saved_r[2]; ctx->r[3] = saved_r[3];
        }
    }
}

void kof_audio_sl_create_engine(ArmCtx *ctx) {
    if (ctx->r[0]) *(uint32_t *)(uintptr_t)ctx->r[0] = (uint32_t)(uintptr_t)&g_eng_obj;
    ctx->r[0] = 0; /* SL_RESULT_SUCCESS */
}

void kof_audio_sl_call(ArmCtx *ctx, uint32_t fn_idx) {
    SlComObj *self = (SlComObj *)(uintptr_t)ctx->r[0];
    int pid = self ? self->player_id : -1;

    if (fn_idx < 32u) {
        /* SLObjectItf_: 0=Realize, 1=Resume, 2=GetState, 3=GetInterface, 6=Destroy */
        if (fn_idx == 2u && ctx->r[1]) {
            *(uint32_t *)(uintptr_t)ctx->r[1] = 3u; /* SL_OBJECT_STATE_REALIZED */
        } else if (fn_idx == 3u && ctx->r[2]) {
            uint32_t iid = ctx->r[1];
            uint32_t out = (uint32_t)(uintptr_t)&g_eng_itf;
            if (iid == g_sl_iid_engine || iid == (uint32_t)(uintptr_t)&g_sl_iid_engine) {
                out = (uint32_t)(uintptr_t)&g_eng_itf;
            } else if (pid >= 0 && pid < MAX_SL_PLAYERS) {
                if (iid == g_sl_iid_bq || iid == (uint32_t)(uintptr_t)&g_sl_iid_bq)
                    out = (uint32_t)(uintptr_t)&g_pl_bq[pid];
                else if (iid == g_sl_iid_vol || iid == (uint32_t)(uintptr_t)&g_sl_iid_vol)
                    out = (uint32_t)(uintptr_t)&g_pl_vol[pid];
                else
                    out = (uint32_t)(uintptr_t)&g_pl_play[pid];
            }
            *(uint32_t *)(uintptr_t)ctx->r[2] = out;
        } else if (fn_idx == 6u && pid >= 0 && pid < MAX_SL_PLAYERS) {
            g_players[pid].playing = 1;
            g_players[pid].q_head = g_players[pid].q_tail = 0;
            g_players[pid].cb_fn = 0;
            g_players[pid].cb_pending = 0;
            g_players[pid].used = 0;
        }
    } else if (fn_idx < 64u) {
        /* SLEngineItf_: 2=CreateAudioPlayer(self, &obj, pAudioSrc, pAudioSnk, ...), 7=CreateOutputMix */
        uint32_t m = fn_idx - 32u;
        if (m == 2u && ctx->r[1]) {
            int slot = -1;
            for (int i = 0; i < MAX_SL_PLAYERS; i++) {
                if (!g_players[i].used) { slot = i; break; }
            }
            if (slot < 0) slot = MAX_SL_PLAYERS - 1;
            SlPlayer *pl = &g_players[slot];
            memset(pl, 0, sizeof(*pl));
            pl->used = 1;
            pl->playing = 1;
            pl->channels = 2;
            pl->rate = 44100u;
            pl->gain_fp = 220;
            pl->bq_self_ptr = (uint32_t)(uintptr_t)&g_pl_bq[slot];

            /* Parse SLDataSource -> SLDataFormat_PCM (force 1x mono to match zero-expansion MediaSoundSL WAVs!) */
            pl->channels = 1;
            const uint32_t *src = (const uint32_t *)(uintptr_t)ctx->r[2];
            if (src && src[1]) {
                const uint32_t *fmt = (const uint32_t *)(uintptr_t)src[1];
                /* formatType == SL_DATAFORMAT_PCM (2) */
                if (fmt[0] == 2u) {
                    uint32_t mhz = fmt[2]; /* milliHz, e.g. 16000000 */
                    if (mhz >= 8000000u && mhz <= 96000000u) pl->rate = mhz / 1000u;
                }
            }
            pl->step_fp = (uint32_t)(((uint64_t)pl->rate << 16) / 44100u);
            *(uint32_t *)(uintptr_t)ctx->r[1] = (uint32_t)(uintptr_t)&g_pl_obj[slot];
            {
                extern void kof_log(const char *fmt, ...);
                static int s_sl_log = 0;
                if (s_sl_log < 12) { kof_log("SL CreatePlayer slot=%d ch=%d rate=%u\n", slot, pl->channels, pl->rate); s_sl_log++; }
            }
        } else if (m == 7u && ctx->r[1]) {
            *(uint32_t *)(uintptr_t)ctx->r[1] = (uint32_t)(uintptr_t)&g_mix_obj;
        }
    } else if (fn_idx < 96u) {
        /* SLPlayItf_: 0=SetPlayState, 1=GetPlayState, 2=GetDuration, 3=GetPosition */
        uint32_t m = fn_idx - 64u;
        if (pid >= 0 && pid < MAX_SL_PLAYERS) {
            SlPlayer *pl = &g_players[pid];
            if (m == 0u) {
                pl->playing = (int)ctx->r[1];
                extern void kof_log(const char *fmt, ...);
                static int s_play_log = 0;
                if (s_play_log < 12 && pl->playing == 3) {
                    const BqBuf *b = (pl->q_head != pl->q_tail) ? &pl->q[pl->q_head] : NULL;
                    int s0 = (b && b->pcm && b->frames > 16) ? b->pcm[16] : 0;
                    kof_log("SL Play slot=%d q=%d/%d gain=%d mute=%d frames=%u s16=%d\n",
                            pid, pl->q_head, pl->q_tail, (int)pl->gain_fp, pl->mute,
                            b ? b->frames : 0u, s0);
                    s_play_log++;
                }
            } else if (m == 1u && ctx->r[1]) {
                *(uint32_t *)(uintptr_t)ctx->r[1] = (uint32_t)pl->playing;
            } else if ((m == 2u || m == 3u) && ctx->r[1]) {
                *(uint32_t *)(uintptr_t)ctx->r[1] = 0u;
            }
        }
    } else if (fn_idx < 128u) {
        /* SLAndroidSimpleBufferQueueItf_: 0=Enqueue(self, buf, size), 1=Clear, 2=GetState, 3=RegisterCallback */
        uint32_t m = fn_idx - 96u;
        if (pid >= 0 && pid < MAX_SL_PLAYERS) {
            SlPlayer *pl = &g_players[pid];
            if (m == 0u) {
                const int16_t *pcm = (const int16_t *)(uintptr_t)ctx->r[1];
                uint32_t bytes = ctx->r[2];
                int next = (pl->q_tail + 1) % MAX_BQ_SLOTS;
                if (next != pl->q_head && pcm && bytes >= 4u) {
                    uint32_t bpf = (uint32_t)(pl->channels * 2);
                    pl->q[pl->q_tail].pcm = pcm;
                    pl->q[pl->q_tail].frames = bytes / bpf;
                    pl->q_tail = next;
                }
            } else if (m == 1u) {
                pl->q_head = pl->q_tail = 0;
                pl->cur_pos_fp = 0;
                pl->cb_pending = 0;
            } else if (m == 2u && ctx->r[1]) {
                uint32_t cnt = (uint32_t)((pl->q_tail - pl->q_head + MAX_BQ_SLOTS) % MAX_BQ_SLOTS);
                ((uint32_t *)(uintptr_t)ctx->r[1])[0] = cnt;
                ((uint32_t *)(uintptr_t)ctx->r[1])[1] = 0u;
            } else if (m == 3u) {
                pl->cb_fn  = ctx->r[1];
                pl->cb_ctx = ctx->r[2];
            }
        }
    } else if (fn_idx < 160u) {
        /* SLVolumeItf_: 0=SetVolumeLevel(mb), 1=GetVolumeLevel, 2=GetMaxVolumeLevel, 3=SetMute, 4=GetMute */
        uint32_t m = fn_idx - 128u;
        if (pid >= 0 && pid < MAX_SL_PLAYERS) {
            SlPlayer *pl = &g_players[pid];
            if (m == 0u) {
                int16_t mb = (int16_t)(ctx->r[1] & 0xFFFFu);
                if (mb <= -8000) {
                    pl->gain_fp = 0;
                } else if (mb >= 0) {
                    pl->gain_fp = 256;
                } else {
                    /* KOF Android passes -2000..-2600 mB for normal volume; map smoothly to audible PSP range */
                    float t = (float)(mb + 4500) / 4500.0f;
                    if (t < 0.25f) t = 0.25f;
                    if (t > 1.0f)  t = 1.0f;
                    pl->gain_fp = (int32_t)(t * 256.0f);
                }
            } else if ((m == 1u || m == 2u) && ctx->r[1]) {
                *(int16_t *)(uintptr_t)ctx->r[1] = 0;
            } else if (m == 3u) {
                pl->mute = ctx->r[1] ? 1 : 0;
            } else if (m == 4u && ctx->r[1]) {
                *(uint32_t *)(uintptr_t)ctx->r[1] = (uint32_t)pl->mute;
            }
        }
    }
    ctx->r[0] = 0; /* SL_RESULT_SUCCESS */
}
