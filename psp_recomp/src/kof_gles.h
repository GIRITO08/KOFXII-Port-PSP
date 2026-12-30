#ifndef KOF_GLES_H
#define KOF_GLES_H

#include "arm_ctx.h"

void kof_gles_init(void);
void kof_gles_shutdown(void);
void kof_gles_begin_frame(void);
void kof_gles_draw_cursor(float x, float y, int pressed);
void kof_gles_draw_focus_rect(float x, float y, float w, float h, int pressed);
void kof_gles_end_frame(void);
int  kof_gles_dispatch(ArmCtx *ctx, uint32_t imp_idx);

#endif
