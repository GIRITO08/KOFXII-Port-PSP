#ifndef ARM_CTX_H
#define ARM_CTX_H

#include <stdint.h>
#include <stddef.h>

#define CPSR_N (1u << 31)
#define CPSR_Z (1u << 30)
#define CPSR_C (1u << 29)
#define CPSR_V (1u << 28)
#define CPSR_T (1u << 5)

#define IAT_TAG_BASE  0xFE000000u
#define JNI_TAG_BASE  0xFD000000u
#define SL_TAG_BASE   0xFC000000u
#define TAG_MASK      0xFF000000u
#define SENTINEL_LR   0xDEADBEF0u

typedef struct ArmCtx {
    uint32_t r[16];     /* r0..r12, r13=SP, r14=LR, r15=PC */
    uint32_t cpsr;
    uint8_t *image;     /* Base pointer of loaded libmain.so in PSP RAM */
    uint32_t mem_size;  /* Total virtual image size (KOF_IMAGE_SIZE) */
    uint32_t code_end;  /* End of .text section (KOF_CODE_END) */
    uint64_t insn_count;
    int halted;
} ArmCtx;

typedef void (*RecompFn)(ArmCtx *ctx);
extern RecompFn *g_recomp_table_arm;
extern RecompFn *g_recomp_table_thumb;

void arm_interp_run(ArmCtx *ctx, uint32_t stop_pc);
void arm_call(ArmCtx *ctx, uint32_t target);

void kof_import_call(ArmCtx *ctx, uint32_t imp_idx);
void kof_jni_call(ArmCtx *ctx, uint32_t jni_fn_idx);
void kof_sl_call(ArmCtx *ctx, uint32_t sl_fn_idx);
void kof_log(const char *fmt, ...);

#endif
