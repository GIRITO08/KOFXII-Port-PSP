#include "kof_runtime.h"
#include "kof_gles.h"
#include "kof_audio.h"
#include "kof_movie.h"
#include "kof_font.h"
#include "kof_imports.h"
#include <pspkernel.h>
#include <pspiofilemgr.h>
#include <psprtc.h>
#include <pspaudio.h>
#include <pspctrl.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <ctype.h>
#include <math.h>
#include <time.h>

/* ---- Logging (disabled in release build for zero Memory Stick stalls; set to 1 to debug) ---- */
#define KOF_ENABLE_LOG 0
#if KOF_ENABLE_LOG
static int g_log_inited = 0;
static char g_log_buf[2048];
static uint32_t g_log_len = 0;

static void kof_log_flush(void) {
    if (g_log_len == 0) return;
    int flags = g_log_inited ? (PSP_O_WRONLY | PSP_O_CREAT | PSP_O_APPEND)
                             : (PSP_O_WRONLY | PSP_O_CREAT | PSP_O_TRUNC);
    g_log_inited = 1;
    SceUID fd = sceIoOpen("KOF_PSP.LOG", flags, 0777);
    if (fd >= 0) {
        sceIoWrite(fd, g_log_buf, g_log_len);
        sceIoClose(fd);
    }
    g_log_len = 0;
}

void kof_log(const char *fmt, ...) {
    if (!fmt) return;
    char buf[512];
    va_list ap;
    va_start(ap, fmt);
    int n = vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    if (n <= 0) return;
    if (n >= (int)sizeof(buf)) n = (int)sizeof(buf) - 1;
    if (g_log_len + (uint32_t)n >= sizeof(g_log_buf)) {
        kof_log_flush();
    }
    memcpy(g_log_buf + g_log_len, buf, (size_t)n);
    g_log_len += (uint32_t)n;
    if (strstr(buf, "KOF frame=") || strstr(buf, "OOM") || strstr(buf, "BAD ") || strstr(buf, "ERROR")) {
        kof_log_flush();
    }
}
#else
void kof_log(const char *fmt, ...) { (void)fmt; }
#endif

static volatile int g_quit = 0;
static ArmCtx *g_active_ctx = NULL;
void kof_set_active_ctx(ArmCtx *ctx) { g_active_ctx = ctx; }
int  kof_should_quit(void) { return g_quit; }

/* ---- In-memory FAT32 OBB Virtual Filesystem (reads directly from 1.2GB .obb!) ---- */
#define OBB_HASH_SZ 8192 /* power of 2, > 5122 files */
typedef struct {
    uint32_t hash;
    uint32_t first_clus;
    uint32_t size;
    char *path; /* lowercase relative path, e.g. "data/char/kyo.obm" */
} ObbEntry;

static SceUID    g_obb_fd = -1;
static uint32_t *g_obb_fat = NULL;
static uint32_t  g_obb_fat_entries = 0;
static uint32_t  g_obb_bps = 512;
static uint32_t  g_obb_spc = 8;
static uint32_t  g_obb_clus_bytes = 4096;
static uint64_t  g_obb_data_off = 0;
static ObbEntry  g_obb_tbl[OBB_HASH_SZ];
static uint32_t  g_obb_count = 0;

static uint32_t fnv1a_lower(const char *s) {
    uint32_t h = 2166136261u;
    while (*s) {
        unsigned char c = (unsigned char)*s++;
        if (c == '\\') c = '/';
        if (c >= 'A' && c <= 'Z') c = (unsigned char)(c + 32);
        h ^= c;
        h *= 16777619u;
    }
    return h ? h : 1u;
}

static int path_eq_lower(const char *a, const char *b) {
    while (*a && *b) {
        unsigned char ca = (unsigned char)*a++;
        unsigned char cb = (unsigned char)*b++;
        if (ca == '\\') ca = '/';
        if (cb == '\\') cb = '/';
        if (ca >= 'A' && ca <= 'Z') ca += 32;
        if (cb >= 'A' && cb <= 'Z') cb += 32;
        if (ca != cb) return 0;
    }
    return (*a == 0 && *b == 0);
}

static void obb_insert(const char *path, uint32_t clus, uint32_t size) {
    uint32_t h = fnv1a_lower(path);
    uint32_t slot = h & (OBB_HASH_SZ - 1u);
    for (uint32_t p = 0; p < OBB_HASH_SZ; p++) {
        uint32_t idx = (slot + p) & (OBB_HASH_SZ - 1u);
        if (g_obb_tbl[idx].hash == 0u) {
            g_obb_tbl[idx].hash = h;
            g_obb_tbl[idx].first_clus = clus;
            g_obb_tbl[idx].size = size;
            g_obb_tbl[idx].path = strdup(path);
            g_obb_count++;
            return;
        }
    }
}

static const ObbEntry *obb_find(const char *path) {
    if (g_obb_fd < 0 || !path) return NULL;
    while (*path == '/' || *path == '\\') path++;
    if (path[0] == '.' && (path[1] == '/' || path[1] == '\\')) path += 2;
    uint32_t h = fnv1a_lower(path);
    uint32_t slot = h & (OBB_HASH_SZ - 1u);
    for (uint32_t p = 0; p < OBB_HASH_SZ; p++) {
        uint32_t idx = (slot + p) & (OBB_HASH_SZ - 1u);
        if (g_obb_tbl[idx].hash == 0u) return NULL;
        if (g_obb_tbl[idx].hash == h && path_eq_lower(g_obb_tbl[idx].path, path)) {
            return &g_obb_tbl[idx];
        }
    }
    return NULL;
}

static uint32_t obb_next_clus(uint32_t c) {
    if (!g_obb_fat || c >= g_obb_fat_entries) return 0;
    uint32_t v = g_obb_fat[c] & 0x0FFFFFFFu;
    return (v >= 2u && v < 0x0FFFFFF8u) ? v : 0u;
}

static void obb_walk_dir(uint32_t start_clus, const char *prefix) {
    /* Count clusters in directory */
    uint32_t nclus = 0, c = start_clus;
    while (c >= 2u && nclus < 256u) { nclus++; c = obb_next_clus(c); }
    if (nclus == 0) return;
    uint32_t dir_sz = nclus * g_obb_clus_bytes;
    uint8_t *buf = (uint8_t *)malloc(dir_sz);
    if (!buf) return;
    c = start_clus;
    uint32_t off = 0;
    while (c >= 2u && off < dir_sz) {
        SceOff foff = (SceOff)(g_obb_data_off + (uint64_t)(c - 2u) * g_obb_clus_bytes);
        sceIoLseek(g_obb_fd, foff, PSP_SEEK_SET);
        sceIoRead(g_obb_fd, buf + off, g_obb_clus_bytes);
        off += g_obb_clus_bytes;
        c = obb_next_clus(c);
    }

    char lfn[260];
    int has_lfn = 0;
    memset(lfn, 0, sizeof(lfn));

    for (uint32_t i = 0; i + 32u <= dir_sz; i += 32u) {
        const uint8_t *e = buf + i;
        if (e[0] == 0x00u) break;
        if (e[0] == 0xE5u) { has_lfn = 0; memset(lfn, 0, sizeof(lfn)); continue; }
        uint8_t attr = e[11];
        if (attr == 0x0Fu) {
            int seq = (e[0] & 0x1Fu);
            if (seq >= 1 && seq <= 20) {
                int base_idx = (seq - 1) * 13;
                static const int offs[13] = { 1,3,5,7,9, 14,16,18,20,22,24, 28,30 };
                for (int k = 0; k < 13 && (base_idx + k) < 255; k++) {
                    uint16_t ch = (uint16_t)(e[offs[k]] | (e[offs[k] + 1] << 8));
                    if (ch == 0x0000u || ch == 0xFFFFu) { lfn[base_idx + k] = '\0'; break; }
                    lfn[base_idx + k] = (ch < 128u) ? (char)ch : '_';
                }
                has_lfn = 1;
            }
            continue;
        }
        if (attr & 0x08u) { has_lfn = 0; memset(lfn, 0, sizeof(lfn)); continue; }
        char name[260];
        if (has_lfn && lfn[0]) {
            snprintf(name, sizeof(name), "%s", lfn);
        } else {
            char nm[9], ex[4];
            memcpy(nm, e, 8); nm[8] = '\0';
            memcpy(ex, e + 8, 3); ex[3] = '\0';
            int l = 7; while (l >= 0 && nm[l] == ' ') nm[l--] = '\0';
            l = 2; while (l >= 0 && ex[l] == ' ') ex[l--] = '\0';
            if (ex[0]) snprintf(name, sizeof(name), "%s.%s", nm, ex);
            else       snprintf(name, sizeof(name), "%s", nm);
        }
        has_lfn = 0; memset(lfn, 0, sizeof(lfn));
        if (strcmp(name, ".") == 0 || strcmp(name, "..") == 0) continue;

        uint32_t hi = (uint32_t)(e[20] | (e[21] << 8));
        uint32_t lo = (uint32_t)(e[26] | (e[27] << 8));
        uint32_t clus = (hi << 16) | lo;
        uint32_t fsz  = (uint32_t)(e[28] | (e[29] << 8) | (e[30] << 16) | (e[31] << 24));

        char full[320];
        if (prefix[0]) snprintf(full, sizeof(full), "%s/%s", prefix, name);
        else           snprintf(full, sizeof(full), "%s", name);

        if (attr & 0x10u) {
            obb_walk_dir(clus, full);
        } else {
            obb_insert(full, clus, fsz);
        }
    }
    free(buf);
}

static SceUID g_obb_bgm_fd = -1;
static uint32_t g_bgm_cache_first = 0, g_bgm_cache_idx = 0, g_bgm_cache_clus = 0;

uint32_t kof_obb_bgm_read(uint32_t first_clus, uint32_t fsize, uint32_t pos, uint8_t *dst, uint32_t len) {
    if (g_obb_bgm_fd < 0 || !g_obb_fat || pos >= fsize) return 0;
    if (pos + len > fsize) len = fsize - pos;
    uint32_t skip_clus = pos / g_obb_clus_bytes;
    uint32_t in_clus   = pos % g_obb_clus_bytes;
    uint32_t c;
    if (first_clus == g_bgm_cache_first && skip_clus >= g_bgm_cache_idx && g_bgm_cache_clus >= 2u) {
        c = g_bgm_cache_clus;
        uint32_t rem = skip_clus - g_bgm_cache_idx;
        while (rem > 0 && c >= 2u) { c = obb_next_clus(c); rem--; }
    } else {
        c = first_clus;
        uint32_t rem = skip_clus;
        while (rem > 0 && c >= 2u) { c = obb_next_clus(c); rem--; }
    }
    g_bgm_cache_first = first_clus;
    g_bgm_cache_idx   = skip_clus;
    g_bgm_cache_clus  = c;
    uint32_t done = 0;
    while (done < len && c >= 2u) {
        uint32_t take = g_obb_clus_bytes - in_clus;
        if (take > len - done) take = len - done;
        SceOff foff = (SceOff)(g_obb_data_off + (uint64_t)(c - 2u) * g_obb_clus_bytes + in_clus);
        sceIoLseek(g_obb_bgm_fd, foff, PSP_SEEK_SET);
        int r = sceIoRead(g_obb_bgm_fd, dst + done, take);
        if (r <= 0) break;
        done += (uint32_t)r;
        in_clus = 0;
        c = obb_next_clus(c);
        g_bgm_cache_idx++;
        g_bgm_cache_clus = c;
    }
    return done;
}

static void obb_init(void) {
    static const char *cands[] = {
        "main.8.com.snkplaymore.android010.obb",
        "data/main.8.com.snkplaymore.android010.obb",
        "obb/main.8.com.snkplaymore.android010.obb",
        NULL
    };
    for (int i = 0; cands[i]; i++) {
        g_obb_fd = sceIoOpen(cands[i], PSP_O_RDONLY, 0);
        if (g_obb_fd >= 0) {
            g_obb_bgm_fd = sceIoOpen(cands[i], PSP_O_RDONLY, 0);
            kof_log("OBB opened: %s\n", cands[i]);
            break;
        }
    }
    if (g_obb_fd < 0) {
        kof_log("OBB not found (using loose files in assets/ and data/)\n");
        return;
    }
    uint8_t bpb[512];
    if (sceIoRead(g_obb_fd, bpb, 512) != 512) { sceIoClose(g_obb_fd); g_obb_fd = -1; return; }
    g_obb_bps = (uint32_t)(bpb[11] | (bpb[12] << 8));
    g_obb_spc = bpb[13];
    uint32_t rsvd  = (uint32_t)(bpb[14] | (bpb[15] << 8));
    uint32_t nfats = bpb[16];
    uint32_t fatsz = (uint32_t)(bpb[36] | (bpb[37] << 8) | (bpb[38] << 16) | (bpb[39] << 24));
    uint32_t rootc = (uint32_t)(bpb[44] | (bpb[45] << 8) | (bpb[46] << 16) | (bpb[47] << 24));
    g_obb_clus_bytes = g_obb_bps * g_obb_spc;
    g_obb_data_off   = (uint64_t)(rsvd + nfats * fatsz) * g_obb_bps;
    uint32_t fat_bytes = fatsz * g_obb_bps;
    g_obb_fat = (uint32_t *)malloc(fat_bytes);
    if (!g_obb_fat) { sceIoClose(g_obb_fd); g_obb_fd = -1; return; }
    sceIoLseek(g_obb_fd, (SceOff)((uint64_t)rsvd * g_obb_bps), PSP_SEEK_SET);
    sceIoRead(g_obb_fd, g_obb_fat, fat_bytes);
    g_obb_fat_entries = fat_bytes / 4u;
    obb_walk_dir(rootc, "");
    kof_log("OBB FAT32 indexed %u files (clus=%uB)\n", g_obb_count, g_obb_clus_bytes);
}

static uint32_t obb_read_range(const ObbEntry *e, uint32_t pos, uint8_t *dst, uint32_t len) {
    if (!e || pos >= e->size) return 0;
    if (pos + len > e->size) len = e->size - pos;
    uint32_t skip_clus = pos / g_obb_clus_bytes;
    uint32_t in_clus   = pos % g_obb_clus_bytes;
    uint32_t c = e->first_clus;
    while (skip_clus > 0 && c >= 2u) { c = obb_next_clus(c); skip_clus--; }
    uint32_t done = 0;
    while (done < len && c >= 2u) {
        uint32_t take = g_obb_clus_bytes - in_clus;
        if (take > len - done) take = len - done;
        SceOff foff = (SceOff)(g_obb_data_off + (uint64_t)(c - 2u) * g_obb_clus_bytes + in_clus);
        sceIoLseek(g_obb_fd, foff, PSP_SEEK_SET);
        int r = sceIoRead(g_obb_fd, dst + done, take);
        if (r <= 0) break;
        done += (uint32_t)r;
        in_clus = 0;
        c = obb_next_clus(c);
    }
    return done;
}

/* ---- Unified File / AAsset Handle Abstraction ---- */
#define MAX_VFILES 64
typedef struct {
    int used;
    int is_obb;
    int is_wav;
    SceUID fd;
    const ObbEntry *obb;
    uint32_t pos;
    uint32_t size;
} VFile;

static VFile g_vfiles[MAX_VFILES];

static VFile *vfile_open(const char *path, const char *mode) {
    if (!path) return NULL;
    int is_write = (mode && (strchr(mode, 'w') || strchr(mode, 'a') || strchr(mode, '+')));
    int is_wav = (!is_write && (strstr(path, ".wav") || strstr(path, ".WAV"))) ? 1 : 0;
    int is_core_wav = (is_wav && (strstr(path, "bgm") || strstr(path, "BGM") || strstr(path, "se_") || strstr(path, "SE_") || strstr(path, "sys") || strstr(path, "common"))) ? 1 : 0;
    int slot = -1;
    for (int i = 0; i < MAX_VFILES; i++) if (!g_vfiles[i].used) { slot = i; break; }
    if (slot < 0) return NULL;
    VFile *vf = &g_vfiles[slot];
    memset(vf, 0, sizeof(*vf));

    /* Clean Android prefixes like "/data/data/.../" or leading "/" */
    const char *rel = path;
    if (strncmp(rel, "/data/data/", 11) == 0) {
        const char *slash = strchr(rel + 11, '/');
        if (slash) rel = slash + 1;
    }
    while (*rel == '/' || *rel == '\\') rel++;

    if (is_write) {
        char outp[256];
        snprintf(outp, sizeof(outp), "save_%s", rel);
        for (char *p = outp; *p; p++) if (*p == '/' || *p == '\\') *p = '_';
        SceUID fd = sceIoOpen(outp, PSP_O_WRONLY | PSP_O_CREAT | PSP_O_TRUNC, 0777);
        if (fd < 0) return NULL;
        vf->used = 1; vf->is_obb = 0; vf->fd = fd; vf->pos = 0; vf->size = 0;
        return vf;
    }

    /* 1. Try assets/<rel> on disk */
    char pbuf[320];
    snprintf(pbuf, sizeof(pbuf), "assets/%s", rel);
    SceUID fd = sceIoOpen(pbuf, PSP_O_RDONLY, 0);
    /* 2. Try <rel> directly on disk */
    if (fd < 0) fd = sceIoOpen(rel, PSP_O_RDONLY, 0);
    /* 3. Try data/<rel> on disk */
    if (fd < 0) {
        snprintf(pbuf, sizeof(pbuf), "data/%s", rel);
        fd = sceIoOpen(pbuf, PSP_O_RDONLY, 0);
    }
    if (fd >= 0) {
        SceOff sz = sceIoLseek(fd, 0, PSP_SEEK_END);
        sceIoLseek(fd, 0, PSP_SEEK_SET);
        vf->used = 1; vf->is_obb = 0; vf->is_wav = is_wav; vf->fd = fd; vf->pos = 0; vf->size = (sz > 0) ? (uint32_t)sz : 0;
        return vf;
    }

    /* 4. Try OBB FAT32 (both <rel> and data/<rel>) */
    const ObbEntry *oe = obb_find(rel);
    if (!oe) {
        snprintf(pbuf, sizeof(pbuf), "data/%s", rel);
        oe = obb_find(pbuf);
    }
    if (oe) {
        if (is_wav) {
            /* Stream ALL BGM tracks (large WAVs >= 400 KB or bgm_*) directly from OBB with 16 KB RAM instead of 14 MB! */
            if (oe->size >= 400000u || strstr(rel, "bgm") || strstr(rel, "BGM")) {
                kof_audio_play_bgm_obb(oe->first_clus, oe->size, rel);
                return NULL;
            }
            struct mallinfo mi = mallinfo();
            uint32_t limit = is_core_wav ? (43u * 1024u * 1024u + 512u * 1024u) : (42u * 1024u * 1024u + 512u * 1024u);
            if ((uint32_t)mi.uordblks > limit) return NULL;
        }
        vf->used = 1; vf->is_obb = 1; vf->is_wav = is_wav; vf->fd = -1; vf->obb = oe; vf->pos = 0; vf->size = oe->size;
        return vf;
    }
    return NULL;
}

static uint32_t vfile_read(VFile *vf, uint8_t *dst, uint32_t bytes) {
    if (!vf || !vf->used || bytes == 0) return 0;
    uint32_t start_pos = vf->pos;
    uint32_t rd = 0;
    if (vf->is_obb) {
        rd = obb_read_range(vf->obb, vf->pos, dst, bytes);
        vf->pos += rd;
    } else {
        int r = sceIoRead(vf->fd, dst, bytes);
        if (r > 0) { rd = (uint32_t)r; vf->pos += rd; }
    }
    /* Keep 16-bit mono WAVs as 1x mono in MediaSoundSL (avoid 2x stereo RAM expansion;
     * kof_audio.c plays SL channels as 16-bit mono at exact 16kHz -> 50% less audio RAM!) */
    if (vf->is_wav && start_pos == 0u && rd >= 44u &&
        dst[0] == 'R' && dst[1] == 'I' && dst[2] == 'F' && dst[3] == 'F' &&
        dst[8] == 'W' && dst[9] == 'A' && dst[10] == 'V' && dst[11] == 'E' &&
        dst[22] == 1u && dst[23] == 0u && dst[34] == 16u && dst[35] == 0u) {
        dst[22] = 2u;
    }
    return rd;
}

static int32_t vfile_seek(VFile *vf, int32_t off, int whence) {
    if (!vf || !vf->used) return -1;
    int32_t np = (int32_t)vf->pos;
    if (whence == 0) np = off;
    else if (whence == 1) np += off;
    else if (whence == 2) np = (int32_t)vf->size + off;
    if (np < 0) np = 0;
    if (!vf->is_obb) {
        SceOff r = sceIoLseek(vf->fd, np, PSP_SEEK_SET);
        if (r < 0) return -1;
        vf->pos = (uint32_t)r;
        return (int32_t)r;
    }
    if ((uint32_t)np > vf->size) np = (int32_t)vf->size;
    vf->pos = (uint32_t)np;
    return np;
}

static void vfile_close(VFile *vf) {
    if (!vf || !vf->used) return;
    if (!vf->is_obb && vf->fd >= 0) sceIoClose(vf->fd);
    memset(vf, 0, sizeof(*vf));
}

/* ---- Fake JNIEnv & JavaVM ---- */
#define JNI_VTABLE_SZ 240
static uint32_t g_jni_vtable[JNI_VTABLE_SZ];
static uint32_t g_jni_env_ptr = 0;
static uint32_t g_javavm_vtable[16];
static uint32_t g_javavm_ptr = 0;

typedef struct {
    uint32_t magic;
    uint32_t len;
    uint8_t *data;
} FakeJByteArray;
#define FAKE_JARR_MAGIC 0xFA1EBA11u
static FakeJByteArray g_textdraw_arr = { 0, 0, NULL };
static uint32_t g_textdraw_cap = 0;

#define MAX_JNI_MIDS 64
static char g_jni_mids[MAX_JNI_MIDS][64];
static int  g_jni_mid_cnt = 1;

static uint32_t jni_reg_mid(const char *name) {
    if (!name) return 0;
    for (int i = 1; i < g_jni_mid_cnt; i++) {
        if (strcmp(g_jni_mids[i], name) == 0) return (uint32_t)i;
    }
    if (g_jni_mid_cnt < MAX_JNI_MIDS) {
        snprintf(g_jni_mids[g_jni_mid_cnt], sizeof(g_jni_mids[0]), "%s", name);
        return (uint32_t)(g_jni_mid_cnt++);
    }
    return 1;
}

uint32_t kof_get_jni_env(void)        { return (uint32_t)(uintptr_t)&g_jni_env_ptr; }
uint32_t kof_get_dummy_activity(void) { return 0x1001u; }
uint32_t kof_get_dummy_asset_mgr(void){ return 0x1002u; }
uint32_t kof_make_jstring(const char *s) { return (uint32_t)(uintptr_t)strdup(s ? s : ""); }

uint32_t kof_make_jarray(const void *data, uint32_t count, uint32_t elem_sz) {
    FakeJByteArray *a = (FakeJByteArray *)malloc(sizeof(FakeJByteArray));
    a->magic = FAKE_JARR_MAGIC;
    a->len = count;
    uint32_t bytes = count * elem_sz;
    a->data = (uint8_t *)malloc(bytes ? bytes : 4u);
    if (data && bytes) memcpy(a->data, data, bytes);
    return (uint32_t)(uintptr_t)a;
}

void kof_free_jarray(uint32_t arr) {
    FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)arr;
    if (a) { free(a->data); free(a); }
}

void kof_jni_call(ArmCtx *ctx, uint32_t fn_idx) {
    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    const uint32_t *sp = (const uint32_t *)(uintptr_t)ctx->r[13];
    (void)r0;

    switch (fn_idx) {
        case 6: /* FindClass(env, name) */
            ctx->r[0] = 0x2001u;
            return;
        case 16: /* ExceptionClear */
        case 228: /* ExceptionCheck */
            ctx->r[0] = 0;
            return;
        case 21: /* NewGlobalRef(env, obj) */
            ctx->r[0] = r1;
            return;
        case 22: /* DeleteGlobalRef */
        case 23: /* DeleteLocalRef */
            if (r1 >= 0x08800000u && r1 < 0x0C000000u && (r1 & 3u) == 0u) {
                FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
                if (a != &g_textdraw_arr && a->magic == FAKE_JARR_MAGIC) {
                    a->magic = 0;
                    free(a->data);
                    free(a);
                }
            }
            ctx->r[0] = 0;
            return;
        case 31: /* GetObjectClass */
            ctx->r[0] = 0x2001u;
            return;
        case 33: /* GetMethodID(env, cls, name, sig) */
        case 113: /* GetStaticMethodID */ {
            const char *nm = (const char *)(uintptr_t)r2;
            int prev_cnt = g_jni_mid_cnt;
            uint32_t mid = jni_reg_mid(nm);
            if (g_jni_mid_cnt != prev_cnt) {
                kof_log("JNI GetMethodID('%s', '%s') -> %u\n", nm ? nm : "", r3 ? (const char *)(uintptr_t)r3 : "", mid);
            }
            ctx->r[0] = mid;
            return;
        }
        case 34: /* CallObjectMethod(env, obj, mid, ...) */
        case 35: /* CallObjectMethodV */
        case 36: /* CallObjectMethodA */
        case 114: /* CallStaticObjectMethod */
        case 115: /* CallStaticObjectMethodV */
        case 116: /* CallStaticObjectMethodA */ {
            uint32_t mid = r2;
            const char *mname = (mid > 0 && mid < (uint32_t)g_jni_mid_cnt) ? g_jni_mids[mid] : "?";
            if (strcmp(mname, "getLanguage") == 0) {
                ctx->r[0] = kof_make_jstring("es");
                return;
            }
            if (strcmp(mname, "getAndroidID") == 0) {
                ctx->r[0] = kof_make_jstring("0000000000000000");
                return;
            }
            if (strcmp(mname, "getMountedObbPath") == 0) {
                ctx->r[0] = kof_make_jstring("");
                return;
            }
            if (strcmp(mname, "getAppVersionName") == 0) {
                ctx->r[0] = kof_make_jstring("1.0.2");
                return;
            }
            if (strcmp(mname, "getFileDataJava") == 0) {
                /* For Call*MethodV, r3 is a va_list (pointer to args on stack) */
                const char *fpath;
                int32_t foff, fsz;
                if (fn_idx == 35 || fn_idx == 115) {
                    const uint32_t *va = (const uint32_t *)(uintptr_t)r3;
                    fpath = va ? (const char *)(uintptr_t)va[0] : NULL;
                    foff  = va ? (int32_t)va[1] : 0;
                    fsz   = va ? (int32_t)va[2] : 0;
                } else {
                    fpath = (const char *)(uintptr_t)r3;
                    foff  = (int32_t)sp[0];
                    fsz   = (int32_t)sp[1];
                }
                VFile *vf = vfile_open(fpath, "rb");
                if (!vf) {
                    kof_log("JNI getFileDataJava('%s', off=%d, sz=%d) -> NOT FOUND\n", fpath ? fpath : "", foff, fsz);
                    ctx->r[0] = 0;
                    return;
                }
                if (foff > 0) vfile_seek(vf, foff, 0);
                uint32_t want = (fsz > 0) ? (uint32_t)fsz : (vf->size - (uint32_t)(foff > 0 ? foff : 0));
                FakeJByteArray *arr = (FakeJByteArray *)malloc(sizeof(FakeJByteArray));
                arr->magic = FAKE_JARR_MAGIC;
                arr->data = (uint8_t *)malloc(want ? want : 1u);
                arr->len  = arr->data ? vfile_read(vf, arr->data, want) : 0u;
                vfile_close(vf);
                ctx->r[0] = (uint32_t)(uintptr_t)arr;
                return;
            }
            if (strcmp(mname, "onTextDraw") == 0) {
                /* Actual libmain.so signature (verified in TexString::createTexture fn_0C648C):
                 * onTextDraw(int[] info, float scale, int[] sz, int[] col, int[] x, int[] y, Object[] strs) -> int[] */
                const FakeJByteArray *a_info = NULL, *a_sz = NULL, *a_col = NULL, *a_x = NULL, *a_y = NULL, *a_str = NULL;
                double dscale = 1.0;
                if (fn_idx == 35 || fn_idx == 115) {
                    const uint32_t *va = (const uint32_t *)(uintptr_t)r3;
                    if (va) {
                        /* ARM EABI va_list: va[0]=info, va[1..2]=double(scale), va[3..7]=sz,col,x,y,strs */
                        a_info = (const FakeJByteArray *)(uintptr_t)va[0];
                        memcpy(&dscale, &va[1], 8);
                        a_sz   = (const FakeJByteArray *)(uintptr_t)va[3];
                        a_col  = (const FakeJByteArray *)(uintptr_t)va[4];
                        a_x    = (const FakeJByteArray *)(uintptr_t)va[5];
                        a_y    = (const FakeJByteArray *)(uintptr_t)va[6];
                        a_str  = (const FakeJByteArray *)(uintptr_t)va[7];
                    }
                } else {
                    a_info = (const FakeJByteArray *)(uintptr_t)r3;
                    memcpy(&dscale, &sp[0], 8);
                    a_sz   = (const FakeJByteArray *)(uintptr_t)sp[2];
                    a_col  = (const FakeJByteArray *)(uintptr_t)sp[3];
                    a_x    = (const FakeJByteArray *)(uintptr_t)sp[4];
                    a_y    = (const FakeJByteArray *)(uintptr_t)sp[5];
                    a_str  = (const FakeJByteArray *)(uintptr_t)sp[6];
                }
                if (!(dscale > 0.05 && dscale < 8.0)) dscale = 1.0;
                int count = 0, raw_w = 128, raw_h = 32;
                if (a_info && a_info->data && a_info->len >= 3) {
                    const int32_t *inf = (const int32_t *)a_info->data;
                    count = inf[0];
                    if (inf[1] > 0 && inf[1] <= 2048) raw_w = inf[1];
                    if (inf[2] > 0 && inf[2] <= 2048) raw_h = inf[2];
                }
                int sw = (int)((double)raw_w * dscale);
                int sh = (int)((double)raw_h * dscale);
                /* Match TexString::createTexture (fn_0C648C L_0C6770): power-of-2 in [32, 1024] */
                int tw = 32; while (tw < sw && tw < 1024) tw <<= 1;
                int th = 32; while (th < sh && th < 1024) th <<= 1;
                uint32_t npix = (uint32_t)(tw * th);
                uint32_t need = npix ? npix * 4u : 4u;
                if (need > g_textdraw_cap) {
                    free(g_textdraw_arr.data);
                    g_textdraw_arr.data = (uint8_t *)malloc(need);
                    g_textdraw_cap = g_textdraw_arr.data ? need : 0u;
                }
                g_textdraw_arr.magic = FAKE_JARR_MAGIC;
                g_textdraw_arr.len = npix;
                if (g_textdraw_arr.data) {
                    memset(g_textdraw_arr.data, 0, need);
                    if (a_str && a_str->data && count > 0) {
                        uint32_t *pix = (uint32_t *)g_textdraw_arr.data;
                        const int32_t *xs   = (a_x   && a_x->data)   ? (const int32_t *)a_x->data   : NULL;
                        const int32_t *ys   = (a_y   && a_y->data)   ? (const int32_t *)a_y->data   : NULL;
                        const int32_t *cols = (a_col && a_col->data) ? (const int32_t *)a_col->data : NULL;
                        const int32_t *szs  = (a_sz  && a_sz->data)  ? (const int32_t *)a_sz->data  : NULL;
                        const uint32_t *strs = (const uint32_t *)a_str->data;
                        int n = count;
                        if ((uint32_t)n > a_str->len) n = (int)a_str->len;
                        for (int i = 0; i < n; i++) {
                            const char *s = (const char *)(uintptr_t)strs[i];
                            if (!s || !s[0]) continue;
                            int x  = (xs  && (uint32_t)i < a_x->len)   ? (int)((double)xs[i]  * dscale) : 2;
                            int y  = (ys  && (uint32_t)i < a_y->len)   ? (int)((double)ys[i]  * dscale) : 10;
                            int sz = (szs && (uint32_t)i < a_sz->len)  ? (int)((double)szs[i] * dscale) : 12;
                            uint32_t col = (cols && (uint32_t)i < a_col->len) ? (uint32_t)cols[i] : 0xFFFFFFFFu;
                            kof_font_draw_str(pix, tw, th, x, y, sz, col, s);
                        }
                    }
                }
                ctx->r[0] = (uint32_t)(uintptr_t)&g_textdraw_arr;
                return;
            }
            kof_log("JNI CallObjectMethod('%s')\n", mname);
            ctx->r[0] = 0;
            return;
        }
        case 37: /* CallBooleanMethod */
        case 38: /* CallBooleanMethodV */
        case 39: /* CallBooleanMethodA */
        case 117: /* CallStaticBooleanMethod */
        case 118: /* CallStaticBooleanMethodV */
        case 119: /* CallStaticBooleanMethodA */ {
            uint32_t mid = r2;
            const char *mname = (mid > 0 && mid < (uint32_t)g_jni_mid_cnt) ? g_jni_mids[mid] : "?";
            if (strcmp(mname, "isMediaMounted") == 0 ||
                strcmp(mname, "mountExpansionFileNative") == 0 ||
                strcmp(mname, "isMovieFinished") == 0) {
                ctx->r[0] = 1u;
                return;
            }
            ctx->r[0] = 0;
            return;
        }
        case 49: /* CallIntMethod */
        case 50: /* CallIntMethodV */
        case 51: /* CallIntMethodA */
        case 129: /* CallStaticIntMethod */
        case 130: /* CallStaticIntMethodV */
        case 131: /* CallStaticIntMethodA */ {
            uint32_t mid = r2;
            const char *mname = (mid > 0 && mid < (uint32_t)g_jni_mid_cnt) ? g_jni_mids[mid] : "?";
            if (strcmp(mname, "getDialogReturnVal") == 0 ||
                strcmp(mname, "isExpansionFileNative") == 0) { ctx->r[0] = 1u; return; }
            if (strcmp(mname, "getAnimationInterval") == 0) { ctx->r[0] = 33u; return; }
            if (strcmp(mname, "getFontHeightJava") == 0) {
                uint32_t sz = (fn_idx == 50 || fn_idx == 130) ? (r3 ? *(const uint32_t *)(uintptr_t)r3 : 14u) : r3;
                ctx->r[0] = (sz >= 24u) ? 28u : 15u;
                return;
            }
            if (strcmp(mname, "getFontWidthJava") == 0) {
                const char *s = NULL;
                uint32_t sz = 14u;
                if (fn_idx == 50 || fn_idx == 130) {
                    const uint32_t *va = (const uint32_t *)(uintptr_t)r3;
                    if (va) { sz = va[0]; s = (const char *)(uintptr_t)va[1]; }
                } else {
                    sz = r3; s = (const char *)(uintptr_t)sp[0];
                }
                int w = kof_font_str_width(s, (int)sz);
                ctx->r[0] = (w > 0) ? (uint32_t)w : 4u;
                return;
            }
            ctx->r[0] = 0;
            return;
        }
        case 61: /* CallVoidMethod */
        case 62: /* CallVoidMethodV */
        case 63: /* CallVoidMethodA */
        case 141: /* CallStaticVoidMethod */
        case 142: /* CallStaticVoidMethodV */
        case 143: /* CallStaticVoidMethodA */ {
            uint32_t mid = r2;
            const char *mname = (mid > 0 && mid < (uint32_t)g_jni_mid_cnt) ? g_jni_mids[mid] : "?";
            if (strcmp(mname, "exitApp") == 0) g_quit = 1;
            else if (strcmp(mname, "playMovie") == 0) {
                kof_gles_end_frame();
                kof_movie_play_intro();
            }
            ctx->r[0] = 0;
            return;
        }
        case 167: /* NewStringUTF(env, chars) */
            ctx->r[0] = (uint32_t)(uintptr_t)strdup(r1 ? (const char *)(uintptr_t)r1 : "");
            return;
        case 168: /* GetStringUTFLength(env, jstr) */
            ctx->r[0] = r1 ? (uint32_t)strlen((const char *)(uintptr_t)r1) : 0u;
            return;
        case 169: /* GetStringUTFChars(env, jstr, isCopy) */
            if (r2) *(uint8_t *)(uintptr_t)r2 = 0;
            ctx->r[0] = r1;
            return;
        case 170: /* ReleaseStringUTFChars */
            ctx->r[0] = 0;
            return;
        case 171: /* GetArrayLength(env, arr) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            ctx->r[0] = a ? a->len : 0u;
            return;
        }
        case 172: /* NewObjectArray(env, len, cls, init) */
        case 179: /* NewIntArray(env, len) */ {
            FakeJByteArray *a = (FakeJByteArray *)malloc(sizeof(FakeJByteArray));
            a->magic = FAKE_JARR_MAGIC;
            a->len = r1;
            a->data = (uint8_t *)calloc(r1 ? r1 * 4u : 4u, 1);
            ctx->r[0] = (uint32_t)(uintptr_t)a;
            return;
        }
        case 173: /* GetObjectArrayElement(env, arr, idx) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            ctx->r[0] = (a && r2 < a->len) ? ((uint32_t *)a->data)[r2] : 0u;
            return;
        }
        case 174: /* SetObjectArrayElement(env, arr, idx, val) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            if (a && r2 < a->len) ((uint32_t *)a->data)[r2] = r3;
            ctx->r[0] = 0;
            return;
        }
        case 176: /* NewByteArray(env, len) */ {
            FakeJByteArray *a = (FakeJByteArray *)malloc(sizeof(FakeJByteArray));
            a->magic = FAKE_JARR_MAGIC;
            a->len = r1;
            a->data = (uint8_t *)calloc(r1 ? r1 : 1u, 1);
            ctx->r[0] = (uint32_t)(uintptr_t)a;
            return;
        }
        case 184: /* GetByteArrayElements(env, arr, isCopy) */
        case 187: /* GetIntArrayElements(env, arr, isCopy) */
        case 189: /* GetFloatArrayElements(env, arr, isCopy) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            if (r2) *(uint8_t *)(uintptr_t)r2 = 0;
            ctx->r[0] = a ? (uint32_t)(uintptr_t)a->data : 0u;
            return;
        }
        case 192: /* ReleaseByteArrayElements */
        case 195: /* ReleaseIntArrayElements */
        case 197: /* ReleaseFloatArrayElements */
            ctx->r[0] = 0;
            return;
        case 200: /* GetByteArrayRegion(env, arr, start, len, buf) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            uint32_t start = r2, len = r3;
            uint8_t *dst = (uint8_t *)(uintptr_t)sp[0];
            if (a && dst && start < a->len) {
                if (start + len > a->len) len = a->len - start;
                memcpy(dst, a->data + start, len);
            }
            ctx->r[0] = 0;
            return;
        }
        case 203: /* GetIntArrayRegion(env, arr, start, len, buf) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            uint32_t start = r2, len = r3;
            uint8_t *dst = (uint8_t *)(uintptr_t)sp[0];
            if (a && dst && start < a->len) {
                if (start + len > a->len) len = a->len - start;
                memcpy(dst, a->data + start * 4u, len * 4u);
            }
            ctx->r[0] = 0;
            return;
        }
        case 208: /* SetByteArrayRegion(env, arr, start, len, buf) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            uint32_t start = r2, len = r3;
            const uint8_t *src = (const uint8_t *)(uintptr_t)sp[0];
            if (a && src && start < a->len) {
                if (start + len > a->len) len = a->len - start;
                memcpy(a->data + start, src, len);
            }
            ctx->r[0] = 0;
            return;
        }
        case 211: /* SetIntArrayRegion(env, arr, start, len, buf) */ {
            FakeJByteArray *a = (FakeJByteArray *)(uintptr_t)r1;
            uint32_t start = r2, len = r3;
            const uint8_t *src = (const uint8_t *)(uintptr_t)sp[0];
            if (a && src && start < a->len) {
                if (start + len > a->len) len = a->len - start;
                memcpy(a->data + start * 4u, src, len * 4u);
            }
            ctx->r[0] = 0;
            return;
        }
        case 219: /* GetJavaVM(env, &vm) */
            if (r1) *(uint32_t *)(uintptr_t)r1 = (uint32_t)(uintptr_t)&g_javavm_ptr;
            ctx->r[0] = 0;
            return;
        case 243: /* JavaVM::DestroyJavaVM */
        case 245: /* JavaVM::DetachCurrentThread */
            ctx->r[0] = 0;
            return;
        case 244: /* JavaVM::AttachCurrentThread(vm, &env, args) */
        case 246: /* JavaVM::GetEnv(vm, &env, version) */
        case 247: /* JavaVM::AttachCurrentThreadAsDaemon(vm, &env, args) */
            if (r1) *(uint32_t *)(uintptr_t)r1 = (uint32_t)(uintptr_t)&g_jni_env_ptr;
            ctx->r[0] = 0;
            return;
        default:
            kof_log("UNIMPL JNI fn#%u r1=0x%08X r2=0x%08X\n", fn_idx, r1, r2);
            ctx->r[0] = 0;
            return;
    }
}

static uint32_t g_stack_guard   = 0x12345678u;

void kof_sl_call(ArmCtx *ctx, uint32_t fn_idx) {
    kof_audio_sl_call(ctx, fn_idx);
}

uint32_t kof_resolve_glob_dat(uint32_t imp_idx) {
    switch (imp_idx) {
        case IMP___stack_chk_guard:            return (uint32_t)(uintptr_t)&g_stack_guard;
        case IMP_SL_IID_ENGINE:                return (uint32_t)(uintptr_t)&g_sl_iid_engine;
        case IMP_SL_IID_ANDROIDSIMPLEBUFFERQUEUE: return (uint32_t)(uintptr_t)&g_sl_iid_bq;
        case IMP_SL_IID_VOLUME:                return (uint32_t)(uintptr_t)&g_sl_iid_vol;
        case IMP_SL_IID_PLAY:                  return (uint32_t)(uintptr_t)&g_sl_iid_play;
        default:                               return IAT_TAG_BASE | imp_idx;
    }
}

void kof_runtime_init(void) {
    memset(g_vfiles, 0, sizeof(g_vfiles));
    memset(g_obb_tbl, 0, sizeof(g_obb_tbl));
    for (uint32_t i = 0; i < JNI_VTABLE_SZ; i++) g_jni_vtable[i] = JNI_TAG_BASE | i;
    g_jni_env_ptr = (uint32_t)(uintptr_t)g_jni_vtable;
    for (uint32_t i = 0; i < 16; i++) g_javavm_vtable[i] = JNI_TAG_BASE | (240u + i);
    g_javavm_ptr = (uint32_t)(uintptr_t)g_javavm_vtable;
    obb_init();
}

void kof_runtime_shutdown(void) {
    for (int i = 0; i < MAX_VFILES; i++) vfile_close(&g_vfiles[i]);
    if (g_obb_fd >= 0) { sceIoClose(g_obb_fd); g_obb_fd = -1; }
    free(g_obb_fat); g_obb_fat = NULL;
}

/* ---- Helpers for double/float ARM EABI args ---- */
static inline double arm_get_d0(const ArmCtx *ctx) {
    uint64_t u = ((uint64_t)ctx->r[1] << 32) | ctx->r[0];
    double d; memcpy(&d, &u, 8); return d;
}
static inline double arm_get_d1(const ArmCtx *ctx) {
    uint64_t u = ((uint64_t)ctx->r[3] << 32) | ctx->r[2];
    double d; memcpy(&d, &u, 8); return d;
}
static inline void arm_ret_d(ArmCtx *ctx, double d) {
    uint64_t u; memcpy(&u, &d, 8);
    ctx->r[0] = (uint32_t)u; ctx->r[1] = (uint32_t)(u >> 32);
}
static inline float arm_get_f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static inline void arm_ret_f(ArmCtx *ctx, float f) { uint32_t u; memcpy(&u, &f, 4); ctx->r[0] = u; }

/* ---- Master 114-Import Dispatcher ---- */
void kof_import_call(ArmCtx *ctx, uint32_t imp_idx) {
    if (kof_gles_dispatch(ctx, imp_idx)) return;

    uint32_t r0 = ctx->r[0], r1 = ctx->r[1], r2 = ctx->r[2], r3 = ctx->r[3];
    const uint32_t *sp = (const uint32_t *)(uintptr_t)ctx->r[13];

    switch (imp_idx) {
        /* Memory */
        case IMP_malloc:
        case IMP__Znwj:
        case IMP__Znaj: {
            void *p = malloc(r0 ? r0 : 1u);
            if (!p) {
                kof_log("MALLOC OOM size=%u\n", r0);
            } else if (r0 >= 524288u) {
                static int s_big_log = 0;
                if (s_big_log < 25) {
                    uint32_t lr_off = ctx->r[14] - (uint32_t)(uintptr_t)ctx->image;
                    kof_log("BIG MALLOC size=%u lr=0x%06X\n", r0, lr_off);
                    s_big_log++;
                }
            }
            ctx->r[0] = (uint32_t)(uintptr_t)p;
            return;
        }
        case IMP_calloc: {
            void *p = calloc(r0 ? r0 : 1u, r1 ? r1 : 1u);
            if (!p) kof_log("CALLOC OOM %ux%u\n", r0, r1);
            ctx->r[0] = (uint32_t)(uintptr_t)p;
            return;
        }
        case IMP_realloc:
            ctx->r[0] = (uint32_t)(uintptr_t)realloc((void *)(uintptr_t)r0, r1);
            return;
        case IMP_free:
        case IMP__ZdlPv:
        case IMP__ZdaPv:
            free((void *)(uintptr_t)r0);
            ctx->r[0] = 0;
            return;
        case IMP_memcpy:
            if (r0 && r1 && r2) memcpy((void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
            ctx->r[0] = r0;
            return;
        case IMP_memmove:
            if (r0 && r1 && r2) memmove((void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
            ctx->r[0] = r0;
            return;
        case IMP_memset:
            if (r0 && r2) memset((void *)(uintptr_t)r0, (int)r1, r2);
            ctx->r[0] = r0;
            return;
        case IMP_memcmp:
            ctx->r[0] = (uint32_t)memcmp((const void *)(uintptr_t)r0, (const void *)(uintptr_t)r1, r2);
            return;

        /* Strings */
        case IMP_strlen:
            ctx->r[0] = r0 ? (uint32_t)strlen((const char *)(uintptr_t)r0) : 0u;
            return;
        case IMP_strcpy:
            ctx->r[0] = (uint32_t)(uintptr_t)strcpy((char *)(uintptr_t)r0, (const char *)(uintptr_t)r1);
            return;
        case IMP_strncpy:
            ctx->r[0] = (uint32_t)(uintptr_t)strncpy((char *)(uintptr_t)r0, (const char *)(uintptr_t)r1, r2);
            return;
        case IMP_strcmp:
            ctx->r[0] = (uint32_t)strcmp((const char *)(uintptr_t)r0, (const char *)(uintptr_t)r1);
            return;
        case IMP_strstr:
            ctx->r[0] = (uint32_t)(uintptr_t)strstr((const char *)(uintptr_t)r0, (const char *)(uintptr_t)r1);
            return;
        case IMP_sprintf: {
            char *dst = (char *)(uintptr_t)r0;
            const char *fmt = (const char *)(uintptr_t)r1;
            int n = sprintf(dst, fmt, r2, r3, sp[0], sp[1], sp[2], sp[3]);
            ctx->r[0] = (uint32_t)n;
            return;
        }
        case IMP_printf:
        case IMP___android_log_print:
            if (imp_idx == IMP___android_log_print && r2) {
                const char *tag = r1 ? (const char *)(uintptr_t)r1 : "";
                if (strstr(tag, "AudioPresenterSL") == NULL && strstr(tag, "MediaSoundSL") == NULL) {
                    kof_log("[KOF] %s: %s\n", tag, (const char *)(uintptr_t)r2);
                }
            }
            ctx->r[0] = 0;
            return;

        /* File I/O & AAssetManager */
        case IMP_fopen: {
            VFile *vf = vfile_open((const char *)(uintptr_t)r0, (const char *)(uintptr_t)r1);
            ctx->r[0] = (uint32_t)(uintptr_t)vf;
            return;
        }
        case IMP_fread: {
            VFile *vf = (VFile *)(uintptr_t)r3;
            uint32_t tot = r1 * r2;
            uint32_t got = vfile_read(vf, (uint8_t *)(uintptr_t)r0, tot);
            ctx->r[0] = (r1 > 0) ? (got / r1) : 0u;
            return;
        }
        case IMP_fwrite: {
            VFile *vf = (VFile *)(uintptr_t)r3;
            uint32_t tot = r1 * r2;
            if (vf && vf->used && !vf->is_obb && vf->fd >= 0) {
                int w = sceIoWrite(vf->fd, (const void *)(uintptr_t)r0, tot);
                ctx->r[0] = (w > 0 && r1 > 0) ? ((uint32_t)w / r1) : 0u;
            } else ctx->r[0] = 0;
            return;
        }
        case IMP_fseek:
            ctx->r[0] = (vfile_seek((VFile *)(uintptr_t)r0, (int32_t)r1, (int)r2) >= 0) ? 0u : (uint32_t)-1;
            return;
        case IMP_ftell: {
            VFile *vf = (VFile *)(uintptr_t)r0;
            ctx->r[0] = (vf && vf->used) ? vf->pos : (uint32_t)-1;
            return;
        }
        case IMP_fgetc: {
            uint8_t b = 0;
            ctx->r[0] = (vfile_read((VFile *)(uintptr_t)r0, &b, 1u) == 1u) ? (uint32_t)b : (uint32_t)-1;
            return;
        }
        case IMP_fclose:
            vfile_close((VFile *)(uintptr_t)r0);
            ctx->r[0] = 0;
            return;
        case IMP_AAssetManager_fromJava:
            ctx->r[0] = 0x3001u;
            return;
        case IMP_AAssetManager_open: {
            VFile *vf = vfile_open((const char *)(uintptr_t)r1, "rb");
            ctx->r[0] = (uint32_t)(uintptr_t)vf;
            return;
        }
        case IMP_AAsset_read:
            ctx->r[0] = vfile_read((VFile *)(uintptr_t)r0, (uint8_t *)(uintptr_t)r1, r2);
            return;
        case IMP_AAsset_seek:
            ctx->r[0] = (uint32_t)vfile_seek((VFile *)(uintptr_t)r0, (int32_t)r1, (int)r2);
            return;
        case IMP_AAsset_getLength: {
            VFile *vf = (VFile *)(uintptr_t)r0;
            ctx->r[0] = (vf && vf->used) ? vf->size : 0u;
            return;
        }
        case IMP_AAsset_close:
            vfile_close((VFile *)(uintptr_t)r0);
            ctx->r[0] = 0;
            return;
        case IMP_AAsset_openFileDescriptor:
            ctx->r[0] = (uint32_t)-1;
            return;

        /* Math */
        case IMP_sin:    arm_ret_d(ctx, sin(arm_get_d0(ctx))); return;
        case IMP_cos:    arm_ret_d(ctx, cos(arm_get_d0(ctx))); return;
        case IMP_cosf:   arm_ret_f(ctx, cosf(arm_get_f(r0))); return;
        case IMP_atan2:  arm_ret_d(ctx, atan2(arm_get_d0(ctx), arm_get_d1(ctx))); return;
        case IMP_atan2f: arm_ret_f(ctx, atan2f(arm_get_f(r0), arm_get_f(r1))); return;
        case IMP_sqrt:   arm_ret_d(ctx, sqrt(arm_get_d0(ctx))); return;
        case IMP_pow:    arm_ret_d(ctx, pow(arm_get_d0(ctx), arm_get_d1(ctx))); return;
        case IMP_powf:   arm_ret_f(ctx, powf(arm_get_f(r0), arm_get_f(r1))); return;
        case IMP_exp:    arm_ret_d(ctx, exp(arm_get_d0(ctx))); return;
        case IMP_log:    arm_ret_d(ctx, log(arm_get_d0(ctx))); return;
        case IMP_floor:  arm_ret_d(ctx, floor(arm_get_d0(ctx))); return;
        case IMP_roundf: arm_ret_f(ctx, roundf(arm_get_f(r0))); return;
        case IMP_ldexp:  arm_ret_d(ctx, ldexp(arm_get_d0(ctx), (int)r2)); return;

        /* Time & Sleep */
        case IMP_time: {
            time_t t = time(NULL);
            if (r0) *(uint32_t *)(uintptr_t)r0 = (uint32_t)t;
            ctx->r[0] = (uint32_t)t;
            return;
        }
        case IMP_localtime: {
            static struct tm s_tm;
            time_t t = r0 ? (time_t)(*(const uint32_t *)(uintptr_t)r0) : time(NULL);
            struct tm *res = localtime(&t);
            if (res) s_tm = *res;
            ctx->r[0] = (uint32_t)(uintptr_t)&s_tm;
            return;
        }
        case IMP_mktime:
            ctx->r[0] = (uint32_t)mktime((struct tm *)(uintptr_t)r0);
            return;
        case IMP_clock:
            ctx->r[0] = sceKernelGetSystemTimeLow();
            return;
        case IMP_clock_gettime: {
            u64 us = sceKernelGetSystemTimeWide();
            if (r1) {
                *(uint32_t *)(uintptr_t)r1 = (uint32_t)(us / 1000000ULL);
                *(uint32_t *)(uintptr_t)(r1 + 4u) = (uint32_t)((us % 1000000ULL) * 1000ULL);
            }
            ctx->r[0] = 0;
            return;
        }
        case IMP_usleep:
            sceKernelDelayThread(r0 ? r0 : 100u);
            ctx->r[0] = 0;
            return;

        /* OpenSL ES */
        case IMP_slCreateEngine:
            kof_audio_sl_create_engine(ctx);
            return;

        /* Pthread & C++ ABI */
        case IMP_pthread_mutex_init:
        case IMP_pthread_mutex_destroy:
        case IMP_pthread_mutex_lock:
        case IMP_pthread_mutex_unlock:
        case IMP_pthread_create:
        case IMP___cxa_atexit:
        case IMP___cxa_finalize:
        case IMP___cxa_guard_release:
        case IMP_select:
        case IMP_raise:
            ctx->r[0] = 0;
            return;
        case IMP___cxa_guard_acquire:
            if (r0 && *(uint8_t *)(uintptr_t)r0 == 0) {
                *(uint8_t *)(uintptr_t)r0 = 1;
                ctx->r[0] = 1;
            } else {
                ctx->r[0] = 0;
            }
            return;
        case IMP_qsort:
            /* Simple insertion sort invoking ARM comparator r3(a, b) */
            if (r0 && r1 > 1u && r2 > 0u && r3 && r2 <= 256u) {
                uint8_t *base = (uint8_t *)(uintptr_t)r0;
                uint8_t tmp[256];
                for (uint32_t i = 1; i < r1; i++) {
                    memcpy(tmp, base + i * r2, r2);
                    int32_t j = (int32_t)i - 1;
                    while (j >= 0) {
                        uint32_t sr[4] = { ctx->r[0], ctx->r[1], ctx->r[2], ctx->r[3] };
                        ctx->r[0] = (uint32_t)(uintptr_t)(base + (uint32_t)j * r2);
                        ctx->r[1] = (uint32_t)(uintptr_t)tmp;
                        arm_call(ctx, r3);
                        int32_t cmp = (int32_t)ctx->r[0];
                        memcpy(ctx->r, sr, sizeof(sr));
                        if (cmp <= 0) break;
                        memcpy(base + (uint32_t)(j + 1) * r2, base + (uint32_t)j * r2, r2);
                        j--;
                    }
                    memcpy(base + (uint32_t)(j + 1) * r2, tmp, r2);
                }
            }
            ctx->r[0] = 0;
            return;
        case IMP_abort:
        case IMP___stack_chk_fail:
            kof_log("FATAL: %s called!\n", g_kof_import_names[imp_idx]);
            ctx->halted = 1;
            return;
        default:
            kof_log("UNIMPL IMPORT #%u (%s)\n", imp_idx, imp_idx < NUM_KOF_IMPORTS ? g_kof_import_names[imp_idx] : "?");
            ctx->r[0] = 0;
            return;
    }
}
