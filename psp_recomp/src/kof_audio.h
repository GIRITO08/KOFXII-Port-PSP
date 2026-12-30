#ifndef KOF_AUDIO_H
#define KOF_AUDIO_H

#include "arm_ctx.h"
#include <stdint.h>

void kof_audio_init(void);
void kof_audio_shutdown(void);
void kof_audio_poll(ArmCtx *ctx);
void kof_audio_sl_create_engine(ArmCtx *ctx);
void kof_audio_sl_call(ArmCtx *ctx, uint32_t fn_idx);
void kof_audio_play_bgm_obb(uint32_t first_clus, uint32_t fsize, const char *name);
void kof_audio_stop_bgm(void);

extern uint32_t g_sl_iid_engine;
extern uint32_t g_sl_iid_bq;
extern uint32_t g_sl_iid_vol;
extern uint32_t g_sl_iid_play;

#endif
