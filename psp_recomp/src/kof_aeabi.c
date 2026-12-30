#include "arm_ctx.h"
#include <stdint.h>
#include <string.h>

static inline void aeabi_ret(ArmCtx *ctx) {
    uint32_t lr = ctx->r[14];
    if (lr == SENTINEL_LR) { ctx->r[15] = SENTINEL_LR; return; }
    if (lr & 1u) { ctx->cpsr |= CPSR_T; ctx->r[15] = lr & ~1u; }
    else         { ctx->cpsr &= ~CPSR_T; ctx->r[15] = lr & ~3u; }
}

static inline float  u2f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }
static inline uint32_t f2u(float f)  { uint32_t u; memcpy(&u, &f, 4); return u; }
static inline double r2d(uint32_t lo, uint32_t hi) {
    uint64_t u = (uint64_t)lo | ((uint64_t)hi << 32);
    double d; memcpy(&d, &u, 8); return d;
}
static inline void d2r(ArmCtx *ctx, double d) {
    uint64_t u; memcpy(&u, &d, 8);
    ctx->r[0] = (uint32_t)u;
    ctx->r[1] = (uint32_t)(u >> 32);
}

/* Integer division */
static void fn_aeabi_uidiv(ArmCtx *ctx) {
    uint32_t a = ctx->r[0], b = ctx->r[1];
    ctx->r[0] = b ? (a / b) : 0u;
    aeabi_ret(ctx);
}
static void fn_aeabi_uidivmod(ArmCtx *ctx) {
    uint32_t a = ctx->r[0], b = ctx->r[1];
    ctx->r[0] = b ? (a / b) : 0u;
    ctx->r[1] = b ? (a % b) : a;
    aeabi_ret(ctx);
}
static void fn_aeabi_idiv(ArmCtx *ctx) {
    int32_t a = (int32_t)ctx->r[0], b = (int32_t)ctx->r[1];
    ctx->r[0] = b ? (uint32_t)(a / b) : 0u;
    aeabi_ret(ctx);
}
static void fn_aeabi_idivmod(ArmCtx *ctx) {
    int32_t a = (int32_t)ctx->r[0], b = (int32_t)ctx->r[1];
    ctx->r[0] = b ? (uint32_t)(a / b) : 0u;
    ctx->r[1] = b ? (uint32_t)(a % b) : (uint32_t)a;
    aeabi_ret(ctx);
}

/* Double-precision arithmetic */
static void fn_aeabi_drsub(ArmCtx *ctx) { d2r(ctx, r2d(ctx->r[2], ctx->r[3]) - r2d(ctx->r[0], ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_dsub(ArmCtx *ctx)  { d2r(ctx, r2d(ctx->r[0], ctx->r[1]) - r2d(ctx->r[2], ctx->r[3])); aeabi_ret(ctx); }
static void fn_aeabi_dadd(ArmCtx *ctx)  { d2r(ctx, r2d(ctx->r[0], ctx->r[1]) + r2d(ctx->r[2], ctx->r[3])); aeabi_ret(ctx); }
static void fn_aeabi_dmul(ArmCtx *ctx)  { d2r(ctx, r2d(ctx->r[0], ctx->r[1]) * r2d(ctx->r[2], ctx->r[3])); aeabi_ret(ctx); }
static void fn_aeabi_ddiv(ArmCtx *ctx)  { d2r(ctx, r2d(ctx->r[0], ctx->r[1]) / r2d(ctx->r[2], ctx->r[3])); aeabi_ret(ctx); }
static void fn_aeabi_ui2d(ArmCtx *ctx)  { d2r(ctx, (double)ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_i2d(ArmCtx *ctx)   { d2r(ctx, (double)(int32_t)ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_f2d(ArmCtx *ctx)   { d2r(ctx, (double)u2f(ctx->r[0])); aeabi_ret(ctx); }
static void fn_aeabi_ul2d(ArmCtx *ctx)  { uint64_t u = (uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32); d2r(ctx, (double)u); aeabi_ret(ctx); }
static void fn_aeabi_l2d(ArmCtx *ctx)   { int64_t s = (int64_t)((uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32)); d2r(ctx, (double)s); aeabi_ret(ctx); }
static void fn_aeabi_d2iz(ArmCtx *ctx)  { ctx->r[0] = (uint32_t)(int32_t)r2d(ctx->r[0], ctx->r[1]); aeabi_ret(ctx); }
static void fn_aeabi_d2uiz(ArmCtx *ctx) { ctx->r[0] = (uint32_t)r2d(ctx->r[0], ctx->r[1]); aeabi_ret(ctx); }
static void fn_aeabi_d2f(ArmCtx *ctx)   { ctx->r[0] = f2u((float)r2d(ctx->r[0], ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_dcmpeq(ArmCtx *ctx){ ctx->r[0] = (r2d(ctx->r[0], ctx->r[1]) == r2d(ctx->r[2], ctx->r[3])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_dcmplt(ArmCtx *ctx){ ctx->r[0] = (r2d(ctx->r[0], ctx->r[1]) <  r2d(ctx->r[2], ctx->r[3])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_dcmple(ArmCtx *ctx){ ctx->r[0] = (r2d(ctx->r[0], ctx->r[1]) <= r2d(ctx->r[2], ctx->r[3])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_dcmpge(ArmCtx *ctx){ ctx->r[0] = (r2d(ctx->r[0], ctx->r[1]) >= r2d(ctx->r[2], ctx->r[3])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_dcmpgt(ArmCtx *ctx){ ctx->r[0] = (r2d(ctx->r[0], ctx->r[1]) >  r2d(ctx->r[2], ctx->r[3])) ? 1u : 0u; aeabi_ret(ctx); }

/* Single-precision arithmetic (uses PSP hardware FPU!) */
static void fn_aeabi_frsub(ArmCtx *ctx) { ctx->r[0] = f2u(u2f(ctx->r[1]) - u2f(ctx->r[0])); aeabi_ret(ctx); }
static void fn_aeabi_fsub(ArmCtx *ctx)  { ctx->r[0] = f2u(u2f(ctx->r[0]) - u2f(ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_fadd(ArmCtx *ctx)  { ctx->r[0] = f2u(u2f(ctx->r[0]) + u2f(ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_fmul(ArmCtx *ctx)  { ctx->r[0] = f2u(u2f(ctx->r[0]) * u2f(ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_fdiv(ArmCtx *ctx)  { ctx->r[0] = f2u(u2f(ctx->r[0]) / u2f(ctx->r[1])); aeabi_ret(ctx); }
static void fn_aeabi_ui2f(ArmCtx *ctx)  { ctx->r[0] = f2u((float)ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_i2f(ArmCtx *ctx)   { ctx->r[0] = f2u((float)(int32_t)ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_ul2f(ArmCtx *ctx)  { uint64_t u = (uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32); ctx->r[0] = f2u((float)u); aeabi_ret(ctx); }
static void fn_aeabi_l2f(ArmCtx *ctx)   { int64_t s = (int64_t)((uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32)); ctx->r[0] = f2u((float)s); aeabi_ret(ctx); }
static void fn_aeabi_f2iz(ArmCtx *ctx)  { ctx->r[0] = (uint32_t)(int32_t)u2f(ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_f2uiz(ArmCtx *ctx) { ctx->r[0] = (uint32_t)u2f(ctx->r[0]); aeabi_ret(ctx); }
static void fn_aeabi_fcmpeq(ArmCtx *ctx){ ctx->r[0] = (u2f(ctx->r[0]) == u2f(ctx->r[1])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_fcmplt(ArmCtx *ctx){ ctx->r[0] = (u2f(ctx->r[0]) <  u2f(ctx->r[1])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_fcmple(ArmCtx *ctx){ ctx->r[0] = (u2f(ctx->r[0]) <= u2f(ctx->r[1])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_fcmpge(ArmCtx *ctx){ ctx->r[0] = (u2f(ctx->r[0]) >= u2f(ctx->r[1])) ? 1u : 0u; aeabi_ret(ctx); }
static void fn_aeabi_fcmpgt(ArmCtx *ctx){ ctx->r[0] = (u2f(ctx->r[0]) >  u2f(ctx->r[1])) ? 1u : 0u; aeabi_ret(ctx); }

/* 64-bit integer multiply/divide */
static void fn_aeabi_lmul(ArmCtx *ctx) {
    uint64_t a = (uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32);
    uint64_t b = (uint64_t)ctx->r[2] | ((uint64_t)ctx->r[3] << 32);
    uint64_t r = a * b;
    ctx->r[0] = (uint32_t)r; ctx->r[1] = (uint32_t)(r >> 32);
    aeabi_ret(ctx);
}
static void fn_aeabi_ldivmod(ArmCtx *ctx) {
    int64_t a = (int64_t)((uint64_t)ctx->r[0] | ((uint64_t)ctx->r[1] << 32));
    int64_t b = (int64_t)((uint64_t)ctx->r[2] | ((uint64_t)ctx->r[3] << 32));
    int64_t q = b ? (a / b) : 0;
    int64_t r = b ? (a % b) : a;
    ctx->r[0] = (uint32_t)q; ctx->r[1] = (uint32_t)((uint64_t)q >> 32);
    ctx->r[2] = (uint32_t)r; ctx->r[3] = (uint32_t)((uint64_t)r >> 32);
    aeabi_ret(ctx);
}

void kof_register_aeabi(void) {
    if (!g_recomp_table_arm) return;
    g_recomp_table_arm[0x150BB8u >> 2] = fn_aeabi_uidiv;
    g_recomp_table_arm[0x150C60u >> 2] = fn_aeabi_uidivmod;
    g_recomp_table_arm[0x150C80u >> 2] = fn_aeabi_idiv;
    g_recomp_table_arm[0x150D5Cu >> 2] = fn_aeabi_idivmod;
    g_recomp_table_arm[0x150D7Cu >> 2] = fn_aeabi_drsub;
    g_recomp_table_arm[0x150D84u >> 2] = fn_aeabi_dsub;
    g_recomp_table_arm[0x150D88u >> 2] = fn_aeabi_dadd;
    g_recomp_table_arm[0x151034u >> 2] = fn_aeabi_ui2d;
    g_recomp_table_arm[0x151058u >> 2] = fn_aeabi_i2d;
    g_recomp_table_arm[0x151080u >> 2] = fn_aeabi_f2d;
    g_recomp_table_arm[0x1510C0u >> 2] = fn_aeabi_ul2d;
    g_recomp_table_arm[0x1510D4u >> 2] = fn_aeabi_l2d;
    g_recomp_table_arm[0x151134u >> 2] = fn_aeabi_dmul;
    g_recomp_table_arm[0x1513A0u >> 2] = fn_aeabi_ddiv;
    g_recomp_table_arm[0x15166Cu >> 2] = fn_aeabi_dcmpeq;
    g_recomp_table_arm[0x151680u >> 2] = fn_aeabi_dcmplt;
    g_recomp_table_arm[0x151694u >> 2] = fn_aeabi_dcmple;
    g_recomp_table_arm[0x1516A8u >> 2] = fn_aeabi_dcmpge;
    g_recomp_table_arm[0x1516BCu >> 2] = fn_aeabi_dcmpgt;
    g_recomp_table_arm[0x1516D0u >> 2] = fn_aeabi_d2iz;
    g_recomp_table_arm[0x15172Cu >> 2] = fn_aeabi_d2f;
    g_recomp_table_arm[0x1517CCu >> 2] = fn_aeabi_frsub;
    g_recomp_table_arm[0x1517D4u >> 2] = fn_aeabi_fsub;
    g_recomp_table_arm[0x1517D8u >> 2] = fn_aeabi_fadd;
    g_recomp_table_arm[0x151968u >> 2] = fn_aeabi_ui2f;
    g_recomp_table_arm[0x151970u >> 2] = fn_aeabi_i2f;
    g_recomp_table_arm[0x151990u >> 2] = fn_aeabi_ul2f;
    g_recomp_table_arm[0x1519A0u >> 2] = fn_aeabi_l2f;
    g_recomp_table_arm[0x151A1Cu >> 2] = fn_aeabi_fmul;
    g_recomp_table_arm[0x151BB4u >> 2] = fn_aeabi_fdiv;
    g_recomp_table_arm[0x151DACu >> 2] = fn_aeabi_fcmpeq;
    g_recomp_table_arm[0x151DC0u >> 2] = fn_aeabi_fcmplt;
    g_recomp_table_arm[0x151DD4u >> 2] = fn_aeabi_fcmple;
    g_recomp_table_arm[0x151DE8u >> 2] = fn_aeabi_fcmpge;
    g_recomp_table_arm[0x151DFCu >> 2] = fn_aeabi_fcmpgt;
    g_recomp_table_arm[0x151E10u >> 2] = fn_aeabi_f2iz;
    g_recomp_table_arm[0x151E6Cu >> 2] = fn_aeabi_f2uiz;
    g_recomp_table_arm[0x151EC0u >> 2] = fn_aeabi_ldivmod;
    g_recomp_table_arm[0x151F14u >> 2] = fn_aeabi_lmul;
    g_recomp_table_arm[0x153464u >> 2] = fn_aeabi_d2uiz;
}
