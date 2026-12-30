#ifndef KOF_RUNTIME_H
#define KOF_RUNTIME_H

#include "arm_ctx.h"

void     kof_runtime_init(void);
void     kof_runtime_shutdown(void);
int      kof_should_quit(void);
uint32_t kof_get_jni_env(void);
uint32_t kof_get_dummy_activity(void);
uint32_t kof_get_dummy_asset_mgr(void);
uint32_t kof_make_jstring(const char *s);
uint32_t kof_make_jarray(const void *data, uint32_t count, uint32_t elem_sz);
void     kof_free_jarray(uint32_t arr);
void     kof_set_active_ctx(ArmCtx *ctx);
uint32_t kof_resolve_glob_dat(uint32_t imp_idx);

#endif
