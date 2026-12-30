#include "kof_movie.h"
#include "kof_gles.h"
#include <pspkernel.h>
#include <pspdisplay.h>
#include <pspgu.h>
#include <pspaudio.h>
#include <pspctrl.h>
#include <pspiofilemgr.h>
#include <malloc.h>
#include <stdint.h>
#include <string.h>

typedef struct {
    char     magic[4];   /* "KVF1" */
    uint16_t w, h, fps, sr;
    uint32_t nframes, spf;
} KvfHeader;

typedef struct {
    int16_t u, v;
    uint32_t col;
    int16_t x, y, z;
} MovieVert;

static unsigned int __attribute__((aligned(16))) g_mov_list[4096];

void kof_movie_play_intro(void) {
    SceUID fd = sceIoOpen("data/intro.kvf", PSP_O_RDONLY, 0);
    if (fd < 0) return;

    KvfHeader hdr;
    if (sceIoRead(fd, &hdr, sizeof(hdr)) != (int)sizeof(hdr) ||
        memcmp(hdr.magic, "KVF1", 4) != 0 || hdr.w == 0 || hdr.h == 0 || hdr.w > 256 || hdr.h > 256) {
        sceIoClose(fd);
        return;
    }

    uint32_t vbytes = (uint32_t)hdr.w * (uint32_t)hdr.h * 2u;
    uint32_t abytes = hdr.spf * 2u;
    uint16_t *vbuf = (uint16_t *)memalign(64, vbytes);
    uint16_t *tex  = (uint16_t *)memalign(64, 256u * 256u * 2u);
    int16_t  *abuf = (int16_t *)memalign(64, abytes);
    /* Upsample mono 22050Hz -> stereo 44100Hz in 512-sample chunks */
    int16_t  *sbuf = (int16_t *)memalign(64, 4096u * 2u * 2u);
    if (!vbuf || !tex || !abuf || !sbuf) {
        free(vbuf); free(tex); free(abuf); free(sbuf);
        sceIoClose(fd);
        return;
    }
    memset(tex, 0, 256u * 256u * 2u);

    int ach = sceAudioChReserve(PSP_AUDIO_NEXT_CHANNEL, 512, PSP_AUDIO_FORMAT_STEREO);
    SceCtrlData pad;
    uint32_t prev_btn = 0xFFFFFFFFu; /* ignore held buttons on entry */
    int a_acc = 0;

    for (uint32_t f = 0; f < hdr.nframes; f++) {
        sceCtrlPeekBufferPositive(&pad, 1);
        uint32_t newly = pad.Buttons & ~prev_btn;
        prev_btn = pad.Buttons;
        if (newly & (PSP_CTRL_CROSS | PSP_CTRL_START | PSP_CTRL_CIRCLE)) break;

        if (sceIoRead(fd, vbuf, vbytes) != (int)vbytes) break;
        if (sceIoRead(fd, abuf, abytes) != (int)abytes) break;

        /* Copy 240x136 RGB565 into 256x256 linear texture (swap R/B for PSP GU_PSM_5650 BGR565) */
        for (int y = 0; y < (int)hdr.h; y++) {
            const uint16_t *s = vbuf + y * hdr.w;
            uint16_t *d = tex + y * 256;
            for (int x = 0; x < (int)hdr.w; x++) {
                uint16_t p = s[x];
                d[x] = (uint16_t)(((p & 0x1Fu) << 11) | (p & 0x07E0u) | ((p >> 11) & 0x1Fu));
            }
        }
        sceKernelDcacheWritebackRange(tex, 256u * 256u * 2u);

        sceGuStart(GU_DIRECT, g_mov_list);
        sceGuOffset(2048 - 240, 2048 - 136);
        sceGuViewport(2048, 2048, 480, 272);
        sceGuClearColor(0xFF000000u);
        sceGuClear(GU_COLOR_BUFFER_BIT);
        sceGuEnable(GU_TEXTURE_2D);
        sceGuDisable(GU_BLEND);
        sceGuDisable(GU_ALPHA_TEST);
        sceGuDisable(GU_DEPTH_TEST);
        sceGuDisable(GU_CULL_FACE);
        sceGuDisable(GU_FOG);
        sceGuDisable(GU_SCISSOR_TEST);
        sceGuColor(0xFFFFFFFFu);
        sceGuTexMode(GU_PSM_5650, 0, 0, GU_FALSE);
        sceGuTexImage(0, 256, 256, 256, tex);
        sceGuTexFunc(GU_TFX_REPLACE, GU_TCC_RGB);
        sceGuTexWrap(GU_CLAMP, GU_CLAMP);
        sceGuTexFilter(GU_LINEAR, GU_LINEAR);
        sceGuTexScale(1.0f, 1.0f);
        sceGuTexOffset(0.0f, 0.0f);
        sceGuTexFlush();

        MovieVert *v = (MovieVert *)sceGuGetMemory(6 * sizeof(MovieVert));
        int16_t uw = (int16_t)hdr.w, vh = (int16_t)hdr.h;
        v[0] = (MovieVert){ 0,  0,  0xFFFFFFFFu,   0,   0, 0 };
        v[1] = (MovieVert){ uw, 0,  0xFFFFFFFFu, 480,   0, 0 };
        v[2] = (MovieVert){ 0,  vh, 0xFFFFFFFFu,   0, 272, 0 };
        v[3] = (MovieVert){ uw, 0,  0xFFFFFFFFu, 480,   0, 0 };
        v[4] = (MovieVert){ uw, vh, 0xFFFFFFFFu, 480, 272, 0 };
        v[5] = (MovieVert){ 0,  vh, 0xFFFFFFFFu,   0, 272, 0 };
        sceGuDrawArray(GU_TRIANGLES, GU_TEXTURE_16BIT | GU_COLOR_8888 | GU_VERTEX_16BIT | GU_TRANSFORM_2D, 6, 0, v);
        sceGuFinish();
        sceGuSync(0, 0);
        sceDisplayWaitVblankStart();
        sceGuSwapBuffers();

        /* Play audio for this frame (upsample 22050 mono -> 44100 stereo, syncs video pacing!) */
        if (ach >= 0) {
            for (uint32_t i = 0; i < hdr.spf; i++) {
                int16_t smp = abuf[i];
                sbuf[a_acc * 2]     = smp;
                sbuf[a_acc * 2 + 1] = smp;
                a_acc++;
                sbuf[a_acc * 2]     = smp;
                sbuf[a_acc * 2 + 1] = smp;
                a_acc++;
                if (a_acc >= 512) {
                    sceAudioOutputBlocking(ach, PSP_AUDIO_VOLUME_MAX, sbuf);
                    a_acc -= 512;
                    if (a_acc > 0) memmove(sbuf, sbuf + 1024, (size_t)a_acc * 4u);
                }
            }
        } else {
            sceKernelDelayThread(1000000u / hdr.fps);
        }
    }

    if (ach >= 0) sceAudioChRelease(ach);
    free(vbuf); free(tex); free(abuf); free(sbuf);
    sceIoClose(fd);

    /* Restore default GU state for game */
    sceGuStart(GU_DIRECT, g_mov_list);
    sceGuTexFunc(GU_TFX_MODULATE, GU_TCC_RGBA);
    sceGuEnable(GU_SCISSOR_TEST);
    sceGuScissor(0, 0, 480, 272);
    sceGuFinish();
    sceGuSync(0, 0);
}
