#include "recomp_helpers.h"
#include "recomp_decls.h"

void fn_11D994(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11D99Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11D99Cu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_rd32(r4 + 92u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r1 = rc_rd32(base + 0x11D9F8u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r4 + 72u);
  r14 = (base + 0x11D9AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x11D9AAu, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r4 + 68u);
  r14 = (base + 0x11D9B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11D9B2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11D9BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x11D9BAu, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r1 = rc_rd32(base + 0x11D9F8u);
  rc_wr32(r13 + 4u, r0);
  r0 = rc_rd32(r4 + 72u);
  r14 = (base + 0x11D9C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x11D9C8u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r4 + 68u);
  r14 = (base + 0x11D9D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11D9D0u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11D9D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x11D9D8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x11D9E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DD4(ctx); if (!rc_finish_call(ctx, base + 0x11D9E0u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11D9F6;
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r5 + r3));
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 0u, r3, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32(base + 0x11D9FCu);
  r1 = rc_rd16((r6 + r3));
  r2 |= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16((r6 + r3), (uint16_t)r2);
L_11D9F6:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DA00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DA00(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_rd32(r4 + 72u);
  r14 = (base + 0x11DA0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DA0Eu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r4 + 72u, r0);
  r0 = rc_rd32(r4 + 68u);
  r14 = (base + 0x11DA18u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11DA18u, r13)) return; RC_RELOAD_REGS();
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DA22u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DFC(ctx); if (!rc_finish_call(ctx, base + 0x11DA22u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DA28;
  rc_wr32(r4 + 72u, r6);
L_11DA28:
  r0 = rc_rd32(r4 + 72u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DA30u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x11DA30u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DA3C;
  r3 = rc_rd32(base + 0x11DA40u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r4 + 72u, r3);
  goto L_11DA3E;
L_11DA3C:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_11DA3E:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DA48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DA48(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 36u;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 24u, r1);
  rc_wr32(r13 + 16u, r2);
  rc_wr32(r13 + 28u, r3);
  r14 = (base + 0x11DA58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11DA58u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 12u, r0);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DA60;
  goto L_11DB92;
L_11DA60:
  r3 = 182u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  { uint32_t _c = (r3 >> 13) & 1u; r1 = r3 << 19; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11DA6C;
  goto L_11DB92;
L_11DA6C:
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r7 = rc_rd8((r5 + r3));
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_rd32(r13 + 16u);
  r3 &= r7; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r3 = rc_add_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r3 >> 27) & 1u; r7 = r3 << 5; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_add_f(&cpsr, r7, r3, 0u);
  r2 = 142u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r7 >> 29) & 1u; r7 = r7 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  r7 = rc_add_f(&cpsr, r7, r2, 0u);
  r1 &= r3; cpsr = rc_set_nz(cpsr, r1);
  r6 = rc_rd32(r5 + 92u);
  r7 = rc_add_f(&cpsr, r0, r7, 0u);
  rc_wr32(r13 + 20u, r1);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DAE4;
  r4 = 238u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r2 = rc_rd16((r5 + r4));
  { uint32_t _c = (r2 >> 16) & 1u; r3 = r2 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 98u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DAA8;
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr16((r5 + r4), (uint16_t)r2);
L_11DAA8:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DAB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A648(ctx); if (!rc_finish_call(ctx, base + 0x11DAB0u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DAB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A71C(ctx); if (!rc_finish_call(ctx, base + 0x11DAB8u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DABEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C488(ctx); if (!rc_finish_call(ctx, base + 0x11DABEu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DACE;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DAC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A488(ctx); if (!rc_finish_call(ctx, base + 0x11DAC8u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DACEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C4AA(ctx); if (!rc_finish_call(ctx, base + 0x11DACEu, r13)) return; RC_RELOAD_REGS();
L_11DACE:
  r1 = (uint32_t)rc_rds16((r5 + r4));
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DAD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A6A8(ctx); if (!rc_finish_call(ctx, base + 0x11DAD6u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 184u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DAE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D6B4(ctx); if (!rc_finish_call(ctx, base + 0x11DAE4u, r13)) return; RC_RELOAD_REGS();
L_11DAE4:
  r3 = 250u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r5 + r3));
  r4 = rc_rd32(r7 + 92u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11DB04;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DAF6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DAF6u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x11DB9Cu);
  r2 = rc_rd32(base + 0x11DB98u);
  r14 = (base + 0x11DAFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1513A0(ctx); if (!rc_finish_call(ctx, base + 0x11DAFEu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DB02u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11DB02u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11DB04:
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DB0Cu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x13C56Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DB24;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DB16u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DB16u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11DBA0u);
  r3 = rc_rd32(base + 0x11DBA4u);
  r14 = (base + 0x11DB1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1513A0(ctx); if (!rc_finish_call(ctx, base + 0x11DB1Eu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DB22u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11DB22u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11DB24:
  r3 = rc_rd32(base + 0x11DBA8u);
  r0 = rc_rd32(r13 + 24u);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r1 = rc_rd32(r13 + 28u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r4);
  r14 = (base + 0x11DB34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D6E8(ctx); if (!rc_finish_call(ctx, base + 0x11DB34u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DB38u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x11DB38u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 20u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DB4A;
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DB4Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x10BAD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_11DB4A:
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DB52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A678(ctx); if (!rc_finish_call(ctx, base + 0x11DB52u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_sub_f(&cpsr, 0u, r4, 0u);
  r14 = (base + 0x11DB58u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11DB58u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DB60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DA00(ctx); if (!rc_finish_call(ctx, base + 0x11DB60u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DB92;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_rd32(r13 + 16u);
  r14 = (base + 0x11DB6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D7E4(ctx); if (!rc_finish_call(ctx, base + 0x11DB6Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DB92;
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = 12u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x11DB7Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2A88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(r13 + 16u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11DB92;
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 70u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16(r3 + 44u, (uint16_t)r2);
  r5 = rc_add_f(&cpsr, r5, 252u, 0u);
  r3 = rc_rd32(r5 + 32u);
  r2 = 16u; cpsr = rc_set_nz(cpsr, r2);
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r5 + 32u, r3);
L_11DB92:
  r13 += 36u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DBB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DBB0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11DBBAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11DBBAu, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r1 = rc_rd32(r4 + 96u);
  rc_wr32(r13 + 4u, r0);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DBC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DBC8u, r13)) return; RC_RELOAD_REGS();
  r3 = 176u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 96u, r0);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = (uint32_t)rc_rds16((r6 + r3));
  r14 = (base + 0x11DBD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11DBD6u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DBE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DFC(ctx); if (!rc_finish_call(ctx, base + 0x11DBE0u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DBEA;
  rc_wr32(r4 + 96u, r7);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_11DC02;
L_11DBEA:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DBF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DD4(ctx); if (!rc_finish_call(ctx, base + 0x11DBF2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DC02;
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DC02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10B508(ctx); if (!rc_finish_call(ctx, base + 0x11DC02u, r13)) return; RC_RELOAD_REGS();
L_11DC02:
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DC04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DC04(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_rd32(r4 + 120u);
  r14 = (base + 0x11DC14u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DC14u, r13)) return; RC_RELOAD_REGS();
  r3 = 191u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 120u, r0);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = (uint32_t)rc_rds16((r6 + r3));
  r14 = (base + 0x11DC22u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11DC22u, r13)) return; RC_RELOAD_REGS();
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DC2Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DFC(ctx); if (!rc_finish_call(ctx, base + 0x11DC2Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DC36;
  rc_wr32(r4 + 120u, r6);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_11DC44;
L_11DC36:
  r1 = 254u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x11DC40u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x11DC40u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 0u : 1u);
L_11DC44:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DC46u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DC46(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x11DC50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11DC50u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r5 + 92u);
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  r2 = rc_rd32(r2 + 36u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11DC80;
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DC80;
  r3 = 189u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r5 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DC80;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DC76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10B4E0(ctx); if (!rc_finish_call(ctx, base + 0x11DC76u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r4 &= r0; cpsr = rc_set_nz(cpsr, r4);
  goto L_11DC82;
L_11DC80:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
L_11DC82:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DC86u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DC86(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DC88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DC88(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  r2 = rc_rd32(r2 + 36u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11DCB4;
  r2 = rc_rd32(base + 0x11DCB8u);
  r2 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DCB4;
  r2 = 250u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DCB4;
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r2));
  { uint32_t _c = (r3 >> 30) & 1u; r0 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_sub_f(&cpsr, r0, r3, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_11DCB4:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DCBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DCBC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = rc_rd32(base + 0x11DD9Cu);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd8((r0 + r3));
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32(r13 + 0u, r3);
  r14 = (base + 0x11DCD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x11DCD2u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DD7A;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DCDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DC88(ctx); if (!rc_finish_call(ctx, base + 0x11DCDCu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DD7A;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DD98;
  goto L_11DD7A;
L_11DCE6:
  r1 = rc_rd32(r13 + 0u);
  { uint32_t _c = (r1 >> 8) & 1u; r3 = r1 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 4u, r3);
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r3));
  r1 = rc_rd32(r13 + 4u);
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, r1, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11DD32;
  r2 = r13;
  r2 = rc_rd8(r2 + 0u);
  rc_wr8((r4 + r3), (uint8_t)r2);
  rc_wr32(r5 + 88u, r6);
  goto L_11DD98;
L_11DD06:
  r1 = rc_rd32(base + 0x11DDA0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DD0Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D4(ctx); if (!rc_finish_call(ctx, base + 0x11DD0Eu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r5 + 88u, r0);
  r3 = rc_rd8((r4 + r7));
  r1 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = r3 >> 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r7), (uint8_t)r3);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11DD32;
  r2 = r13;
  r3 = rc_rd8(r2 + 0u);
  r2 = 172u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr8((r4 + r2), (uint8_t)r3);
  rc_wr32(r5 + 88u, r1);
L_11DD32:
  r6 = rc_rd32(r5 + 88u);
  r1 = rc_rd32(base + 0x11DDA0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DD3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x11DD3Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DD06;
  goto L_11DD98;
L_11DD42:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_rd32(base + 0x11DDA0u);
  r14 = (base + 0x11DD4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DD4Au, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r7 + 88u, r0);
  r3 = rc_rd8((r4 + r5));
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = r3 >> 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r5), (uint8_t)r3);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11DD6A;
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8((r4 + r5), (uint8_t)r3);
  rc_wr32(r7 + 88u, r2);
  goto L_11DD6A;
L_11DD64:
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
  r5 = 172u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 31) & 1u; r5 = r5 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
L_11DD6A:
  r6 = rc_rd32(r7 + 88u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DD74u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x11DD74u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DD42;
  goto L_11DD98;
L_11DD7A:
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 252u, 0u);
  r0 = rc_rd32(r5 + 88u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11DD86u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DD86u, r13)) return; RC_RELOAD_REGS();
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32(r5 + 88u, r0);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11DD92u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DFC(ctx); if (!rc_finish_call(ctx, base + 0x11DD92u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DCE6;
  goto L_11DD64;
L_11DD98:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DDA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DDA4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(base + 0x11DDB0u);
  r3 = (uint32_t)rc_rds16((r0 + r3));
  { uint32_t _c = (r3 >> 30) & 1u; r0 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 = rc_sub_f(&cpsr, r0, r3, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r0 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DDB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DDB4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(base + 0x11DDC8u);
  r2 = rc_rd8((r0 + r3));
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r0 + r3), (uint8_t)r2);
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 88u, r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DDCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DDCC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r0 + r3), (uint8_t)r2);
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 88u, r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DDDCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DDDC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = 180u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r0 + r2));
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DE08;
  r2 = rc_rd32(base + 0x11DE0Cu);
  r2 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DE08;
  r2 = 250u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11DE08;
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r2));
  { uint32_t _c = (r3 >> 30) & 1u; r0 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_sub_f(&cpsr, r0, r3, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_11DE08:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DE10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DE10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 4u, r2);
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r14 = (base + 0x11DE1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11DE1Eu, r13)) return; RC_RELOAD_REGS();
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DE28u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x11DE28u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DE32;
  r3 = rc_rd32(base + 0x11DEF0u);
  r2 = 20u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r5 + r3), r2);
L_11DE32:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DE3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x11DE3Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DE56;
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 36u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11DEEC;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11DE4Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DDDC(ctx); if (!rc_finish_call(ctx, base + 0x11DE4Eu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DE56;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DEEC;
L_11DE56:
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
  r7 = rc_add_f(&cpsr, r7, 252u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_rd32(r7 + 104u);
  r14 = (base + 0x11DE62u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x11DE62u, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r7 + 104u, r0);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r3, 11u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DE8A;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DE76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110A1C(ctx); if (!rc_finish_call(ctx, base + 0x11DE76u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DE7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x11DE7Eu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DE8A;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11DE88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110A1C(ctx); if (!rc_finish_call(ctx, base + 0x11DE88u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r7 + 104u, r0);
L_11DE8A:
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  r6 = rc_add_f(&cpsr, r6, 252u, 0u);
  r1 = rc_rd32(r6 + 104u);
  r7 = rc_rd32(base + 0x11DEF4u);
  rc_wr32(r13 + 0u, r1);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11DE9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x11DE9Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DEBA;
  r1 = rc_rd32(base + 0x11DEF8u);
  r2 = 148u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r6 + 104u, r7);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds8((r5 + r2));
  r2 = rc_rd32((r4 + r1));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DEEC;
  r0 = rc_rd32(r4 + 64u);
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11DEB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0AD1E8(ctx); if (!rc_finish_call(ctx, base + 0x11DEB8u, r13)) return; RC_RELOAD_REGS();
  goto L_11DEEC;
L_11DEBA:
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  r0 = rc_rd32(r13 + 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11DEC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x11DEC4u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DECA;
  rc_wr32(r6 + 104u, r7);
L_11DECA:
  r1 = rc_rd32(base + 0x11DEF8u);
  r2 = 148u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds8((r5 + r2));
  r2 = rc_rd32((r4 + r1));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DEEC;
  r2 = rc_rd32(r13 + 4u);
  r0 = rc_rd32(r4 + 64u);
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11DEE8;
  r14 = (base + 0x11DEE6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0AD1FE(ctx); if (!rc_finish_call(ctx, base + 0x11DEE6u, r13)) return; RC_RELOAD_REGS();
  goto L_11DEEC;
L_11DEE8:
  r14 = (base + 0x11DEECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0AD214(ctx); if (!rc_finish_call(ctx, base + 0x11DEECu, r13)) return; RC_RELOAD_REGS();
L_11DEEC:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11DF00u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11DF00(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 20u;
  r4 = rc_add_f(&cpsr, r2, 0u, 0u);
  r6 = rc_add_f(&cpsr, r3, 0u, 0u);
  rc_wr32(r13 + 12u, r0);
  rc_wr32(r13 + 8u, r1);
  r14 = (base + 0x11DF10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11DF10u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 12u);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r2 + r3));
  r5 = rc_rd32(r4 + 44u);
  r7 = 128u; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r0));
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r5 &= r7; cpsr = rc_set_nz(cpsr, r5);
  rc_wr32(r13 + 4u, r3);
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11DF68;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DF52;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DF3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DF3Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x11E04Cu);
  r2 = rc_rd32(base + 0x11E048u);
  r14 = (base + 0x11DF44u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11DF44u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DF48u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11DF48u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x11DF52u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DCBC(ctx); if (!rc_finish_call(ctx, base + 0x11DF52u, r13)) return; RC_RELOAD_REGS();
L_11DF52:
  r5 = rc_rd32(r4 + 44u);
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r5 &= r3; cpsr = rc_set_nz(cpsr, r5);
  if (rc_cond(cpsr, 1u)) goto L_11DFAE;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DF62u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DF62u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E050u);
  r3 = rc_rd32(base + 0x11E054u);
  goto L_11DF9C;
L_11DF68:
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DF88;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DF72u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DF72u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E058u);
  r3 = rc_rd32(base + 0x11E05Cu);
  r14 = (base + 0x11DF7Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11DF7Au, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DF7Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11DF7Eu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x11DF88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DCBC(ctx); if (!rc_finish_call(ctx, base + 0x11DF88u, r13)) return; RC_RELOAD_REGS();
L_11DF88:
  r5 = rc_rd32(r4 + 44u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r5 &= r2; cpsr = rc_set_nz(cpsr, r5);
  if (rc_cond(cpsr, 1u)) goto L_11DFAE;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DF98u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DF98u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E060u);
  r3 = rc_rd32(base + 0x11E064u);
L_11DF9C:
  r14 = (base + 0x11DFA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11DFA0u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DFA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11DFA4u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11DFAEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DCBC(ctx); if (!rc_finish_call(ctx, base + 0x11DFAEu, r13)) return; RC_RELOAD_REGS();
L_11DFAE:
  r3 = rc_rd32(r13 + 12u);
  r5 = rc_rd32(r4 + 44u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  r5 &= r7; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11DFF4;
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11DFDE;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DFC6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DFC6u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E068u);
  r3 = rc_rd32(base + 0x11E06Cu);
  r14 = (base + 0x11DFCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11DFCEu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11DFD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11DFD2u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x11DFDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DE10(ctx); if (!rc_finish_call(ctx, base + 0x11DFDEu, r13)) return; RC_RELOAD_REGS();
L_11DFDE:
  r4 = rc_rd32(r4 + 44u);
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 &= r3; cpsr = rc_set_nz(cpsr, r4);
  if (rc_cond(cpsr, 1u)) goto L_11E03E;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DFEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DFEEu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E070u);
  r3 = rc_rd32(base + 0x11E074u);
  goto L_11E02A;
L_11DFF4:
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E016;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11DFFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11DFFEu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E078u);
  r3 = rc_rd32(base + 0x11E07Cu);
  r14 = (base + 0x11E006u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E006u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E00Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11E00Au, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x11E016u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DE10(ctx); if (!rc_finish_call(ctx, base + 0x11E016u, r13)) return; RC_RELOAD_REGS();
L_11E016:
  r4 = rc_rd32(r4 + 44u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r4 &= r2; cpsr = rc_set_nz(cpsr, r4);
  if (rc_cond(cpsr, 1u)) goto L_11E03E;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E026u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E026u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E080u);
  r3 = rc_rd32(base + 0x11E084u);
L_11E02A:
  r14 = (base + 0x11E02Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E02Eu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E032u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15172C(ctx); if (!rc_finish_call(ctx, base + 0x11E032u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11E03Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DE10(ctx); if (!rc_finish_call(ctx, base + 0x11E03Eu, r13)) return; RC_RELOAD_REGS();
L_11E03E:
  r13 += 20u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E088u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E088(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 44u;
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 16u, r3);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r14 = (base + 0x11E098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E098u, r13)) return; RC_RELOAD_REGS();
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd8((r6 + r3));
  rc_wr32(r13 + 12u, r0);
  rc_wr32(r13 + 20u, r1);
  r4 = rc_rd8((r7 + r3));
  r3 = 182u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  { uint32_t _c = (r3 >> 13) & 1u; r2 = r3 << 19; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E0B0;
  goto L_11E3CE;
L_11E0B0:
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 5) & 1u; r1 = r3 << 27; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11E0BC;
  goto L_11E3CE;
L_11E0BC:
  { uint32_t _c = (r4 >> 8) & 1u; r4 = r4 << 24; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 23) & 1u; r4 = (uint32_t)((int32_t)r4 >> 24); cpsr = rc_set_nzc(cpsr, r4, _c); }
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r0));
  r2 = rc_rd32(r13 + 16u);
  rc_wr32(r13 + 8u, r3);
  r3 = 16u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r2 + r0));
  r14 = (base + 0x11E0D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C3F4(ctx); if (!rc_finish_call(ctx, base + 0x11E0D8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  rc_wr32(r13 + 28u, r0);
  { uint32_t _c = (r3 >> 3) & 1u; r1 = r3 << 29; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E154;
  r3 = rc_rd32(r5 + 44u);
  { uint32_t _c = (r3 >> 8) & 1u; r2 = r3 << 24; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11E154;
  r1 = 238u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r2 = rc_rd16((r6 + r1));
  { uint32_t _c = (r2 >> 16) & 1u; r3 = r2 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 98u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11E100;
  r3 = 238u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r6 + r3), (uint16_t)r2);
L_11E100:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11E108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A648(ctx); if (!rc_finish_call(ctx, base + 0x11E108u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r5 + 44u);
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E112u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A824(ctx); if (!rc_finish_call(ctx, base + 0x11E112u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 8u);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11E11Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A71C(ctx); if (!rc_finish_call(ctx, base + 0x11E11Au, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E120u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C488(ctx); if (!rc_finish_call(ctx, base + 0x11E120u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E130;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E12Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A488(ctx); if (!rc_finish_call(ctx, base + 0x11E12Au, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E130u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C4AA(ctx); if (!rc_finish_call(ctx, base + 0x11E130u, r13)) return; RC_RELOAD_REGS();
L_11E130:
  r2 = 238u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = (uint32_t)rc_rds16((r6 + r2));
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11E13Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A6A8(ctx); if (!rc_finish_call(ctx, base + 0x11E13Cu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r5 + 44u);
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E146u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11AA98(ctx); if (!rc_finish_call(ctx, base + 0x11E146u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 8u);
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 184u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r14 = (base + 0x11E154u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D6B4(ctx); if (!rc_finish_call(ctx, base + 0x11E154u, r13)) return; RC_RELOAD_REGS();
L_11E154:
  { uint32_t _c = (r4 >> 27) & 1u; r3 = r4 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = rc_add_f(&cpsr, r3, r4, 0u);
  r1 = rc_rd32(r13 + 12u);
  r3 = 142u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r4 >> 29) & 1u; r4 = r4 << 3; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_add_f(&cpsr, r4, r3, 0u);
  r4 = rc_add_f(&cpsr, r1, r4, 0u);
  r1 = rc_rd32(r13 + 8u);
  r2 = 250u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 16u, r4);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r1 + r2));
  r4 = rc_rd32(r4 + 92u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E188;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E17Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E17Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x11E3DCu);
  r2 = rc_rd32(base + 0x11E3D8u);
  r14 = (base + 0x11E182u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E182u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E186u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E186u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E188:
  r2 = 250u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r6 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E1A6;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E198u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E198u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E3E0u);
  r3 = rc_rd32(base + 0x11E3E4u);
  r14 = (base + 0x11E1A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1513A0(ctx); if (!rc_finish_call(ctx, base + 0x11E1A0u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E1A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E1A4u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E1A6:
  r1 = rc_rd32(r13 + 8u);
  r3 = 249u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r1 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E1C6;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E1B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E1B8u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E3E8u);
  r3 = rc_rd32(base + 0x11E3ECu);
  r14 = (base + 0x11E1C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E1C0u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E1C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E1C4u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E1C6:
  r1 = rc_rd32(r13 + 8u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x11E1CEu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x13A364u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  rc_wr32(r13 + 24u, r0);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E1D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E1D6u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 32u, r0);
  rc_wr32(r13 + 36u, r1);
  r0 = rc_rd32(r13 + 24u);
  r14 = (base + 0x11E1E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E1E0u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E3F0u);
  r3 = rc_rd32(base + 0x11E3F4u);
  r14 = (base + 0x11E1E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E1E8u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E3F8u);
  r3 = rc_rd32(base + 0x11E3FCu);
  r14 = (base + 0x11E1F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150D88(ctx); if (!rc_finish_call(ctx, base + 0x11E1F0u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  r0 = rc_rd32(r13 + 32u);
  r1 = rc_rd32(r13 + 36u);
  r14 = (base + 0x11E1FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E1FCu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E200u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E200u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 8u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x11E20Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x13C56Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E222;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E214u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E214u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E400u);
  r3 = rc_rd32(base + 0x11E404u);
  r14 = (base + 0x11E21Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x11E21Cu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E220u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E220u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E222:
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E22Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x13C56Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E242;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E234u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x11E234u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E408u);
  r3 = rc_rd32(base + 0x11E40Cu);
  r14 = (base + 0x11E23Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1513A0(ctx); if (!rc_finish_call(ctx, base + 0x11E23Cu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E240u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516D0(ctx); if (!rc_finish_call(ctx, base + 0x11E240u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E242:
  r2 = 16u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r2 = rc_rd32(base + 0x11E410u);
  r1 = 43u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds8((r5 + r1));
  r2 = (uint32_t)rc_rds16((r6 + r2));
  r3 = rc_rd32(r13 + 28u);
  rc_wr32(r13 + 0u, r4);
  r14 = (base + 0x11E256u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D6E8(ctx); if (!rc_finish_call(ctx, base + 0x11E256u, r13)) return; RC_RELOAD_REGS();
  r1 = 16u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r5 + r1));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x11E266u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DF00(ctx); if (!rc_finish_call(ctx, base + 0x11E266u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11E27A;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E276u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x11E276u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_11E2A2;
L_11E27A:
  r3 = rc_add_f(&cpsr, r5, 7u, 0u);
  r0 = 31u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds8((r3 + r0));
  r3 = rc_rd32(r13 + 16u);
  r1 = rc_rd32(r3 + 92u);
  r14 = (base + 0x11E288u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D7A0(ctx); if (!rc_finish_call(ctx, base + 0x11E288u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x11E28Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x11E28Cu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r5 + 44u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11E298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A824(ctx); if (!rc_finish_call(ctx, base + 0x11E298u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r5 + 44u);
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E2A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11AA98(ctx); if (!rc_finish_call(ctx, base + 0x11E2A2u, r13)) return; RC_RELOAD_REGS();
L_11E2A2:
  r3 = rc_rd32(r5 + 44u);
  { uint32_t _c = (r3 >> 8) & 1u; r1 = r3 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11E2B2;
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11E2B2u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x10BAD4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_11E2B2:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 3) & 1u; r2 = r3 << 29; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E2CC;
  r3 = 34u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x11E2C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11E2C4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11E2CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DC86(ctx); if (!rc_finish_call(ctx, base + 0x11E2CCu, r13)) return; RC_RELOAD_REGS();
L_11E2CC:
  r3 = rc_rd32(base + 0x11E414u);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr16((r6 + r3), (uint16_t)r2);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x11E2DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A678(ctx); if (!rc_finish_call(ctx, base + 0x11E2DAu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_sub_f(&cpsr, 0u, r4, 0u);
  r14 = (base + 0x11E2E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11E2E0u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E2E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DA00(ctx); if (!rc_finish_call(ctx, base + 0x11E2E8u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E304;
  r1 = rc_rd32(r5 + 44u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E2F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11D7E4(ctx); if (!rc_finish_call(ctx, base + 0x11E2F4u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E304;
  r7 = rc_add_f(&cpsr, r7, 252u, 0u);
  r3 = rc_rd32(r7 + 32u);
  r2 = 12u; cpsr = rc_set_nz(cpsr, r2);
  r3 &= ~r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r7 + 32u, r3);
  goto L_11E3CE;
L_11E304:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 4) & 1u; r1 = r3 << 28; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E358;
  r3 = rc_add_f(&cpsr, r5, 1u, 0u);
  r0 = 31u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds8((r3 + r0));
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r14 = (base + 0x11E31Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11E31Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E322u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DBB0(ctx); if (!rc_finish_call(ctx, base + 0x11E322u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E358;
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 28u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16(r3 + 44u, (uint16_t)r2);
  r3 = rc_rd32(r13 + 8u);
  r4 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r2 = rc_rd32(r3 + 92u);
  r3 = 176u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = (uint32_t)rc_rds16((r2 + r3));
  r14 = (base + 0x11E340u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11E340u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r4 + 96u, r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E348u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A464(ctx); if (!rc_finish_call(ctx, base + 0x11E348u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E34Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11B050(ctx); if (!rc_finish_call(ctx, base + 0x11E34Eu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = 3u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x11E358u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_11E358:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 3) & 1u; r2 = r3 << 29; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E3CE;
  r5 = rc_add_f(&cpsr, r5, 2u, 0u);
  r1 = 31u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds8((r5 + r1));
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E36Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DC46(ctx); if (!rc_finish_call(ctx, base + 0x11E36Eu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r1 >> 8) & 1u; r3 = r1 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd32(r13 + 12u);
  r3 = rc_add_f(&cpsr, r2, r3, 0u);
  r2 = 142u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r3 = rc_add_f(&cpsr, r1, r3, 0u);
  rc_wr32(r3 + 52u, r0);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r14 = (base + 0x11E38Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x11E38Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E394u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DC04(ctx); if (!rc_finish_call(ctx, base + 0x11E394u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E3CE;
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 66u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16(r3 + 44u, (uint16_t)r2);
  r3 = 189u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 143u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r6 + r3), (uint16_t)r2);
  r3 = 190u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r6 + r3), (uint16_t)r2);
  r2 = rc_rd32(base + 0x11E418u);
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r3 + 120u, r2);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E3BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A3F8(ctx); if (!rc_finish_call(ctx, base + 0x11E3BEu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x11E3C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11AFE8(ctx); if (!rc_finish_call(ctx, base + 0x11E3C4u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 12u);
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x11E3CEu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_11E3CE:
  r13 += 44u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E420u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E420(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11E428u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E428u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x11E448u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r3 + 104u, r2);
  r2 = rc_rd32(base + 0x11E44Cu);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E446;
  r0 = rc_rd32(r0 + 64u);
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11E446u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0AD1E8(ctx); if (!rc_finish_call(ctx, base + 0x11E446u, r13)) return; RC_RELOAD_REGS();
L_11E446:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E450u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E450(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11E458u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E458u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 104u, r2);
  r2 = rc_rd32(base + 0x11E478u);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E476;
  r0 = rc_rd32(r0 + 64u);
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11E476u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0AD214(ctx); if (!rc_finish_call(ctx, base + 0x11E476u, r13)) return; RC_RELOAD_REGS();
L_11E476:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E47Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E47C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r14 = (base + 0x11E482u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E482u, r13)) return; RC_RELOAD_REGS();
  r3 = 140u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 60u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11E508;
  r3 = 141u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 60u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11E508;
  r2 = 182u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r0 + r2));
  { uint32_t _c = (r3 >> 4) & 1u; r1 = r3 << 28; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11E508;
  r1 = rc_rd32(base + 0x11E50Cu);
  r4 = rc_rd32((r0 + r1));
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  (void)rc_sub_f(&cpsr, r4, 255u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E508;
  r1 = 137u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_rd32((r0 + r1));
  (void)rc_sub_f(&cpsr, r1, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E4D2;
  r1 = rc_rd32(base + 0x11E510u);
  r4 = rc_rd32((r0 + r1));
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E4CA;
  r4 = rc_sub_f(&cpsr, r4, 1u, 0u);
  rc_wr32((r0 + r1), r4);
  goto L_11E4D2;
L_11E4CA:
  r1 = 128u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 22) & 1u; r1 = r1 << 10; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r0 + r2), r3);
L_11E4D2:
  r3 = 139u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E504;
  r1 = rc_rd32((r0 + r5));
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E4EE;
  r1 = rc_rd32((r0 + r2));
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 22) & 1u; r3 = r3 << 10; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r0 + r2), r3);
  goto L_11E508;
L_11E4EE:
  r2 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r1 = rc_rd32(base + 0x11E50Cu);
  rc_wr32((r0 + r1), r2);
  r1 = 19u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32((r0 + r3), r1);
  (void)rc_sub_f(&cpsr, r2, 9u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11E508;
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x11E502u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C8050(ctx); if (!rc_finish_call(ctx, base + 0x11E502u, r13)) return; RC_RELOAD_REGS();
  goto L_11E508;
L_11E504:
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr32((r0 + r3), r1);
L_11E508:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E514u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E514(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11E51Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E51Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E60E;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 60u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E60E;
  r3 = 247u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E540;
  r2 = rc_sub_f(&cpsr, r2, 1u, 0u);
  rc_wr32((r4 + r3), r2);
L_11E540:
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E54E;
  r2 = rc_sub_f(&cpsr, r2, 1u, 0u);
  rc_wr32((r4 + r3), r2);
L_11E54E:
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E560;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E560:
  r2 = rc_rd32(base + 0x11E610u);
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E570;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E570:
  r2 = 250u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E582;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E582:
  r2 = 251u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E594;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E594:
  r2 = rc_rd32(base + 0x11E614u);
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E5A4;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E5A4:
  r2 = 189u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E5B6;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E5B6:
  r2 = 180u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E5C8;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_11E5C8:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 180u, 0u);
  r3 = rc_rd8(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_11E60E;
  r2 = 188u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E5E8;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
  goto L_11E5F2;
L_11E5E8:
  r1 = 250u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x11E5F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DC04(ctx); if (!rc_finish_call(ctx, base + 0x11E5F2u, r13)) return; RC_RELOAD_REGS();
L_11E5F2:
  r2 = 177u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd16((r4 + r2));
  { uint32_t _c = (r1 >> 16) & 1u; r3 = r1 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11E606;
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16((r4 + r2), (uint16_t)r1);
  goto L_11E60E;
L_11E606:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32(base + 0x11E618u);
  r14 = (base + 0x11E60Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DBB0(ctx); if (!rc_finish_call(ctx, base + 0x11E60Eu, r13)) return; RC_RELOAD_REGS();
L_11E60E:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E61Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E61C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 220u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
L_11E630:
  r4 = rc_add_f(&cpsr, r0, r3, 0u);
  r4 = rc_add_f(&cpsr, r4, 189u, 0u);
  r5 = 157u; cpsr = rc_set_nz(cpsr, r5);
  r4 = rc_add_f(&cpsr, r4, 255u, 0u);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  rc_wr32(r4 + 0u, r1);
  r4 = rc_add_f(&cpsr, r2, r5, 0u);
  r5 = 180u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  rc_wr16(r4 + 0u, (uint16_t)r1);
  r4 = rc_add_f(&cpsr, r2, r5, 0u);
  r5 = 203u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  rc_wr16(r4 + 0u, (uint16_t)r1);
  r3 = rc_add_f(&cpsr, r3, 4u, 0u);
  r4 = rc_add_f(&cpsr, r2, r5, 0u);
  rc_wr16(r4 + 0u, (uint16_t)r1);
  r2 = rc_add_f(&cpsr, r2, 2u, 0u);
  (void)rc_sub_f(&cpsr, r3, 184u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E630;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E65Au; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E65A(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = 226u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 227u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 228u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 229u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 230u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 231u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 232u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 233u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11E690u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11E690(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 44u;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x11E69Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11E69Cu, r13)) return; RC_RELOAD_REGS();
  r6 = rc_rd32(base + 0x11E994u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r7 = rc_rd32(r2 + 0u);
  r6 += (base + 0x11E6A8u);
  r6 = rc_rd32(r6 + 0u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = 192u; cpsr = rc_set_nz(cpsr, r3);
  r6 = rc_rd32((r7 + r6));
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  { uint32_t _c = (r5 >> 28) & 1u; r2 = r5 << 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_add_f(&cpsr, r6, r2, 0u);
  r6 = 148u; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32(r13 + 36u, r3);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = (uint32_t)rc_rds8((r4 + r6));
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r6 >> 27) & 1u; r7 = r6 << 5; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r7, r6, 0u);
  { uint32_t _c = (r6 >> 29) & 1u; r6 = r6 << 3; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = 162u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r0, r6, 0u);
  r6 = rc_add_f(&cpsr, r6, r7, 0u);
  r7 = 4u; cpsr = rc_set_nz(cpsr, r7);
  r6 = (uint32_t)rc_rds16((r6 + r7));
  r1 = rc_rd32((r4 + r3));
  r3 = 194u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E6F2;
  r6 = rc_rd32(r2 + 12u);
  (void)rc_sub_f(&cpsr, r6, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E6F2;
  r6 = rc_rd32(base + 0x11E998u);
  r0 = rc_rd8((r0 + r6));
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E6F2;
  r14 = (base + 0x11E6F2u) | 1u; goto L_11F52E;
L_11E6F2:
  r6 = rc_rd32(r2 + 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 20u, r6);
  r6 = rc_rd32(r2 + 8u);
  (void)rc_sub_f(&cpsr, r6, 7u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_11E702;
  r14 = (base + 0x11E702u) | 1u; goto L_11F52E;
L_11E702:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x11E708u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150BA4(ctx); if (!rc_finish_call(ctx, base + 0x11E708u, r13)) return; RC_RELOAD_REGS();
  r0 = r1; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r1 >> 25) & 1u; r3 = r1 << 7; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r1 >> 21) & 1u; r6 = r1 << 11; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 16) & 1u; r0 = r7 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r1 >> 10) & 1u; r0 = r1 << 22; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r4 >> 7) & 1u; r5 = r4 << 25; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r0 >> 5) & 1u; r4 = r0 << 27; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  r6 = rc_add_f(&cpsr, r6, 110u, 0u);
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  r0 = rc_rd32(r6 + 4u);
  r0 = rc_sub_f(&cpsr, r0, 1u, 0u);
  rc_wr32(r6 + 4u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11E750;
  r7 = 156u; cpsr = rc_set_nz(cpsr, r7);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32(r6 + 4u, r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16(r6 + 4u, (uint16_t)r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  r7 = 202u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16((r6 + r4), (uint16_t)r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  rc_wr16(r6 + 4u, (uint16_t)r0);
L_11E750:
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  r0 = rc_rd16(r0 + 4u);
  rc_wr32(r13 + 12u, r0);
  r7 = rc_rd32(r13 + 12u);
  r0 = rc_rd32(base + 0x11E99Cu);
  { uint32_t _c = (r7 >> 16) & 1u; r6 = r7 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r6 >> 15) & 1u; r6 = (uint32_t)((int32_t)r6 >> 16); cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 += (base + 0x11E76Cu);
  { uint32_t _c = (r7 >> 28) & 1u; r7 = r7 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 = r7;
  r6 += r12;
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_rd32((r6 + r0));
  r6 = rc_rd32(base + 0x11E9A0u);
  r7 = rc_rd8((r4 + r6));
  r12 = r7;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E794;
  r6 = 1u; cpsr = rc_set_nz(cpsr, r6);
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
  cpsr = rc_set_nz(cpsr, r0 & r6);
  if (rc_cond(cpsr, 0u)) goto L_11E78C;
  r0 &= ~r6; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r7; cpsr = rc_set_nz(cpsr, r0);
  goto L_11E794;
L_11E78C:
  cpsr = rc_set_nz(cpsr, r0 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11E794;
  r0 &= ~r7; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r6; cpsr = rc_set_nz(cpsr, r0);
L_11E794:
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_rd16((r6 + r4));
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  rc_wr32(r13 + 16u, r6);
  cpsr = rc_set_nz(cpsr, r6 & r7);
  if (rc_cond(cpsr, 1u)) goto L_11E864;
  r6 = 15u; cpsr = rc_set_nz(cpsr, r6);
  r6 &= r1; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r0 >> 28) & 1u; r7 = r0 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E7B6;
  r7 = r12;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E7C0;
  goto L_11E7CE;
L_11E7B6:
  { uint32_t _c = (r0 >> 29) & 1u; r7 = r0 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E7DA;
  r7 = r12;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E7CE;
L_11E7C0:
  r7 = 9u; cpsr = rc_set_nz(cpsr, r7);
  r12 = r7;
  r7 &= r6; cpsr = rc_set_nz(cpsr, r7);
  (void)rc_sub_f(&cpsr, r7, r12, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E7DA;
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  goto L_11E7D8;
L_11E7CE:
  r7 = 10u; cpsr = rc_set_nz(cpsr, r7);
  r7 &= r6; cpsr = rc_set_nz(cpsr, r7);
  (void)rc_sub_f(&cpsr, r7, 10u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E7DA;
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
L_11E7D8:
  r6 &= ~r7; cpsr = rc_set_nz(cpsr, r6);
L_11E7DA:
  r7 = 15u; cpsr = rc_set_nz(cpsr, r7);
  r7 &= r0; cpsr = rc_set_nz(cpsr, r7);
  r12 = r7;
  (void)rc_sub_f(&cpsr, r6, r7, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E7EE;
  { uint32_t _c = (r0 >> 26) & 1u; r7 = r0 << 6; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E864;
  r7 = r12;
  cpsr = rc_set_nz(cpsr, r7 & r6);
  if (rc_cond(cpsr, 0u)) goto L_11E864;
L_11E7EE:
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  r6 = rc_add_f(&cpsr, r6, 110u, 0u);
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  r7 = 5u; cpsr = rc_set_nz(cpsr, r7);
  rc_wr32(r6 + 4u, r7);
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  r7 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r6, r5, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r12 = r6;
  r7 = rc_add_f(&cpsr, r7, 1u, 0u);
  { uint32_t _c = (r7 >> 16) & 1u; r7 = r7 << 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 += r4;
  { uint32_t _c = (r7 >> 15) & 1u; r7 = r7 >> 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = r12;
  rc_wr16(r6 + 4u, (uint16_t)r7);
  { uint32_t _c = (r0 >> 25) & 1u; r6 = r0 << 7; cpsr = rc_set_nzc(cpsr, r6, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E864;
  r6 = 180u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32(r13 + 12u, r0);
  r0 = rc_rd32(r13 + 16u);
  r6 = 1u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r7 >> 16) & 1u; r7 = r7 << 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 |= r6; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r7 >> 15) & 1u; r7 = (uint32_t)((int32_t)r7 >> 16); cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  rc_wr32(r13 + 12u, r7);
  r7 = rc_rd32(r13 + 20u);
  rc_wr16((r0 + r4), (uint16_t)r6);
  r0 = rc_rd32(base + 0x11E9A4u);
  { uint32_t _c = (r7 >> 28) & 1u; r7 = r7 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 = r7;
  r7 = rc_rd32(r13 + 12u);
  r0 += (base + 0x11E840u);
  r7 += r12;
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_rd32((r7 + r0));
  r7 = 146u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = (uint32_t)rc_rds8((r4 + r7));
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E864;
  r6 = 1u; cpsr = rc_set_nz(cpsr, r6);
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
  cpsr = rc_set_nz(cpsr, r0 & r6);
  if (rc_cond(cpsr, 0u)) goto L_11E85A;
  r0 &= ~r6; cpsr = rc_set_nz(cpsr, r0);
  goto L_11E862;
L_11E85A:
  cpsr = rc_set_nz(cpsr, r0 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11E864;
  r0 &= ~r7; cpsr = rc_set_nz(cpsr, r0);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
L_11E862:
  r0 |= r7; cpsr = rc_set_nz(cpsr, r0);
L_11E864:
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = rc_rd16((r6 + r4));
  rc_wr32(r13 + 12u, r7);
  { uint32_t _c = (r7 >> 1) & 1u; r7 = r7 << 31; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E894;
  r7 = 255u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 28) & 1u; r7 = r7 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 &= r7; cpsr = rc_set_nz(cpsr, r3);
  r3 &= r0; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E894;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 110u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r0 = 156u; cpsr = rc_set_nz(cpsr, r0);
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32(r1 + 4u, r3);
  r1 = rc_add_f(&cpsr, r5, r0, 0u);
  goto L_11EF64;
L_11E894:
  r2 = 156u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r5, r2, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r7 = 4u; cpsr = rc_set_nz(cpsr, r7);
  r6 = (uint32_t)rc_rds16((r3 + r7));
  r2 = 15u; cpsr = rc_set_nz(cpsr, r2);
  r1 &= r2; cpsr = rc_set_nz(cpsr, r1);
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r2 = 10u; cpsr = rc_set_nz(cpsr, r2);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r2 &= r1; cpsr = rc_set_nz(cpsr, r2);
  r12 = r4;
  rc_wr32(r13 + 16u, r6);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 24u, r2);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  goto L_11E98C;
L_11E8BC:
  r6 = rc_rd32(r13 + 20u);
  r7 = rc_rd32(r13 + 16u);
  r3 = rc_rd32(base + 0x11E9A8u);
  { uint32_t _c = (r6 >> 28) & 1u; r2 = r6 << 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_add_f(&cpsr, r2, r7, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 += (base + 0x11E8CCu);
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r3 = rc_add_f(&cpsr, r3, r4, 0u);
  r7 = rc_rd32(base + 0x11E9A0u);
  r3 = rc_sub_f(&cpsr, r3, 4u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r3 = r12;
  r6 = rc_rd8((r3 + r7));
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E8F2;
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  cpsr = rc_set_nz(cpsr, r2 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11E8EA;
  r2 &= ~r7; cpsr = rc_set_nz(cpsr, r2);
  r2 |= r3; cpsr = rc_set_nz(cpsr, r2);
  goto L_11E8F2;
L_11E8EA:
  cpsr = rc_set_nz(cpsr, r2 & r3);
  if (rc_cond(cpsr, 0u)) goto L_11E8F2;
  r2 &= ~r3; cpsr = rc_set_nz(cpsr, r2);
  r2 |= r7; cpsr = rc_set_nz(cpsr, r2);
L_11E8F2:
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  { uint32_t _c = (r2 >> 28) & 1u; r7 = r2 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E90C;
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E914;
  r6 = rc_rd32(r13 + 24u);
  (void)rc_sub_f(&cpsr, r6, 10u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E92E;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 &= ~r3; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  goto L_11E92E;
L_11E90C:
  { uint32_t _c = (r2 >> 29) & 1u; r7 = r2 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E92E;
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E920;
L_11E914:
  r6 = 9u; cpsr = rc_set_nz(cpsr, r6);
  r6 &= r1; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r6, 9u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E92E;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  goto L_11E928;
L_11E920:
  r7 = rc_rd32(r13 + 24u);
  (void)rc_sub_f(&cpsr, r7, 10u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E92E;
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
L_11E928:
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r6 &= ~r3; cpsr = rc_set_nz(cpsr, r6);
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
L_11E92E:
  r6 = 15u; cpsr = rc_set_nz(cpsr, r6);
  r6 &= r2; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11E93E;
  { uint32_t _c = (r2 >> 26) & 1u; r7 = r2 << 6; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E988;
  cpsr = rc_set_nz(cpsr, r6 & r3);
  if (rc_cond(cpsr, 0u)) goto L_11E988;
L_11E93E:
  r1 = rc_rd32(r13 + 16u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  r4 = r12;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11E950;
  r14 = (base + 0x11E950u) | 1u; goto L_11F52E;
L_11E950:
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 110u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  r6 = 5u; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32(r1 + 4u, r6);
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r1 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  r5 = rc_add_f(&cpsr, r5, 105u, 0u);
  rc_wr16(r1 + 4u, (uint16_t)r3);
  r5 = rc_add_f(&cpsr, r5, 255u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 25) & 1u; r7 = r2 << 7; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11E97A;
  r1 = rc_rd32(r13 + 12u);
  { uint32_t _c; r5 = rc_arm_shift(cpsr, r5, 0u, r3, 1, &_c); cpsr = rc_set_nzc(cpsr, r5, _c); }
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  goto L_11E982;
L_11E97A:
  r2 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r5 >> 31) & 1u; r5 = r5 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r2 &= ~r3; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
L_11E982:
  rc_wr16((r5 + r4), (uint16_t)r3);
  r14 = (base + 0x11E988u) | 1u; goto L_11F52E;
L_11E988:
  r0 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r4 = rc_sub_f(&cpsr, r4, 4u, 0u);
L_11E98C:
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11E8BC;
  r14 = (base + 0x11E994u) | 1u; goto L_11F43E;
  { uint32_t _c = (r1 >> 12) & 1u; r4 = (uint32_t)((int32_t)r1 >> 13); cpsr = rc_set_nzc(cpsr, r4, _c); }
  r1 = r6; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16(r4 + 10u, (uint16_t)r1);
  r5 = r0; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32(base + 0x11ECE0u);
  r5 = r5; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r4 >> 28) & 1u; r5 = r4 << 4; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r0 = r0; cpsr = rc_set_nz(cpsr, r0);
  r2 = rc_rd32(base + 0x11ED98u);
  r5 = r5; cpsr = rc_set_nz(cpsr, r5);
  r2 = rc_rd32(base + 0x11EB6Cu);
  r5 = r5; cpsr = rc_set_nz(cpsr, r5);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 110u, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  r1 = rc_rd32(r0 + 4u);
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr32(r0 + 4u, r1);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11E9E4;
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr32(r0 + 4u, r1);
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16(r0 + 4u, (uint16_t)r1);
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  r0 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr16((r0 + r4), (uint16_t)r1);
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  rc_wr16(r0 + 4u, (uint16_t)r1);
L_11E9E4:
  r7 = rc_rd32(r13 + 20u);
  r1 = rc_rd32(base + 0x11ED28u);
  { uint32_t _c = (r7 >> 28) & 1u; r6 = r7 << 4; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r1 += (base + 0x11E9EEu);
  r6 = rc_add_f(&cpsr, r1, r6, 0u);
  r1 = rc_rd32(r6 + 72u);
  r7 = rc_rd32(base + 0x11ED2Cu);
  r0 = rc_rd32(r6 + 64u);
  rc_wr32(r13 + 12u, r1);
  r7 = (uint32_t)rc_rds8((r4 + r7));
  r6 = rc_rd32(r6 + 76u);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EA2C;
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  cpsr = rc_set_nz(cpsr, r0 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11EA0C;
  r0 &= ~r7; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r1; cpsr = rc_set_nz(cpsr, r0);
  goto L_11EA14;
L_11EA0C:
  cpsr = rc_set_nz(cpsr, r0 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EA14;
  r0 &= ~r1; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r7; cpsr = rc_set_nz(cpsr, r0);
L_11EA14:
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  cpsr = rc_set_nz(cpsr, r6 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11EA22;
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r6 &= ~r7; cpsr = rc_set_nz(cpsr, r6);
  r6 |= r1; cpsr = rc_set_nz(cpsr, r6);
  goto L_11EA2C;
L_11EA22:
  cpsr = rc_set_nz(cpsr, r6 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EA2C;
  r6 &= ~r1; cpsr = rc_set_nz(cpsr, r6);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r6 |= r7; cpsr = rc_set_nz(cpsr, r6);
L_11EA2C:
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EA56;
  r1 = 156u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r7 = rc_add_f(&cpsr, r5, r1, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_add_f(&cpsr, r7, r4, 0u);
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r7 = (uint32_t)rc_rds16((r7 + r1));
  r12 = r7;
  r7 = rc_rd32(r13 + 12u);
  r7 = rc_sub_f(&cpsr, r7, 1u, 0u);
  (void)rc_sub_f(&cpsr, r12, r7, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11EA4C;
  r14 = (base + 0x11EA4Cu) | 1u; goto L_11F52E;
L_11EA4C:
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 &= r6; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EA56;
  r14 = (base + 0x11EA56u) | 1u; goto L_11F52E;
L_11EA56:
  r6 = rc_rd32(r13 + 20u);
  r3 = rc_rd32(base + 0x11ED30u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _c = (r6 >> 28) & 1u; r7 = r6 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 += (base + 0x11EA62u);
  r3 = rc_add_f(&cpsr, r3, r7, 0u);
  r7 = 156u; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_rd32(r3 + 68u);
  r0 = rc_add_f(&cpsr, r0, 110u, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr32(r0 + 4u, r3);
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  r3 = rc_rd16(r6 + 4u);
  r1 = rc_rd32(r13 + 12u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  { uint32_t _c = (r3 >> 16) & 1u; r3 = r3 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = r3 >> 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16(r6 + 4u, (uint16_t)r3);
  { uint32_t _c = (r3 >> 16) & 1u; r3 = r3 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11EA90;
  r14 = (base + 0x11EA90u) | 1u; goto L_11F52E;
L_11EA90:
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  rc_wr16(r6 + 4u, (uint16_t)r1);
  r6 = 180u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_add_f(&cpsr, r5, r6, 0u);
  r14 = (base + 0x11EA9Eu) | 1u; goto L_11F51E;
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  r6 = rc_add_f(&cpsr, r6, 110u, 0u);
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  r0 = rc_rd32(r6 + 4u);
  r0 = rc_sub_f(&cpsr, r0, 1u, 0u);
  rc_wr32(r6 + 4u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11EAD6;
  r7 = 156u; cpsr = rc_set_nz(cpsr, r7);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32(r6 + 4u, r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16(r6 + 4u, (uint16_t)r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  r7 = 202u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16((r6 + r4), (uint16_t)r0);
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r4, r6, 0u);
  rc_wr16(r6 + 4u, (uint16_t)r0);
L_11EAD6:
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  r0 = rc_rd16(r0 + 4u);
  rc_wr32(r13 + 12u, r0);
  r7 = rc_rd32(r13 + 12u);
  r0 = rc_rd32(base + 0x11ED34u);
  { uint32_t _c = (r7 >> 16) & 1u; r6 = r7 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r7 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r6 >> 15) & 1u; r6 = (uint32_t)((int32_t)r6 >> 16); cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 += (base + 0x11EAF2u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 = r7;
  r7 = rc_rd32(r13 + 20u);
  r12 += r7;
  r6 += r12;
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_add_f(&cpsr, r0, r6, 0u);
  r6 = rc_rd32(r0 + 96u);
  r0 = rc_rd32(base + 0x11ED2Cu);
  r0 = rc_rd8((r4 + r0));
  rc_wr32(r13 + 16u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EB2A;
  r7 = rc_rd32(r2 + 4u);
  r0 = 216u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 12) & 1u; r0 = r0 << 20; cpsr = rc_set_nzc(cpsr, r0, _c); }
  cpsr = rc_set_nz(cpsr, r7 & r0);
  if (rc_cond(cpsr, 1u)) goto L_11EB2A;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
  cpsr = rc_set_nz(cpsr, r6 & r0);
  if (rc_cond(cpsr, 0u)) goto L_11EB22;
  r6 &= ~r0; cpsr = rc_set_nz(cpsr, r6);
  r6 |= r7; cpsr = rc_set_nz(cpsr, r6);
  goto L_11EB2A;
L_11EB22:
  cpsr = rc_set_nz(cpsr, r6 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11EB2A;
  r6 &= ~r7; cpsr = rc_set_nz(cpsr, r6);
  r6 |= r0; cpsr = rc_set_nz(cpsr, r6);
L_11EB2A:
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_rd16((r0 + r4));
  rc_wr32(r13 + 24u, r0);
  { uint32_t _c = (r0 >> 1) & 1u; r0 = r0 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 4u)) goto L_11EBFE;
  rc_wr32(r13 + 28u, r3);
  { uint32_t _c = (r6 >> 30) & 1u; r0 = r6 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EB4A;
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r7 |= r1; cpsr = rc_set_nz(cpsr, r7);
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 28u, r0);
L_11EB4A:
  { uint32_t _c = (r6 >> 24) & 1u; r7 = r6 << 8; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 7) & 1u; r7 = r7 >> 8; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32(r13 + 32u, r7);
  if (rc_cond(cpsr, 1u)) goto L_11EB5E;
  r7 = rc_rd32(r13 + 28u);
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
  r7 |= r1; cpsr = rc_set_nz(cpsr, r7);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 28u, r0);
  goto L_11EB70;
L_11EB5E:
  { uint32_t _c = (r6 >> 26) & 1u; r7 = r6 << 6; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EB70;
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 28u);
  r7 &= r6; cpsr = rc_set_nz(cpsr, r7);
  cpsr = rc_set_nz(cpsr, r7 & r0);
  if (rc_cond(cpsr, 0u)) goto L_11EB70;
  rc_wr32(r13 + 28u, r7);
L_11EB70:
  r7 = rc_rd32(r13 + 28u);
  r0 = rc_rd32(r13 + 32u);
  (void)rc_sub_f(&cpsr, r7, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EBFC;
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
  r7 = rc_add_f(&cpsr, r7, 110u, 0u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_add_f(&cpsr, r4, r7, 0u);
  r0 = 5u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r7 + 4u, r0);
  r7 = rc_rd32(r13 + 12u);
  r0 = r13;
  r7 = rc_add_f(&cpsr, r7, 1u, 0u);
  { uint32_t _c = (r7 >> 16) & 1u; r7 = r7 << 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 15) & 1u; r7 = r7 >> 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32(r13 + 32u, r7);
  r7 = 156u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_add_f(&cpsr, r7, r5, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 = r7;
  r7 = 32u; cpsr = rc_set_nz(cpsr, r7);
  r7 = rc_rd16((r7 + r0));
  r12 += r4;
  r0 = r12;
  rc_wr16(r0 + 4u, (uint16_t)r7);
  { uint32_t _c = (r6 >> 25) & 1u; r0 = r6 << 7; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EBFC;
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r0 = r6 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r6 = rc_rd32(r13 + 24u);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r6 |= r7; cpsr = rc_set_nz(cpsr, r6);
  r7 = rc_rd32(r13 + 32u);
  rc_wr16((r0 + r4), (uint16_t)r6);
  r6 = rc_rd32(base + 0x11ED38u);
  { uint32_t _c = (r7 >> 16) & 1u; r0 = r7 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r7 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r6 += (base + 0x11EBC6u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r12 = r7;
  r7 = rc_rd32(r13 + 20u);
  r12 += r7;
  r0 += r12;
  { uint32_t _c = (r0 >> 30) & 1u; r7 = r0 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_rd32(r13 + 16u);
  r6 = rc_add_f(&cpsr, r6, r7, 0u);
  r6 = rc_rd32(r6 + 96u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EBFE;
  r7 = rc_rd32(r2 + 4u);
  r0 = 216u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 12) & 1u; r0 = r0 << 20; cpsr = rc_set_nzc(cpsr, r0, _c); }
  cpsr = rc_set_nz(cpsr, r7 & r0);
  if (rc_cond(cpsr, 1u)) goto L_11EBFE;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
  cpsr = rc_set_nz(cpsr, r6 & r0);
  if (rc_cond(cpsr, 0u)) goto L_11EBF0;
  r6 &= ~r0; cpsr = rc_set_nz(cpsr, r6);
  goto L_11EBF8;
L_11EBF0:
  cpsr = rc_set_nz(cpsr, r6 & r7);
  if (rc_cond(cpsr, 0u)) goto L_11EBFE;
  r6 &= ~r7; cpsr = rc_set_nz(cpsr, r6);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
L_11EBF8:
  r6 |= r7; cpsr = rc_set_nz(cpsr, r6);
  goto L_11EBFE;
L_11EBFC:
  r3 = rc_rd32(r13 + 28u);
L_11EBFE:
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r7 = rc_rd16((r0 + r4));
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EC12;
  r14 = (base + 0x11EC12u) | 1u; goto L_11F52E;
L_11EC12:
  { uint32_t _c = (r6 >> 30) & 1u; r0 = r6 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EC1C;
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
  r3 &= r0; cpsr = rc_set_nz(cpsr, r3);
L_11EC1C:
  { uint32_t _c = (r6 >> 24) & 1u; r0 = r6 << 8; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 7) & 1u; r0 = r0 >> 8; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 1u)) goto L_11EC2A;
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  r7 = 15u; cpsr = rc_set_nz(cpsr, r7);
  r3 &= r7; cpsr = rc_set_nz(cpsr, r3);
  goto L_11EC38;
L_11EC2A:
  { uint32_t _c = (r6 >> 26) & 1u; r1 = r6 << 6; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EC38;
  r1 = 15u; cpsr = rc_set_nz(cpsr, r1);
  r1 &= r6; cpsr = rc_set_nz(cpsr, r1);
  cpsr = rc_set_nz(cpsr, r1 & r3);
  if (rc_cond(cpsr, 0u)) goto L_11EC38;
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
L_11EC38:
  (void)rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EC60;
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 110u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr32(r1 + 4u, r3);
  r1 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16(r1 + 4u, (uint16_t)r3);
  r1 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr16((r1 + r4), (uint16_t)r3);
  goto L_11EF6C;
L_11EC60:
  r0 = rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11EC68;
  r14 = (base + 0x11EC68u) | 1u; goto L_11F52E;
L_11EC68:
  r0 = 128u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 13) & 1u; r0 = r0 << 19; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 &= r6; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EC74;
  r14 = (base + 0x11EC74u) | 1u; goto L_11F52E;
L_11EC74:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = 156u; cpsr = rc_set_nz(cpsr, r1);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32(r3 + 4u, r0);
  r3 = rc_add_f(&cpsr, r5, r1, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = 180u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr16(r3 + 4u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r5, r2, 0u);
  r5 = rc_add_f(&cpsr, r5, 149u, 0u);
  r5 = rc_add_f(&cpsr, r5, 255u, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r5 >> 31) & 1u; r5 = r5 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  rc_wr16((r3 + r4), (uint16_t)r0);
  r4 = rc_add_f(&cpsr, r4, r5, 0u);
  rc_wr16(r4 + 4u, (uint16_t)r0);
  r14 = (base + 0x11ECA4u) | 1u; goto L_11F52E;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 110u, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  r3 = rc_rd32(r0 + 4u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr32(r0 + 4u, r3);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11ECDC;
  r6 = 156u; cpsr = rc_set_nz(cpsr, r6);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr32(r0 + 4u, r3);
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r7 = 180u; cpsr = rc_set_nz(cpsr, r7);
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr16(r0 + 4u, (uint16_t)r3);
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  r0 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  rc_wr16((r0 + r4), (uint16_t)r3);
  r0 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r4, r0, 0u);
  rc_wr16(r0 + 4u, (uint16_t)r3);
L_11ECDC:
  r7 = rc_rd32(r13 + 20u);
  r3 = rc_rd32(base + 0x11ED3Cu);
  { uint32_t _c = (r7 >> 29) & 1u; r0 = r7 << 3; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 += (base + 0x11ECE6u);
  r3 = rc_add_f(&cpsr, r3, r0, 0u);
  r3 = rc_rd32(r3 + 100u);
  r0 = 180u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32(r13 + 32u, r3);
  r3 = rc_add_f(&cpsr, r5, r0, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 16u, r3);
  r3 = rc_rd16((r3 + r4));
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  rc_wr32(r13 + 8u, r3);
  r6 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r6 &= r3; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32(r13 + 28u, r6);
  if (rc_cond(cpsr, 0u)) goto L_11ED06;
  goto L_11EF2C;
L_11ED06:
  r0 = 15u; cpsr = rc_set_nz(cpsr, r0);
  r1 &= r0; cpsr = rc_set_nz(cpsr, r1);
  if (rc_cond(cpsr, 1u)) goto L_11ED0E;
  goto L_11EF2C;
L_11ED0E:
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11ED8E;
  { uint32_t _c = (r1 >> 3) & 1u; r7 = r1 << 29; cpsr = rc_set_nzc(cpsr, r7, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11ED40;
  r0 = 202u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 = rc_add_f(&cpsr, r5, r0, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = r13;
  r6 = 8u; cpsr = rc_set_nz(cpsr, r6);
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = rc_rd16((r6 + r1));
  goto L_11ED5E;
L_11ED40:
  cpsr = rc_set_nz(cpsr, r1 & r3);
  if (rc_cond(cpsr, 0u)) goto L_11ED4C;
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r1 = rc_add_f(&cpsr, r5, r6, 0u);
  goto L_11ED6E;
L_11ED4C:
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  cpsr = rc_set_nz(cpsr, r1 & r3);
  if (rc_cond(cpsr, 0u)) goto L_11ED62;
  r7 = 202u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
L_11ED5E:
  rc_wr16(r3 + 4u, (uint16_t)r1);
  goto L_11ED74;
L_11ED62:
  r0 = 8u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r1 & r0);
  if (rc_cond(cpsr, 0u)) goto L_11ED74;
  r0 = 202u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r1 = rc_add_f(&cpsr, r5, r0, 0u);
L_11ED6E:
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  rc_wr16(r1 + 4u, (uint16_t)r3);
L_11ED74:
  r1 = 180u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r5, r1, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16((r3 + r4), (uint16_t)r1);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r1, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r3 + 4u, r1);
  goto L_11EF08;
L_11ED8E:
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 12u, r0);
  if (rc_cond(cpsr, 0u)) goto L_11EE38;
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  rc_wr32(r13 + 24u, r3);
  r7 = rc_rd16(r3 + 4u);
  { uint32_t _c = (r7 >> 16) & 1u; r3 = r7 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 12u, r7);
  r7 = rc_rd32(base + 0x11F104u);
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r0 = r3 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r7 += (base + 0x11EDB2u);
  r0 = rc_add_f(&cpsr, r7, r0, 0u);
  r6 = rc_rd32(r0 + 20u);
  r6 &= r1; cpsr = rc_set_nz(cpsr, r6);
  if (rc_cond(cpsr, 1u)) goto L_11EDE8;
  r0 = rc_rd32(r0 + 36u);
  r0 &= r1; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EDC0;
  goto L_11F52E;
L_11EDC0:
  r0 = 3u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  r3 &= r0; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r7, r3, 0u);
  r3 = rc_rd32(r3 + 36u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  cpsr = rc_set_nz(cpsr, r3 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EDD4;
  goto L_11F52E;
L_11EDD4:
  r6 = rc_rd32(r13 + 8u);
  r3 = 4u; cpsr = rc_set_nz(cpsr, r3);
  r7 = rc_rd32(r13 + 16u);
  r6 |= r3; cpsr = rc_set_nz(cpsr, r6);
  r3 = rc_rd32(r13 + 12u);
  r0 = rc_rd32(r13 + 24u);
  rc_wr16((r7 + r4), (uint16_t)r6);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r0 + 4u, (uint16_t)r3);
  goto L_11EE0E;
L_11EDE8:
  r0 = 3u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 &= r0; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r7, r3, 0u);
  r3 = rc_rd32(r3 + 20u);
  r0 = rc_rd32(r13 + 28u);
  cpsr = rc_set_nz(cpsr, r3 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EDFC;
  goto L_11F52E;
L_11EDFC:
  r6 = rc_rd32(r13 + 8u);
  r1 = rc_rd32(r13 + 16u);
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  r6 |= r3; cpsr = rc_set_nz(cpsr, r6);
  r3 = rc_rd32(r13 + 12u);
  rc_wr16((r1 + r4), (uint16_t)r6);
  r6 = rc_rd32(r13 + 24u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r6 + 4u, (uint16_t)r3);
L_11EE0E:
  r7 = 202u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_add_f(&cpsr, r5, r7, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r0 = rc_rd16(r3 + 4u);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r1 &= r0; cpsr = rc_set_nz(cpsr, r1);
  r0 = 180u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr16(r3 + 4u, (uint16_t)r1);
  r3 = rc_add_f(&cpsr, r5, r0, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd16((r3 + r4));
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  r1 &= ~r0; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16((r3 + r4), (uint16_t)r1);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r0, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_11EE8E;
L_11EE38:
  r0 = 8u; cpsr = rc_set_nz(cpsr, r0);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 24u, r0);
  if (rc_cond(cpsr, 0u)) goto L_11EE9C;
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  rc_wr32(r13 + 16u, r3);
  r7 = rc_rd16(r3 + 4u);
  r3 = rc_rd32(base + 0x11F108u);
  { uint32_t _c = (r7 >> 16) & 1u; r6 = r7 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r6 >> 15) & 1u; r6 = (uint32_t)((int32_t)r6 >> 16); cpsr = rc_set_nzc(cpsr, r6, _c); }
  r12 = r7;
  r0 = rc_sub_f(&cpsr, r6, 1u, 0u);
  r7 = 3u; cpsr = rc_set_nz(cpsr, r7);
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  r3 += (base + 0x11EE60u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r3, r0, 0u);
  r0 = rc_rd32(r0 + 20u);
  rc_wr32(r13 + 24u, r0);
  r7 = rc_rd32(r13 + 24u);
  r0 = rc_rd32(r13 + 12u);
  cpsr = rc_set_nz(cpsr, r7 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EE70;
  goto L_11F52E;
L_11EE70:
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r6 = rc_add_f(&cpsr, r3, r6, 0u);
  r0 = rc_rd32(r6 + 20u);
  r0 &= r1; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EE7C;
  goto L_11F52E;
L_11EE7C:
  r3 = r12;
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  r7 = 3u; cpsr = rc_set_nz(cpsr, r7);
  r0 = rc_rd32(r13 + 16u);
  r7 &= r3; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  rc_wr16(r0 + 4u, (uint16_t)r7);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_11EE8E:
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r3 + 4u, r1);
  r1 = 156u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r5, r1, 0u);
  goto L_11EEFE;
L_11EE9C:
  { uint32_t _c = (r7 >> 3) & 1u; r3 = r7 << 29; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11EF08;
  r6 = 202u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_add_f(&cpsr, r5, r6, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  rc_wr32(r13 + 12u, r3);
  r7 = rc_rd16(r3 + 4u);
  r6 = rc_rd32(base + 0x11F10Cu);
  r3 = 3u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 16u, r7);
  { uint32_t _c = (r7 >> 16) & 1u; r7 = r7 << 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 15) & 1u; r7 = (uint32_t)((int32_t)r7 >> 16); cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_add_f(&cpsr, r7, 1u, 0u);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r12 = r0;
  r6 += (base + 0x11EEC4u);
  r12 += r6;
  r0 = r12;
  r0 = rc_rd32(r0 + 36u);
  r12 = r0;
  r3 = r12;
  r0 = rc_rd32(r13 + 24u);
  cpsr = rc_set_nz(cpsr, r3 & r1);
  if (rc_cond(cpsr, 0u)) goto L_11EED4;
  goto L_11F52E;
L_11EED4:
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_add_f(&cpsr, r6, r7, 0u);
  r0 = rc_rd32(r7 + 36u);
  r0 &= r1; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EEE0;
  goto L_11F52E;
L_11EEE0:
  r3 = rc_rd32(r13 + 16u);
  r7 = rc_rd32(r13 + 12u);
  r6 = 3u; cpsr = rc_set_nz(cpsr, r6);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 &= r6; cpsr = rc_set_nz(cpsr, r3);
  rc_wr16(r7 + 4u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = 156u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32(r3 + 4u, r1);
  r3 = rc_add_f(&cpsr, r5, r0, 0u);
L_11EEFE:
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r1 = rc_rd16(r3 + 4u);
  r1 = rc_add_f(&cpsr, r1, 1u, 0u);
  rc_wr16(r3 + 4u, (uint16_t)r1);
L_11EF08:
  r1 = 156u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r5, r1, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r4, r3, 0u);
  r6 = 4u; cpsr = rc_set_nz(cpsr, r6);
  r3 = (uint32_t)rc_rds16((r3 + r6));
  r7 = rc_rd32(r13 + 32u);
  (void)rc_sub_f(&cpsr, r7, r3, 0u);
  if (rc_cond(cpsr, 10u)) goto L_11EF2C;
  r0 = 180u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 = rc_add_f(&cpsr, r5, r0, 0u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd16((r3 + r4));
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r1 |= r0; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16((r3 + r4), (uint16_t)r1);
L_11EF2C:
  r1 = 180u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r6 = rc_add_f(&cpsr, r5, r1, 0u);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = rc_rd16((r6 + r4));
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EF3E;
  goto L_11F52E;
L_11EF3E:
  r3 = rc_rd32(base + 0x11F110u);
  r1 = rc_rd32(r13 + 20u);
  r3 += (base + 0x11EF46u);
  { uint32_t _c = (r1 >> 29) & 1u; r7 = r1 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_add_f(&cpsr, r3, r7, 0u);
  r0 = rc_rd32(r3 + 104u);
  r3 = rc_rd32(r13 + 36u);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 1u)) goto L_11EF52;
  goto L_11F52E;
L_11EF52:
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 110u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r7 = 156u; cpsr = rc_set_nz(cpsr, r7);
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32(r1 + 4u, r3);
  r1 = rc_add_f(&cpsr, r5, r7, 0u);
L_11EF64:
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r4, r1, 0u);
  rc_wr16(r1 + 4u, (uint16_t)r3);
  rc_wr16((r6 + r4), (uint16_t)r3);
L_11EF6C:
  r5 = rc_add_f(&cpsr, r5, 149u, 0u);
  r5 = rc_add_f(&cpsr, r5, 255u, 0u);
  { uint32_t _c = (r5 >> 31) & 1u; r5 = r5 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r4 = rc_add_f(&cpsr, r4, r5, 0u);
  rc_wr16(r4 + 4u, (uint16_t)r3);
  goto L_11F52C;
L_11F43E:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_11F52E;
L_11F51E:
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r3 + r4), (uint16_t)r0);
  r5 = rc_add_f(&cpsr, r5, 149u, 0u);
  r5 = rc_add_f(&cpsr, r5, 255u, 0u);
  { uint32_t _c = (r5 >> 31) & 1u; r5 = r5 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r4 = rc_add_f(&cpsr, r4, r5, 0u);
  rc_wr16(r4 + 4u, (uint16_t)r0);
L_11F52C:
  r0 = rc_rd32(r2 + 4u);
L_11F52E:
  r13 += 44u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11F534u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11F534(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 15) & 1u; r2 = r2 << 17; cpsr = rc_set_nzc(cpsr, r2, _c); }
L_11F53A:
  { uint32_t _a = r0; r3 = rc_rd32(_a + 0u); r0 = _a + 4u; }
  { uint32_t _a = r1; r4 = rc_rd32(_a + 0u); r1 = _a + 4u; }
  (void)rc_sub_f(&cpsr, r3, r4, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F54A;
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 0u)) goto L_11F53A;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_11F54C;
L_11F54A:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_11F54C:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11F550u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11F550(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r3 = rc_rd32(base + 0x11F5ECu);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r3 += (base + 0x11F55Cu);
  r4 = rc_rd32(r2 + 0u);
  r13 -= 28u;
  r3 = rc_rd32(r3 + 0u);
  rc_wr32(r13 + 8u, r1);
  r6 = rc_rd32(r13 + 8u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_rd32((r4 + r3));
  { uint32_t _c = (r6 >> 28) & 1u; r5 = r6 << 4; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r1 = rc_rd32(base + 0x11F5F0u);
  r4 = rc_rd32((r5 + r4));
  r7 = rc_rd32(base + 0x11F5F4u);
  r1 += (base + 0x11F574u);
  { uint32_t _c = (r4 >> 26) & 1u; r4 = r4 << 6; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_add_f(&cpsr, r1, r4, 0u);
  rc_wr32(r13 + 12u, r4);
  rc_wr32(r13 + 4u, r0);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32(r13 + 16u, r3);
  rc_wr32(r13 + 20u, r2);
  r7 += (base + 0x11F586u);
  goto L_11F5D8;
L_11F586:
  r1 = rc_rd32(r13 + 16u);
  { uint32_t _c = (r6 >> 28) & 1u; r2 = r6 << 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r1 + r3));
  r2 = rc_add_f(&cpsr, r3, r2, 0u);
  r5 = rc_rd32(r2 + 8u);
  (void)rc_sub_f(&cpsr, r5, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F5CE;
  r3 = rc_rd32(r13 + 8u);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11F5CE;
  r3 = rc_rd32(base + 0x11F5F8u);
  r1 = rc_rd32(r2 + 0u);
  r0 = rc_rd32(r13 + 12u);
  r3 += (base + 0x11F5A4u);
  { uint32_t _c = (r1 >> 26) & 1u; r1 = r1 << 6; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r3, r1, 0u);
  r14 = (base + 0x11F5AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11F534(ctx); if (!rc_finish_call(ctx, base + 0x11F5AAu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11F5CE;
  r3 = rc_rd32(r13 + 4u);
  r1 = 157u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r3, 189u, 0u);
  r3 = rc_add_f(&cpsr, r3, 255u, 0u);
  r2 = 180u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r5);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r4, r1, 0u);
  r1 = 203u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16(r3 + 0u, (uint16_t)r5);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r4, r2, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r5);
  r3 = rc_add_f(&cpsr, r4, r1, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r5);
L_11F5CE:
  r2 = rc_rd32(r13 + 4u);
  r6 = rc_add_f(&cpsr, r6, 1u, 0u);
  r4 = rc_add_f(&cpsr, r4, 2u, 0u);
  r2 = rc_add_f(&cpsr, r2, 4u, 0u);
  rc_wr32(r13 + 4u, r2);
L_11F5D8:
  r1 = rc_rd32(r13 + 20u);
  r3 = rc_rd32(r1 + 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_add_f(&cpsr, r7, r3, 0u);
  r2 = rc_rd32(r2 + 108u);
  (void)rc_sub_f(&cpsr, r6, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11F586;
  r13 += 28u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11F5FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_11F5FC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 20u;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x11F606u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x11F606u, r13)) return; RC_RELOAD_REGS();
  r3 = 182u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r0 + r3));
  rc_wr32(r13 + 8u, r0);
  { uint32_t _c = (r2 >> 2) & 1u; r0 = r2 << 30; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11F620;
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r5 + r2), r3);
  r2 = 220u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  goto L_11F79C;
L_11F620:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 27) & 1u; r1 = r3 << 5; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11F62C;
  goto L_11F79E;
L_11F62C:
  r4 = rc_rd32(r13 + 8u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 7u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F63A;
  goto L_11F79E;
L_11F63A:
  r2 = rc_rd32(base + 0x11F7A4u);
  r2 = rc_rd8((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11F656;
  r1 = rc_rd32(base + 0x11F7A8u);
  r2 = 148u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds8((r5 + r2));
  r1 = rc_rd32((r4 + r1));
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F656;
  (void)rc_sub_f(&cpsr, r3, 10u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F656;
  goto L_11F79E;
L_11F656:
  r7 = rc_rd32(base + 0x11F7ACu);
  r6 = 218u; cpsr = rc_set_nz(cpsr, r6);
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r4 = rc_add_f(&cpsr, r4, 192u, 0u);
  rc_wr32((r5 + r6), r3);
  rc_wr32(r13 + 4u, r3);
  r7 += (base + 0x11F66Au);
  rc_wr32(r13 + 12u, r4);
  goto L_11F680;
L_11F66C:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_rd32(r13 + 4u);
  r4 = rc_rd32((r5 + r6));
  r14 = (base + 0x11F676u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E690(ctx); if (!rc_finish_call(ctx, base + 0x11F676u, r13)) return; RC_RELOAD_REGS();
  r4 |= r0; cpsr = rc_set_nz(cpsr, r4);
  rc_wr32((r5 + r6), r4);
  r4 = rc_rd32(r13 + 4u);
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
  rc_wr32(r13 + 4u, r4);
L_11F680:
  r4 = rc_rd32(r13 + 12u);
  r3 = rc_rd32(r4 + 0u);
  r4 = rc_rd32(r13 + 4u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r7, r3, 0u);
  r3 = rc_rd32(r3 + 108u);
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11F66C;
  r3 = rc_rd32((r5 + r6));
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, r4, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F6C0;
  goto L_11F6D8;
L_11F69A:
  r3 = rc_rd32(base + 0x11F7B0u);
  { uint32_t _c = (r4 >> 28) & 1u; r1 = r4 << 4; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 += (base + 0x11F6A2u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32((r2 + r3));
  r3 = rc_add_f(&cpsr, r3, r1, 0u);
  r2 = rc_rd32(r3 + 8u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F6BC;
  r2 = rc_rd32((r5 + r6));
  r3 = rc_rd32(r3 + 4u);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 0u)) goto L_11F6BC;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x11F6BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11F550(ctx); if (!rc_finish_call(ctx, base + 0x11F6BCu, r13)) return; RC_RELOAD_REGS();
L_11F6BC:
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
  goto L_11F6CA;
L_11F6C0:
  r7 = rc_add_f(&cpsr, r5, 0u, 0u);
  r7 = rc_add_f(&cpsr, r7, 192u, 0u);
  rc_wr32(r13 + 4u, r7);
  r7 = rc_rd32(base + 0x11F7B4u);
  r7 += (base + 0x11F6CCu);
L_11F6CA:
  r0 = rc_rd32(r13 + 4u);
  r2 = rc_rd32(r0 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r7, r2, 0u);
  r3 = rc_rd32(r3 + 108u);
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 11u)) goto L_11F69A;
L_11F6D8:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r1 = 48u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 220u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_11F6F8;
  r3 = rc_rd32((r5 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_11F700;
  r1 = rc_rd32((r5 + r6));
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r5 + r6), r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  goto L_11F6FE;
L_11F6F8:
  r1 = rc_rd32((r5 + r6));
  r3 = rc_rd32((r5 + r2));
  r3 |= r1; cpsr = rc_set_nz(cpsr, r3);
L_11F6FE:
  rc_wr32((r5 + r2), r3);
L_11F700:
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = rc_rd8((r5 + r3));
  r7 = rc_rd32((r5 + r6));
  { uint32_t _c = (r4 >> 8) & 1u; r1 = r4 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 23) & 1u; r1 = (uint32_t)((int32_t)r1 >> 24); cpsr = rc_set_nzc(cpsr, r1, _c); }
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 226u, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32((r0 + r5), r7);
  r3 = rc_sub_f(&cpsr, r1, 3u, 0u);
  if (rc_cond(cpsr, 5u)) goto L_11F71A;
  r3 = rc_add_f(&cpsr, r1, 5u, 0u);
L_11F71A:
  r0 = rc_rd32((r5 + r6));
  r7 = 7u; cpsr = rc_set_nz(cpsr, r7);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r12 = r7;
  rc_wr32(r13 + 12u, r4);
  rc_wr32(r13 + 0u, r5);
L_11F726:
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r4 = rc_rd32(r13 + 0u);
  r7 = rc_add_f(&cpsr, r7, 226u, 0u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_rd32((r7 + r4));
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r5 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r0 |= r7; cpsr = rc_set_nz(cpsr, r0);
  r4 = r12;
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  r5 = rc_add_f(&cpsr, r5, r7, (cpsr & CPSR_C) ? 1u : 0u);
  r7 = rc_sub_f(&cpsr, 0u, r5, 0u);
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r3 &= r7; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_11F726;
  r4 = rc_rd32(r13 + 12u);
  r5 = rc_rd32(r13 + 0u);
  r7 = 234u; cpsr = rc_set_nz(cpsr, r7);
  r4 = rc_add_f(&cpsr, r4, 1u, 0u);
  { uint32_t _c = (r4 >> 8) & 1u; r4 = r4 << 24; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 23) & 1u; r4 = r4 >> 24; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32((r5 + r6), r0);
  rc_wr8((r5 + r7), (uint8_t)r4);
  { uint32_t _c = (r4 >> 8) & 1u; r4 = r4 << 24; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 23) & 1u; r4 = (uint32_t)((int32_t)r4 >> 24); cpsr = rc_set_nzc(cpsr, r4, _c); }
  (void)rc_sub_f(&cpsr, r4, 7u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_11F768;
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r5 + r3), (uint8_t)r1);
L_11F768:
  r4 = rc_rd32(r13 + 8u);
  r7 = 182u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 29) & 1u; r7 = r7 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_rd32((r4 + r7));
  { uint32_t _c = (r3 >> 1) & 1u; r0 = r3 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_11F79E;
  r1 = 194u; cpsr = rc_set_nz(cpsr, r1);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  r1 = 196u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  r1 = 192u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  r1 = 212u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  r1 = 214u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  r1 = 216u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r5 + r1), r3);
  rc_wr32((r5 + r6), r3);
L_11F79C:
  rc_wr32((r5 + r2), r3);
L_11F79E:
  r13 += 20u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x11F7B8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_120280(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r7 = rc_add_f(&cpsr, r2, 0u, 0u);
  r3 = 194u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 200u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd32((r1 + r3));
  r2 = rc_rd32((r1 + r2));
  r1 = 196u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r5 = rc_rd32(base + 0x120400u);
  r1 = rc_rd32((r4 + r1));
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 += (base + 0x1202A0u);
  r13 -= 20u;
  r12 = r3;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r1 >> 4) & 1u; r3 = r1 << 28; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1202AA;
  goto L_1203F2;
L_1202AA:
  r3 = r12;
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 12u, r3);
  { uint32_t _c = (r3 >> 6) & 1u; r3 = r3 << 26; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 4u)) goto L_1202D4;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1202BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10B850(ctx); if (!rc_finish_call(ctx, base + 0x1202BCu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1202D4;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1202C6;
  goto L_1203F6;
L_1202C6:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1202CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10BA48(ctx); if (!rc_finish_call(ctx, base + 0x1202CEu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1202D4;
  goto L_1203F6;
L_1202D4:
  r3 = rc_rd32(base + 0x120404u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_rd8((r4 + r3));
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r3), (uint8_t)r2);
  r14 = (base + 0x1202E6u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1202EEu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB1F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1202F6u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB25F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, 204u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r3 + 0u, r2);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_120308;
  r3 = rc_rd32(base + 0x120408u);
  goto L_12030A;
L_120308:
  r3 = rc_rd32(base + 0x12040Cu);
L_12030A:
  r2 = rc_rd32((r5 + r3));
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(base + 0x120410u);
  r1 = rc_add_f(&cpsr, r1, 192u, 0u);
  r1 = rc_rd32(r1 + 0u);
  r3 = rc_rd32((r5 + r3));
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = (uint32_t)rc_rds16((r1 + r3));
  { uint32_t _c = (r0 >> 30) & 1u; r5 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r1 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r5 = rc_add_f(&cpsr, r5, r1, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 174u, 0u);
  rc_wr32(r13 + 0u, r3);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x120332u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_1203E6;
L_120334:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12033Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10B8DC(ctx); if (!rc_finish_call(ctx, base + 0x12033Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_120350;
  r0 = rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1203F2;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12034Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_10BA90(ctx); if (!rc_finish_call(ctx, base + 0x12034Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1203F2;
L_120350:
  r3 = rc_rd32(base + 0x120404u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_rd8((r4 + r3));
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r3), (uint8_t)r2);
  r14 = (base + 0x120362u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12036Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB1F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x120372u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB25F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r1 = rc_rd32(r3 + 0u);
  r3 = rc_rd32(base + 0x120414u);
  { uint32_t _c = (r1 >> 31) & 1u; r2 = r1 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r5 + r3));
  r3 = rc_rd16((r2 + r3));
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_120388;
  r3 = rc_rd32(base + 0x120418u);
  goto L_12038A;
L_120388:
  r3 = rc_rd32(base + 0x120410u);
L_12038A:
  r3 = rc_rd32((r5 + r3));
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 204u, 0u);
  rc_wr32(r13 + 12u, r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r2 + 0u, r3);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1203A0;
  r2 = rc_rd32(base + 0x12041Cu);
  goto L_1203A2;
L_1203A0:
  r2 = rc_rd32(base + 0x12040Cu);
L_1203A2:
  r7 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r2 = rc_rd32((r5 + r2));
  r3 = (uint32_t)rc_rds16((r1 + r7));
  { uint32_t _c = (r0 >> 30) & 1u; r7 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r1 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r7 = rc_add_f(&cpsr, r7, r1, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 176u, 0u);
  rc_wr32(r13 + 0u, r3);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1203C2u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 14u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1203E6;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 177u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1203E6;
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r6 + r3));
  r3 = rc_rd32(base + 0x120420u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32((r5 + r3));
  r14 = (base + 0x1203E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x1203E6u, r13)) return; RC_RELOAD_REGS();
L_1203E6:
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r2 = rc_rd32(r4 + 32u);
  r3 = rc_rd32(base + 0x120424u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r3);
L_1203F2:
  r13 += 20u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_1203F6:
  r2 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r2 >> 7) & 1u; r2 = r2 << 25; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_120350;
  goto L_120334;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x120428u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_120428(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = 194u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 200u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd32((r1 + r3));
  r2 = rc_rd32((r1 + r2));
  r1 = 196u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_rd32((r4 + r1));
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r1 >> 4) & 1u; r5 = r1 << 28; cpsr = rc_set_nzc(cpsr, r5, _c); }
  if (rc_cond(cpsr, 4u)) goto L_1204C4;
  r0 = rc_add_f(&cpsr, r2, 0u, 0u);
  r0 |= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = 32u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1204C4;
  r3 = rc_rd32(base + 0x1204C8u);
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 192u, 0u);
  r3 += (base + 0x12045Au);
  r2 = rc_rd32(r5 + 0u);
  r3 = rc_rd32(r3 + 0u);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r0 = rc_rd16((r2 + r3));
  r0 &= r7; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1204C4;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x12046Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB25F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(base + 0x1204CCu);
  r2 = rc_rd32(r5 + 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r5 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r5, _c); }
  r3 += (base + 0x120478u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 0u, r7, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r2 + r3));
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r5 = rc_add_f(&cpsr, r5, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r3 = rc_rd32(base + 0x1204D0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 174u, 0u);
  r2 = rc_rd8((r4 + r3));
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r7, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r3), (uint8_t)r2);
  r14 = (base + 0x120496u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x12049Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB1F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 204u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r7, 0u);
  rc_wr32(r3 + 0u, r2);
  r2 = rc_rd32(base + 0x1204D4u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 += (base + 0x1204B0u);
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  rc_wr32(r13 + 0u, r5);
  r14 = (base + 0x1204BAu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r2 = rc_rd32(r4 + 32u);
  r3 = rc_rd32(base + 0x1204D8u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r3);
L_1204C4:
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1204DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1204DC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = 194u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 200u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_rd32((r1 + r3));
  r2 = rc_rd32((r1 + r2));
  r1 = 196u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r5 = rc_rd32(base + 0x1205B0u);
  r1 = rc_rd32((r4 + r1));
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 += (base + 0x1204FAu);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r1 >> 4) & 1u; r6 = r1 << 28; cpsr = rc_set_nzc(cpsr, r6, _c); }
  if (rc_cond(cpsr, 4u)) goto L_1205AC;
  r6 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r2, 0u, 0u);
  r6 = rc_add_f(&cpsr, r6, 192u, 0u);
  r0 |= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_rd32(r6 + 0u);
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12053E;
  r2 = 64u; cpsr = rc_set_nz(cpsr, r2);
  r0 &= r2; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1205AC;
  r2 = rc_rd32(base + 0x1205B4u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r5 + r2));
  r0 = rc_rd16((r3 + r2));
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1205AC;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x120528u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB25F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(base + 0x1205B8u);
  r2 = rc_rd32(r6 + 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r6 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_rd32((r5 + r3));
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r2 + r3));
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r6 = rc_add_f(&cpsr, r6, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r6 = rc_add_f(&cpsr, r6, 176u, 0u);
  goto L_12056C;
L_12053E:
  r3 = 32u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1205AC;
  r3 = rc_rd32(base + 0x1205B4u);
  r3 = rc_rd32((r5 + r3));
  r0 = rc_rd16(r3 + 30u);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  if (rc_cond(cpsr, 0u)) goto L_1205AC;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x120558u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB25F0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(base + 0x1205B8u);
  r2 = rc_rd32(r6 + 0u);
  r3 = rc_rd32((r5 + r3));
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = (uint32_t)rc_rds16((r2 + r3));
  { uint32_t _c = (r0 >> 30) & 1u; r6 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r0, r3, 0u);
  r6 = rc_add_f(&cpsr, r6, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r6 = rc_add_f(&cpsr, r6, 174u, 0u);
L_12056C:
  r3 = rc_rd32(base + 0x1205BCu);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_rd8((r4 + r3));
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r3), (uint8_t)r2);
  r14 = (base + 0x12057Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x120586u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB1F10u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, 204u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd32(base + 0x1205C0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_rd32((r5 + r3));
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r6);
  r14 = (base + 0x1205A2u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r2 = rc_rd32(r4 + 32u);
  r3 = rc_rd32(base + 0x1205C4u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r3);
L_1205AC:
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1205C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1214D8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 44u;
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32(r13 + 32u, r3);
  r5 = rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1214EA;
  goto L_12170A;
L_1214EA:
  r1 = rc_rd32(base + 0x121710u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r1 += (base + 0x1214F4u);
  r2 = rc_rd32(r1 + 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  rc_wr32(r13 + 24u, r0);
  rc_wr32(r13 + 20u, r2);
  rc_wr32(r13 + 36u, r3);
  goto L_121504;
L_1214FE:
  r0 = rc_rd32(r13 + 24u);
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  rc_wr32(r13 + 24u, r0);
L_121504:
  r1 = rc_rd32(r13 + 24u);
  r2 = rc_rd32(r13 + 36u);
  r0 = 20u; cpsr = rc_set_nz(cpsr, r0);
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r12 = r1;
  r1 = rc_rd32(r13 + 24u);
  r3 = rc_rd32(r2 + 0u);
  r2 = rc_rd32(r13 + 20u);
  r0 *= r1; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r2));
  r0 = rc_sub_f(&cpsr, r0, 20u, 0u);
  r0 = rc_add_f(&cpsr, r3, r0, 0u);
  r2 = rc_rd32(r0 + 0u);
  r3 = rc_add_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_121526;
  goto L_121628;
L_121526:
  r1 = rc_rd32(r0 + 4u);
  r3 = rc_rd32(r0 + 8u);
  rc_wr32(r13 + 28u, r1);
  r1 = rc_rd32(r0 + 12u);
  r0 = rc_rd32(r0 + 16u);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  (void)rc_sub_f(&cpsr, r1, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12153E;
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r1, 2u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12153E;
  r5 = rc_rd32(r13 + 32u);
L_12153E:
  (void)rc_sub_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12154E;
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  r2 = rc_rd32(r2 + 36u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_1214FE;
  goto L_12155C;
L_12154E:
  (void)rc_sub_f(&cpsr, r2, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12155C;
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1214FE;
L_12155C:
  r1 = r12;
  r2 = rc_add_f(&cpsr, r7, 0u, 0u);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 2u, r1, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  cpsr = rc_set_nz(cpsr, r2 & r1);
  if (rc_cond(cpsr, 0u)) goto L_1214FE;
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  rc_wr32(r13 + 12u, r2);
  r2 = 235u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  r1 = rc_rd32(r13 + 12u);
  r1 &= ~r2; cpsr = rc_set_nz(cpsr, r1);
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  r0 &= r1; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r0);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r2 &= r3; cpsr = rc_set_nz(cpsr, r2);
  r0 = rc_rd32(r13 + 28u);
  r3 &= r1; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r3 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r1 = rc_sub_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 0u : 1u);
  rc_wr32(r13 + 16u, r1);
  rc_wr32(r13 + 0u, r2);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1215E4;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 16u);
  r14 = (base + 0x1215A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128080(ctx); if (!rc_finish_call(ctx, base + 0x1215A6u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_121614;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 16u);
  r14 = (base + 0x1215B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1283C8(ctx); if (!rc_finish_call(ctx, base + 0x1215B6u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1215C6;
L_1215BA:
  r1 = rc_rd32(r13 + 12u);
  r0 = 218u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32((r4 + r0), r1);
L_1215C2:
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12170A;
L_1215C6:
  r2 = rc_rd32(r13 + 28u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r2);
  r3 = rc_rd32(r13 + 16u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x1215D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1287AC(ctx); if (!rc_finish_call(ctx, base + 0x1215D6u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12161E;
  r0 = rc_rd32(r13 + 12u);
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r0);
  goto L_1215C2;
L_1215E4:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 16u);
  r14 = (base + 0x1215F0u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x126EB0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_121614;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 16u);
  r14 = (base + 0x121600u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_126854(ctx); if (!rc_finish_call(ctx, base + 0x121600u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1215BA;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 16u);
  r14 = (base + 0x121610u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x127EB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12161E;
L_121614:
  r3 = rc_rd32(r13 + 12u);
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r3);
  goto L_1215C2;
L_12161E:
  r1 = rc_rd32(r13 + 12u);
  r0 = 218u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32((r4 + r0), r1);
  goto L_1214FE;
L_121628:
  { uint32_t _c = (r7 >> 24) & 1u; r2 = r7 << 8; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_121658;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x121636u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1212D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x121646u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1211A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r2 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x121654u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x120CFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_121658:
  { uint32_t _c = (r7 >> 25) & 1u; r3 = r7 << 7; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_121692;
  r3 = 249u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_121692;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x121670u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1212D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x121680u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1211A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r2 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12168Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x120CFCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_121692:
  { uint32_t _c = (r7 >> 26) & 1u; r1 = r7 << 6; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1216A6;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x1216A0u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1213A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_1216A6:
  { uint32_t _c = (r7 >> 27) & 1u; r2 = r7 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1216BA;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x1216B4u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1213A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_1216BA:
  { uint32_t _c = (r7 >> 22) & 1u; r3 = r7 << 10; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1216D8;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1216C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_120428(ctx); if (!rc_finish_call(ctx, base + 0x1216C6u, r13)) return; RC_RELOAD_REGS();
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1216D4u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1205C8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_1216D8:
  { uint32_t _c = (r7 >> 23) & 1u; r0 = r7 << 9; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1216F6;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1216E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1204DC(ctx); if (!rc_finish_call(ctx, base + 0x1216E4u, r13)) return; RC_RELOAD_REGS();
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1216F2u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x12066Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12170A;
L_1216F6:
  r5 = 128u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 12) & 1u; r5 = r5 << 20; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r5 &= r7; cpsr = rc_set_nz(cpsr, r5);
  if (rc_cond(cpsr, 0u)) goto L_12170A;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r14 = (base + 0x121708u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x120154u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
L_12170A:
  r13 += 44u;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x121714u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_121714(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r5 = rc_rd32(base + 0x121798u);
  r3 = rc_rd32(r3 + 32u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 += (base + 0x121724u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 4u, r2);
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r3 >> 8) & 1u; r2 = r3 << 24; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_121772;
  r2 = 12u; cpsr = rc_set_nz(cpsr, r2);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 0u)) goto L_121776;
  r3 = 252u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r1 + r3));
  r3 = rc_rd32(r13 + 4u);
  r14 = (base + 0x12173Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1214D8(ctx); if (!rc_finish_call(ctx, base + 0x12173Eu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, r7, 0u);
  if (rc_cond(cpsr, 0u)) goto L_121776;
  goto L_121758;
L_121744:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r13 + 4u);
  r14 = (base + 0x121754u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1214D8(ctx); if (!rc_finish_call(ctx, base + 0x121754u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_121780;
L_121758:
  r3 = rc_rd32(base + 0x12179Cu);
  r7 = 1u; cpsr = rc_set_nz(cpsr, r7);
  r2 = rc_rd32((r5 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = (uint32_t)rc_rds8((r2 + r3));
  (void)rc_sub_f(&cpsr, r3, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_121772;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x121772u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14B66Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_121772:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_121776:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 3) & 1u; r2 = r3 << 29; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_121744;
L_121780:
  r3 = 254u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r13 + 4u);
  r14 = (base + 0x121790u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1214D8(ctx); if (!rc_finish_call(ctx, base + 0x121790u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_121758;
  goto L_121772;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1217A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_126854(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 28u;
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 16u, r2);
  rc_wr32(r13 + 8u, r3);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x126864u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x126864u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r13 + 4u, r0);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr32(r13 + 20u, r3);
  r4 = rc_rd32(r3 + 36u);
  r14 = (base + 0x126874u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DDA4(ctx); if (!rc_finish_call(ctx, base + 0x126874u, r13)) return; RC_RELOAD_REGS();
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  (void)rc_sub_f(&cpsr, r0, r7, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12695C;
  r3 = rc_rd32(r13 + 16u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 >> 31; cpsr = rc_set_nzc(cpsr, r4, _c); }
  rc_wr32(r13 + 12u, r4);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, r7, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268A2;
  (void)rc_sub_f(&cpsr, r4, r7, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268A0;
  r3 = rc_rd32(r13 + 20u);
  r0 = rc_rd32(r3 + 104u);
  r14 = (base + 0x126892u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x126892u, r13)) return; RC_RELOAD_REGS();
  r1 = 10u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x126898u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BE928(ctx); if (!rc_finish_call(ctx, base + 0x126898u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12689Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12689Cu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_1268A2;
L_1268A0:
  r2 = rc_rd32(base + 0x126964u);
L_1268A2:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 12u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268DC;
  if (rc_cond(cpsr, 12u)) goto L_1268B8;
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268C6;
  (void)rc_sub_f(&cpsr, r3, 8u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12695A;
  goto L_1268D0;
L_1268B8:
  (void)rc_sub_f(&cpsr, r3, 23u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268FC;
  (void)rc_sub_f(&cpsr, r3, 27u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1268F2;
  (void)rc_sub_f(&cpsr, r3, 15u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12695A;
  goto L_1268E6;
L_1268C6:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x1268CEu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x123324u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_126906;
L_1268D0:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 8u);
  r14 = (base + 0x1268DAu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x123D64u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_126906;
L_1268DC:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x1268E4u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1246ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_126906;
L_1268E6:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 8u);
  r14 = (base + 0x1268F0u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x124EF8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_126906;
L_1268F2:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x1268FAu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1267ECu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_126906;
L_1268FC:
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 8u);
  r14 = (base + 0x126906u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x12626Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_126906:
  r7 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12695C;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x126910u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E65A(ctx); if (!rc_finish_call(ctx, base + 0x126910u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12695C;
  r3 = rc_rd32(r13 + 12u);
  r4 = 4u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_126920;
  r4 = 6u; cpsr = rc_set_nz(cpsr, r4);
L_126920:
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x12692Au) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = 180u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r5 + r3), (uint16_t)r2);
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12693Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110FC4(ctx); if (!rc_finish_call(ctx, base + 0x12693Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_126948;
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x126948u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_111130(ctx); if (!rc_finish_call(ctx, base + 0x126948u, r13)) return; RC_RELOAD_REGS();
L_126948:
  (void)rc_sub_f(&cpsr, r4, 6u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_126952;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x126952u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A600(ctx); if (!rc_finish_call(ctx, base + 0x126952u, r13)) return; RC_RELOAD_REGS();
L_126952:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x126958u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11B0B8(ctx); if (!rc_finish_call(ctx, base + 0x126958u, r13)) return; RC_RELOAD_REGS();
  goto L_12695C;
L_12695A:
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
L_12695C:
  r13 += 28u;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x126968u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128080(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 28u;
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r3 = r13 + 48u;
  r3 = rc_rd8(r3 + 0u);
  rc_wr32(r13 + 0u, r1);
  rc_wr32(r13 + 20u, r2);
  rc_wr32(r13 + 8u, r3);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x128096u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128096u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 0u);
  rc_wr32(r13 + 4u, r0);
  r0 = rc_rd32(r13 + 0u);
  r1 = rc_add_f(&cpsr, r1, 252u, 0u);
  rc_wr32(r13 + 12u, r1);
  r4 = rc_rd32(r1 + 36u);
  r14 = (base + 0x1280A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DDA4(ctx); if (!rc_finish_call(ctx, base + 0x1280A6u, r13)) return; RC_RELOAD_REGS();
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r0, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1280AE;
  goto L_128320;
L_1280AE:
  r3 = rc_rd32(r13 + 8u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 >> 31; cpsr = rc_set_nzc(cpsr, r4, _c); }
  rc_wr32(r13 + 16u, r4);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1280BE;
  r3 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1280C4;
L_1280BE:
  r1 = rc_rd32(r13 + 12u);
  r2 = rc_rd32(r1 + 104u);
  goto L_1280D0;
L_1280C4:
  r3 = rc_rd32(r13 + 20u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1280CE;
  r2 = rc_rd32(base + 0x128328u);
  goto L_1280D0;
L_1280CE:
  r2 = rc_rd32(base + 0x12832Cu);
L_1280D0:
  r3 = rc_rd32(r13 + 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r0 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r0, 35u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_1280DC;
  goto L_12831E;
L_1280DC:
  r14 = (base + 0x1280E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150BA4(ctx); if (!rc_finish_call(ctx, base + 0x1280E0u, r13)) return; RC_RELOAD_REGS();
  r4 = r4; cpsr = rc_set_nz(cpsr, r4);
  r2 = r5; cpsr = rc_set_nz(cpsr, r2);
  r0 = r6; cpsr = rc_set_nz(cpsr, r0);
  r6 = r6; cpsr = rc_set_nz(cpsr, r6);
  r4 = r7; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r0 >> 31) & 1u; r1 = r0 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r0 >> 31) & 1u; r7 = r0 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r1 >> 31) & 1u; r5 = r1 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r3 = r2 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 31) & 1u; r1 = r3 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r3 >> 31) & 1u; r7 = r3 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r4 >> 31) & 1u; r5 = r4 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r5 >> 31) & 1u; r3 = r5 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r1 = r6 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r7 = r6 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r5 = r7 << 1; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r3 = r0 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r7 = r1 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r5 = r2 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r1 = r4 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r7 = r4 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r3 = r6 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 28) & 1u; r7 = r3 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r3 >> 28) & 1u; r7 = r3 << 4; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r1 = r7 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r0 >> 29) & 1u; r4 = r0 << 3; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r1 >> 29) & 1u; r2 = r1 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r2 >> 29) & 1u; r0 = r2 << 3; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r2 >> 29) & 1u; r6 = r2 << 3; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r3 >> 29) & 1u; r4 = r3 << 3; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 29) & 1u; r2 = r4 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r5 >> 29) & 1u; r0 = r5 << 3; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_rd32(r13 + 0u);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128132u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1228D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_1282BA;
L_1282BA:
  r6 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128320;
  r0 = rc_rd32(r13 + 0u);
  r14 = (base + 0x1282C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E65A(ctx); if (!rc_finish_call(ctx, base + 0x1282C4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x1282CCu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2456u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_rd32(r13 + 20u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128320;
  r3 = rc_rd32(r13 + 8u);
  r4 = 7u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1282E2;
  r1 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128320;
  r4 = 4u; cpsr = rc_set_nz(cpsr, r4);
L_1282E2:
  r1 = rc_rd32(r13 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x1282ECu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_rd32(r13 + 0u);
  r3 = 180u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r1 + r3), (uint16_t)r2);
  r0 = rc_rd32(r13 + 4u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1282FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110FC4(ctx); if (!rc_finish_call(ctx, base + 0x1282FEu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12830A;
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_rd32(r13 + 0u);
  r14 = (base + 0x12830Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_111130(ctx); if (!rc_finish_call(ctx, base + 0x12830Au, r13)) return; RC_RELOAD_REGS();
L_12830A:
  r3 = rc_rd32(r13 + 8u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128320;
  r0 = rc_rd32(r13 + 0u);
  r14 = (base + 0x128316u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A880(ctx); if (!rc_finish_call(ctx, base + 0x128316u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 0u);
  r14 = (base + 0x12831Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11B0B8(ctx); if (!rc_finish_call(ctx, base + 0x12831Cu, r13)) return; RC_RELOAD_REGS();
  goto L_128320;
L_12831E:
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
L_128320:
  r13 += 28u;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128330u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1283C8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 28u;
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 16u, r2);
  rc_wr32(r13 + 4u, r3);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x1283D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x1283D8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r13 + 8u, r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr32(r13 + 20u, r3);
  r4 = rc_rd32(r3 + 36u);
  r14 = (base + 0x1283E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DDA4(ctx); if (!rc_finish_call(ctx, base + 0x1283E8u, r13)) return; RC_RELOAD_REGS();
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r0, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1283F0;
  goto L_12864A;
L_1283F0:
  r3 = rc_rd32(r13 + 16u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 >> 31; cpsr = rc_set_nzc(cpsr, r4, _c); }
  rc_wr32(r13 + 12u, r4);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128418;
  (void)rc_sub_f(&cpsr, r4, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128416;
  r3 = rc_rd32(r13 + 20u);
  r0 = rc_rd32(r3 + 104u);
  r14 = (base + 0x128408u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x128408u, r13)) return; RC_RELOAD_REGS();
  r1 = 10u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12840Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BE928(ctx); if (!rc_finish_call(ctx, base + 0x12840Eu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x128412u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x128412u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_128418;
L_128416:
  r2 = rc_rd32(base + 0x128650u);
L_128418:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r0 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r0, 35u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_128424;
  goto L_128648;
L_128424:
  r14 = (base + 0x128428u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150BA4(ctx); if (!rc_finish_call(ctx, base + 0x128428u, r13)) return; RC_RELOAD_REGS();
  r4 = r4; cpsr = rc_set_nz(cpsr, r4);
  r1 = r5; cpsr = rc_set_nz(cpsr, r1);
  r6 = r5; cpsr = rc_set_nz(cpsr, r6);
  r4 = r6; cpsr = rc_set_nz(cpsr, r4);
  r1 = r7; cpsr = rc_set_nz(cpsr, r1);
  r6 = r7; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r0 >> 31) & 1u; r4 = r0 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r1 >> 31) & 1u; r2 = r1 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r0 = r2 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r6 = r2 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r4 >> 31) & 1u; r1 = r4 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r4 >> 31) & 1u; r6 = r4 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r5 >> 31) & 1u; r3 = r5 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r0 = r6 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r4 = r7 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r2 = r0 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r0 = r1 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r6 = r1 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r4 = r2 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r0 = r4 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r6 = r4 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r5 >> 30) & 1u; r4 = r5 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r2 >> 28) & 1u; r0 = r2 << 4; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r2 >> 28) & 1u; r0 = r2 << 4; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r1 = r6 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r0 >> 29) & 1u; r1 = r0 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r3 = r7 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r0 >> 29) & 1u; r6 = r0 << 3; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r1 >> 29) & 1u; r3 = r1 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 29) & 1u; r1 = r2 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r2 >> 29) & 1u; r7 = r2 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r3 >> 29) & 1u; r5 = r3 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128478u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x122948u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_1285EC;
L_1285EC:
  r6 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12864A;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x1285F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E65A(ctx); if (!rc_finish_call(ctx, base + 0x1285F6u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x1285FEu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2456u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12864A;
  r3 = rc_rd32(r13 + 12u);
  r4 = 4u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12860E;
  r4 = 6u; cpsr = rc_set_nz(cpsr, r4);
L_12860E:
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x128618u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = 180u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r7 + r3), (uint16_t)r2);
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12862Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110FC4(ctx); if (!rc_finish_call(ctx, base + 0x12862Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128636;
  r0 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128636u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_111130(ctx); if (!rc_finish_call(ctx, base + 0x128636u, r13)) return; RC_RELOAD_REGS();
L_128636:
  (void)rc_sub_f(&cpsr, r4, 6u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128640;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128640u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A600(ctx); if (!rc_finish_call(ctx, base + 0x128640u, r13)) return; RC_RELOAD_REGS();
L_128640:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128646u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11B0B8(ctx); if (!rc_finish_call(ctx, base + 0x128646u, r13)) return; RC_RELOAD_REGS();
  goto L_12864A;
L_128648:
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
L_12864A:
  r13 += 28u;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128654u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1287AC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 36u;
  rc_wr32(r13 + 12u, r3);
  r3 = r13 + 56u;
  r3 = rc_rd8(r3 + 0u);
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 20u, r2);
  rc_wr32(r13 + 24u, r3);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x1287C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x1287C2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r13 + 16u, r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr32(r13 + 28u, r3);
  r4 = rc_rd32(r3 + 36u);
  r14 = (base + 0x1287D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11DDA4(ctx); if (!rc_finish_call(ctx, base + 0x1287D2u, r13)) return; RC_RELOAD_REGS();
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r0, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1287DA;
  goto L_128A3A;
L_1287DA:
  r3 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 >> 31; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128800;
  (void)rc_sub_f(&cpsr, r4, r6, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1287FE;
  r3 = rc_rd32(r13 + 28u);
  r0 = rc_rd32(r3 + 104u);
  r14 = (base + 0x1287F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1287F0u, r13)) return; RC_RELOAD_REGS();
  r1 = 10u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x1287F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BE928(ctx); if (!rc_finish_call(ctx, base + 0x1287F6u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1287FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1287FAu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_128800;
L_1287FE:
  r2 = rc_rd32(base + 0x128A40u);
L_128800:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r0 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r0, 35u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_12880C;
  goto L_128A38;
L_12880C:
  r14 = (base + 0x128810u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150BA4(ctx); if (!rc_finish_call(ctx, base + 0x128810u, r13)) return; RC_RELOAD_REGS();
  r4 = r4; cpsr = rc_set_nz(cpsr, r4);
  r4 = r5; cpsr = rc_set_nz(cpsr, r4);
  r4 = r6; cpsr = rc_set_nz(cpsr, r4);
  r2 = r7; cpsr = rc_set_nz(cpsr, r2);
  r7 = r7; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r0 >> 31) & 1u; r4 = r0 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r1 >> 31) & 1u; r2 = r1 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r0 = r2 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r2 >> 31) & 1u; r6 = r2 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r3 >> 31) & 1u; r4 = r3 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 31) & 1u; r1 = r4 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r4 >> 31) & 1u; r7 = r4 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r5 >> 31) & 1u; r4 = r5 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r1 = r6 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r4 = r7 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r2 = r0 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r0 = r1 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r1 >> 30) & 1u; r6 = r1 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r4 = r2 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r2 = r3 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r0 = r4 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r4 >> 30) & 1u; r5 = r4 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r5 >> 30) & 1u; r2 = r5 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r0 = r6 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r2 >> 28) & 1u; r4 = r2 << 4; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r2 >> 28) & 1u; r4 = r2 << 4; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r5 = r6 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r0 >> 29) & 1u; r5 = r0 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r2 = r7 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r1 >> 29) & 1u; r2 = r1 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r1 >> 29) & 1u; r7 = r1 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r2 >> 29) & 1u; r5 = r2 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r4 >> 29) & 1u; r0 = r4 << 3; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 = rc_rd32(r13 + 24u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr32(r13 + 0u, r3);
  r3 = rc_rd32(r13 + 12u);
  r14 = (base + 0x128866u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1229E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  goto L_1289DA;
L_1289DA:
  r6 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128A3A;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x1289E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E65A(ctx); if (!rc_finish_call(ctx, base + 0x1289E4u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r13 + 16u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x1289ECu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2456u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_rd32(r13 + 20u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128A3A;
  r3 = 5u; cpsr = rc_set_nz(cpsr, r3);
  r4 = rc_sub_f(&cpsr, r3, r4, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x128A00u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14FFB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = 180u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r7 + r3), (uint16_t)r2);
  r0 = rc_rd32(r13 + 16u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x128A12u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_110FC4(ctx); if (!rc_finish_call(ctx, base + 0x128A12u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128A1E;
  r0 = rc_rd32(r13 + 16u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128A1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_111130(ctx); if (!rc_finish_call(ctx, base + 0x128A1Eu, r13)) return; RC_RELOAD_REGS();
L_128A1E:
  (void)rc_sub_f(&cpsr, r4, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128A30;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x128A2Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A71C(ctx); if (!rc_finish_call(ctx, base + 0x128A2Au, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128A30u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A5DC(ctx); if (!rc_finish_call(ctx, base + 0x128A30u, r13)) return; RC_RELOAD_REGS();
L_128A30:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128A36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11B0B8(ctx); if (!rc_finish_call(ctx, base + 0x128A36u, r13)) return; RC_RELOAD_REGS();
  goto L_128A3A;
L_128A38:
  r6 = 0u; cpsr = rc_set_nz(cpsr, r6);
L_128A3A:
  r13 += 36u;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128A98u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128A98(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x128AA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128AA0u, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32(base + 0x128B28u);
  r1 = rc_rd32((r0 + r3));
  r2 += (base + 0x128AACu);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r1, 4u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128ABA;
  r3 = rc_rd32(base + 0x128B2Cu);
  r3 = (uint32_t)rc_rds8((r0 + r3));
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = (uint32_t)rc_rds16((r2 + r3));
  goto L_128B12;
L_128ABA:
  r4 = 137u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r4 >> 29) & 1u; r4 = r4 << 3; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r3 = rc_add_f(&cpsr, r0, r4, 0u);
  r0 = rc_rd32(r3 + 4u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r4 = (uint32_t)rc_rds16((r2 + r0));
  r2 = rc_rd32(base + 0x128B30u);
  r2 += (base + 0x128ACCu);
  r2 = rc_rd32(r2 + 0u);
  r5 = (uint32_t)rc_rds16((r0 + r2));
  (void)rc_sub_f(&cpsr, r1, 3u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_128B12;
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x128AD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B90(ctx); if (!rc_finish_call(ctx, base + 0x128AD8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _c = (r0 >> 3) & 1u; r2 = r0 >> 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r4 = rc_add_f(&cpsr, r2, r0, 0u);
  r1 = 50u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 *= r5; cpsr = rc_set_nz(cpsr, r0);
  goto L_128AF6;
L_128AF6:
  r14 = (base + 0x128AFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x128AFAu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_sub_f(&cpsr, r0, r5, 0u);
  r4 = rc_add_f(&cpsr, r4, r5, 0u);
  goto L_128B12;
L_128B12:
  (void)rc_sub_f(&cpsr, r4, 100u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_128B1E;
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_128B20;
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  goto L_128B20;
L_128B1E:
  r4 = 100u; cpsr = rc_set_nz(cpsr, r4);
L_128B20:
  r3 = 129u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r6 + r3), r4);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128B34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128B34(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r1 = 192u; cpsr = rc_set_nz(cpsr, r1);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r2 = rc_rd32(r0 + 92u);
  rc_wr32((r0 + r1), r3);
  r1 = 196u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r0 + r1), r3);
  r1 = 194u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r0 + r1), r3);
  r1 = 218u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r0 + r1), r3);
  r1 = rc_rd32(base + 0x128BA4u);
  rc_wr32((r0 + r1), r3);
  r1 = 130u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r0 + r1), r3);
  r1 = rc_rd32(base + 0x128BA8u);
  rc_wr16((r0 + r1), (uint16_t)r3);
  r1 = rc_rd32(base + 0x128BACu);
  rc_wr16((r0 + r1), (uint16_t)r3);
  r1 = 131u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr16((r0 + r1), (uint16_t)r3);
  r1 = rc_rd32(base + 0x128BB0u);
  rc_wr16((r0 + r1), (uint16_t)r3);
  r3 = 238u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = (uint32_t)rc_rds16((r0 + r3));
  r3 = rc_rd32(base + 0x128BB4u);
  rc_wr32((r0 + r3), r1);
  r3 = 132u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128B88;
  r1 = rc_rd32(r0 + 100u);
  r2 = rc_rd32(r2 + 100u);
  r2 = rc_sub_f(&cpsr, r1, r2, 0u);
  { uint32_t _c = (r2 >> 15) & 1u; r2 = (uint32_t)((int32_t)r2 >> 16); cpsr = rc_set_nzc(cpsr, r2, _c); }
L_128B88:
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(base + 0x128BB8u);
  r2 = rc_rd8((r0 + r2));
  { uint32_t _c = (r2 >> 1) & 1u; r1 = r2 << 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_128B98;
  r2 = rc_rd32((r0 + r3));
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32((r0 + r3), r2);
L_128B98:
  r3 = rc_rd32(base + 0x128BBCu);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r0 + r3), r2);
  r14 = (base + 0x128BA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128A98(ctx); if (!rc_finish_call(ctx, base + 0x128BA2u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128BC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128BC0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x128BC8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128BC8u, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r0 + r3));
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x128BD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5DCA(ctx); if (!rc_finish_call(ctx, base + 0x128BD4u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_128C34;
L_128BD8:
  r1 = 148u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r1));
  r3 = (uint32_t)rc_rds8((r5 + r1));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128C32;
  r3 = rc_rd32(r4 + 124u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128BF4;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128C32;
L_128BF4:
  r3 = rc_add_f(&cpsr, r4, 4u, 0u);
  r6 = rc_rd32(r3 + 124u);
  r3 = rc_rd32(r4 + 100u);
  { uint32_t _c = (r6 >> 30) & 1u; r7 = r6 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r7 = rc_sub_f(&cpsr, r6, r7, 0u);
  r7 = rc_sub_f(&cpsr, r7, r3, 0u);
  r3 = rc_rd32(r5 + 100u);
  r7 = rc_add_f(&cpsr, r7, r3, 0u);
  { uint32_t _c = (r7 >> 15) & 1u; r7 = (uint32_t)((int32_t)r7 >> 16); cpsr = rc_set_nzc(cpsr, r7, _c); }
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x128C0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x128C0Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x128C44u);
  r2 = rc_rd32(base + 0x128C40u);
  rc_wr32(r13 + 0u, r0);
  rc_wr32(r13 + 4u, r1);
  r14 = (base + 0x128C18u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151680(ctx); if (!rc_finish_call(ctx, base + 0x128C18u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128C32;
  r0 = rc_rd32(r13 + 0u);
  r1 = rc_rd32(r13 + 4u);
  r2 = rc_rd32(base + 0x128C48u);
  r3 = rc_rd32(base + 0x128C4Cu);
  r14 = (base + 0x128C28u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516BC(ctx); if (!rc_finish_call(ctx, base + 0x128C28u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128C32;
  r6 *= r7; cpsr = rc_set_nz(cpsr, r6);
  (void)rc_sub_f(&cpsr, r6, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_128C3C;
L_128C32:
  r4 = rc_rd32(r4 + 12u);
L_128C34:
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128BD8;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_128C3E;
L_128C3C:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_128C3E:
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128C50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128C50(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x128C58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128C58u, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r0 + r3));
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x128C64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5DCA(ctx); if (!rc_finish_call(ctx, base + 0x128C64u, r13)) return; RC_RELOAD_REGS();
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_128C84;
L_128C6A:
  r1 = (uint32_t)rc_rds8((r0 + r3));
  r2 = (uint32_t)rc_rds8((r4 + r3));
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128C82;
  r2 = rc_rd32(r0 + 124u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128C8A;
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 140u, 0u);
  r2 = rc_rd32(r2 + 0u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128C8A;
L_128C82:
  r0 = rc_rd32(r0 + 12u);
L_128C84:
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128C6A;
  goto L_128C8C;
L_128C8A:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_128C8C:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128C90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128C90(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 20u;
  rc_wr32(r13 + 4u, r0);
  r14 = (base + 0x128C9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128C9Au, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r0 + r3));
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x128CA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5DCA(ctx); if (!rc_finish_call(ctx, base + 0x128CA6u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  goto L_128D60;
L_128CAA:
  r1 = rc_rd32(r13 + 4u);
  r0 = 148u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r0));
  r3 = (uint32_t)rc_rds8((r1 + r0));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128D5E;
  r1 = rc_rd32(r4 + 124u);
  r2 = rc_add_f(&cpsr, r1, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128CC8;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128D5E;
L_128CC8:
  r3 = rc_rd32(r13 + 4u);
  r7 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r3 + 100u);
  r7 = rc_add_f(&cpsr, r7, 236u, 0u);
  r5 = rc_add_f(&cpsr, r5, 192u, 0u);
  rc_wr32(r13 + 0u, r3);
  r3 = rc_add_f(&cpsr, r4, 4u, 0u);
  r2 = rc_rd32(r3 + 124u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  r3 = rc_rd16(r3 + 0u);
  r5 = rc_rd32(r5 + 0u);
  r6 = rc_rd32(r4 + 100u);
  rc_wr32(r13 + 8u, r3);
  r3 = rc_rd32(base + 0x128D88u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r7 = (uint32_t)rc_rds16((r7 + r0));
  r0 = 10u; cpsr = rc_set_nz(cpsr, r0);
  r3 += (base + 0x128CF0u);
  r3 = rc_rd32(r3 + 0u);
  r12 = r0;
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r7 = r12;
  r7 *= r0; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_rd32((r5 + r3));
  r7 = rc_add_f(&cpsr, r3, r7, 0u);
  r5 = rc_rd16(r7 + 2u);
  r7 = rc_rd16(r7 + 6u);
  rc_wr32(r13 + 12u, r7);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128D5E;
  { uint32_t _c = (r2 >> 30) & 1u; r3 = r2 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_sub_f(&cpsr, r2, r3, 0u);
  r1 = rc_rd32(r13 + 0u);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r6 = rc_sub_f(&cpsr, r2, r6, 0u);
  r0 = rc_add_f(&cpsr, r1, r6, 0u);
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x128D1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x128D1Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x128D74u);
  r2 = rc_rd32(base + 0x128D70u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x128D26u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151680(ctx); if (!rc_finish_call(ctx, base + 0x128D26u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128D5E;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_rd32(base + 0x128D78u);
  r3 = rc_rd32(base + 0x128D7Cu);
  r14 = (base + 0x128D36u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516BC(ctx); if (!rc_finish_call(ctx, base + 0x128D36u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128D5E;
  r2 = rc_rd32(r13 + 8u);
  r0 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r5 >> 16) & 1u; r5 = r5 << 16; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r2 >> 16) & 1u; r3 = r2 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r5 >> 15) & 1u; r5 = (uint32_t)((int32_t)r5 >> 16); cpsr = rc_set_nzc(cpsr, r5, _c); }
  r5 = rc_add_f(&cpsr, r3, r5, 0u);
  { uint32_t _c = (r0 >> 16) & 1u; r3 = r0 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r5, r3, 0u);
  r14 = (base + 0x128D52u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151058(ctx); if (!rc_finish_call(ctx, base + 0x128D52u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x128D80u);
  r3 = rc_rd32(base + 0x128D84u);
  r14 = (base + 0x128D5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1516BC(ctx); if (!rc_finish_call(ctx, base + 0x128D5Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128D68;
L_128D5E:
  r4 = rc_rd32(r4 + 12u);
L_128D60:
  (void)rc_sub_f(&cpsr, r4, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128CAA;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_128D6A;
L_128D68:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_128D6A:
  r13 += 20u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128D90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128D90(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x128D98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x128D98u, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r0 + r3));
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x128DA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5DCA(ctx); if (!rc_finish_call(ctx, base + 0x128DA4u, r13)) return; RC_RELOAD_REGS();
  r1 = 148u; cpsr = rc_set_nz(cpsr, r1);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  goto L_128DC8;
L_128DAC:
  r6 = (uint32_t)rc_rds8((r0 + r1));
  r5 = (uint32_t)rc_rds8((r4 + r1));
  r2 = rc_rd32(r0 + 12u);
  (void)rc_sub_f(&cpsr, r6, r5, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128DC6;
  r5 = rc_rd32(r0 + 124u);
  r5 = rc_add_f(&cpsr, r5, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128DC4;
  r0 = rc_add_f(&cpsr, r0, 140u, 0u);
  r0 = rc_rd32(r0 + 0u);
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128DC6;
L_128DC4:
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
L_128DC6:
  r0 = rc_add_f(&cpsr, r2, 0u, 0u);
L_128DC8:
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_128DAC;
  r2 = 131u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r0 = rc_rd16((r4 + r2));
  r1 = rc_rd32(base + 0x128DDCu);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  rc_wr16((r4 + r1), (uint16_t)r0);
  rc_wr16((r4 + r2), (uint16_t)r3);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128DE0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128DE0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 244u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128E16;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x128DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C4CC(ctx); if (!rc_finish_call(ctx, base + 0x128DF8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x128E00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11C4F4(ctx); if (!rc_finish_call(ctx, base + 0x128E00u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r0 + 44u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 22) & 1u; r2 = r3 << 10; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_128E16;
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r3 = rc_rd32(r4 + 16u);
  r0 = 128u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
L_128E16:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128ECCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128ECC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(base + 0x128F00u);
  r1 = rc_rd32(r0 + 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 += (base + 0x128ED6u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128EFC;
  r3 = rc_rd32(base + 0x128F04u);
  r3 += (base + 0x128EE0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128EFC;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 180u, 0u);
  r3 = rc_rd8(r3 + 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128EFC;
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  r2 = rc_rd32(r0 + 24u);
  { uint32_t _c = (r2 >> 15) & 1u; r2 = r2 << 17; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 >> 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
L_128EFC:
  r0 = rc_add_f(&cpsr, r2, 0u, 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128F08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128F08(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = rc_rd32(base + 0x128F40u);
  r1 = rc_rd32(r0 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 += (base + 0x128F12u);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128F3C;
  r2 = rc_rd32(base + 0x128F44u);
  r2 += (base + 0x128F1Cu);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128F3C;
  r3 = 238u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_128F3C;
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r2 = rc_rd32(r0 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_sub_f(&cpsr, r2, 81u, 0u);
  (void)rc_sub_f(&cpsr, r2, 91u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_128F3C;
  r3 = rc_rd32(base + 0x128F48u);
  r3 += (base + 0x128F3Cu);
  r3 = rc_rd8((r3 + r2));
L_128F3C:
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128F4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128F4C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r14);
  r0 *= r1; cpsr = rc_set_nz(cpsr, r0);
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x128F56u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x128F56u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128F58u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128F58(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r14);
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  r3 = rc_sub_f(&cpsr, r3, r1, 0u);
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r1 = rc_sub_f(&cpsr, 0u, r1, 0u);
  r14 = (base + 0x128F6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x128F6Au, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r0, 100u, 0u);
  r3 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128F6Eu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128F6E(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x128F74u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_128F74(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r7 = rc_rd32(r0 + 92u);
  r3 = rc_rd32(base + 0x129080u);
  r2 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 192u, 0u);
  r3 += (base + 0x128F84u);
  r1 = rc_rd32(r1 + 0u);
  r3 = rc_rd32(r3 + 0u);
  r13 -= 20u;
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_rd32((r1 + r3));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd16(r3 + 0u);
  rc_wr32(r13 + 8u, r3);
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  r5 = (uint32_t)rc_rds16((r2 + r0));
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r2 + r3));
  r1 = 4u; cpsr = rc_set_nz(cpsr, r1);
  r6 = (uint32_t)rc_rds16((r2 + r1));
  r3 = 6u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r2 + r3));
  r12 = r0;
  r3 = 10u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r2 + r3));
  r1 = rc_add_f(&cpsr, r1, 20u, 0u);
  rc_wr32(r13 + 12u, r0);
  (void)rc_sub_f(&cpsr, r5, r6, 0u);
  if (rc_cond(cpsr, 13u)) goto L_128FB6;
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r5 = rc_add_f(&cpsr, r6, 0u, 0u);
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
L_128FB6:
  r2 = 172u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r2));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 4u, r0);
  (void)rc_sub_f(&cpsr, r2, r12, 0u);
  if (rc_cond(cpsr, 11u)) goto L_128FC8;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 4u, r3);
L_128FC8:
  r3 = 129u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r4 + r3));
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r3);
  (void)rc_sub_f(&cpsr, r0, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_128FDE;
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x128FDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x128FDCu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 0u, r0);
L_128FDE:
  r2 = rc_rd32(r7 + 100u);
  r3 = rc_rd32(r4 + 100u);
  r3 = rc_sub_f(&cpsr, r3, r2, 0u);
  r2 = 146u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd8((r4 + r2));
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 1) & 1u; r0 = r2 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_128FF2;
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
L_128FF2:
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, r5, 0u);
  if (rc_cond(cpsr, 11u)) goto L_129036;
  r1 = rc_rd32(r13 + 8u);
  { uint32_t _c = (r1 >> 16) & 1u; r2 = r1 << 16; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r2 >> 15) & 1u; r2 = (uint32_t)((int32_t)r2 >> 16); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r6 = rc_add_f(&cpsr, r6, r2, 0u);
  (void)rc_sub_f(&cpsr, r3, r6, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129036;
  r2 = rc_sub_f(&cpsr, r6, r5, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r1 = r2 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r1, r2, 0u);
  { uint32_t _c = (r1 >> 0) & 1u; r1 = (uint32_t)((int32_t)r1 >> 1); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r1, r4, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129036;
  r6 = rc_add_f(&cpsr, r6, r5, 0u);
  { uint32_t _c = (r6 >> 30) & 1u; r0 = r6 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r6 = rc_add_f(&cpsr, r0, r6, 0u);
  { uint32_t _c = (r6 >> 0) & 1u; r0 = (uint32_t)((int32_t)r6 >> 1); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  { uint32_t _c = (r0 >> 30) & 1u; r3 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r0, r3, 0u);
  r0 ^= r3; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, r1, r0, 0u);
  r5 = 100u; cpsr = rc_set_nz(cpsr, r5);
  r0 *= r5; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x12902Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12902Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, r4, 0u);
  if (rc_cond(cpsr, 11u)) goto L_129036;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, r5, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129036;
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
L_129036:
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x12903Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12903Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129084u);
  r14 = (base + 0x129042u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x129042u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 128u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 9) & 1u; r0 = r0 << 23; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x12904Cu) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 100u); if (ctx->halted) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 0u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129056u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129056u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12905Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12905Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129084u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x129066u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129066u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12906Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x12906Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129072u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129072u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12907C;
  { uint32_t _c = (r0 >> 0) & 1u; r0 = (uint32_t)((int32_t)r0 >> 1); cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12907C;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12907C:
  r13 += 20u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x129088u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_129088(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r2 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r2, 31u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1290A0;
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r3 = rc_rd32(r0 + 0u);
  r0 = 198u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, r3, 199u, 0u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_1290B0;
  goto L_1290C4;
L_1290A0:
  (void)rc_sub_f(&cpsr, r2, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1290B0;
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r3 = rc_rd32(r0 + 0u);
  (void)rc_sub_f(&cpsr, r3, 207u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1290C0;
  (void)rc_sub_f(&cpsr, r3, 205u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1290C0;
L_1290B0:
  r3 = rc_rd32(base + 0x1290C8u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 += (base + 0x1290B8u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_rd32((r2 + r3));
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  goto L_1290C4;
L_1290C0:
  r0 = 132u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_1290C4:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1290CCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1290CC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  r2 = rc_rd32(r2 + 16u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r2 >> 10) & 1u; r1 = r2 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 4u)) goto L_129104;
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r2, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1290F0;
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r0 = rc_rd32(r3 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 223u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_129104;
L_1290F0:
  (void)rc_sub_f(&cpsr, r2, 31u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129104;
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_sub_f(&cpsr, r3, 199u, 0u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  r0 = rc_add_f(&cpsr, r0, r0, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r0 >> 8) & 1u; r0 = r0 << 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 23) & 1u; r0 = r0 >> 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_129104:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x129106u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_129106(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r2, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129128;
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 207u, 0u);
  r3 = rc_sub_f(&cpsr, r3, 205u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r2 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r3 = rc_add_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r0 |= r3; cpsr = rc_set_nz(cpsr, r0);
L_129128:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12912Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12912C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_rd32(r0 + 92u);
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
  r2 = rc_rd32(r0 + 100u);
  r3 = rc_rd32(r1 + 100u);
  r13 -= 36u;
  rc_wr32(r13 + 4u, r1);
  r3 = rc_sub_f(&cpsr, r2, r3, 0u);
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 8u, r3);
  r3 = rc_rd32(base + 0x129468u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_rd8((r0 + r3));
  r1 &= r2; cpsr = rc_set_nz(cpsr, r1);
  if (rc_cond(cpsr, 0u)) goto L_129154;
  r2 = rc_rd32(r13 + 8u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r13 + 8u, r2);
L_129154:
  r3 = 132u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r7 + r3));
  rc_wr32(r13 + 20u, r2);
  r2 = rc_rd32(r13 + 8u);
  rc_wr32((r7 + r3), r2);
  r2 = rc_add_f(&cpsr, r7, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 102u, 0u);
  r3 = rc_rd32(base + 0x12946Cu);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129184;
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r2 + r1));
  r1 = rc_sub_f(&cpsr, r3, r2, 0u);
  rc_wr32(r13 + 24u, r1);
  r1 = rc_add_f(&cpsr, r2, r3, 0u);
  r2 = rc_rd32(r13 + 4u);
  rc_wr32(r13 + 28u, r1);
  r2 = rc_add_f(&cpsr, r2, 102u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r2 + r1));
  r3 = rc_sub_f(&cpsr, r3, r2, 0u);
  rc_wr32(r13 + 16u, r3);
  goto L_1291A0;
L_129184:
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r2 + r1));
  r1 = rc_rd32(base + 0x12946Cu);
  r3 = rc_sub_f(&cpsr, r3, r2, 0u);
  rc_wr32(r13 + 28u, r3);
  r3 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r2, r1, 0u);
  rc_wr32(r13 + 24u, r1);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r1 = rc_rd32(base + 0x12946Cu);
  r1 = rc_add_f(&cpsr, r3, r1, 0u);
  rc_wr32(r13 + 16u, r1);
L_1291A0:
  r1 = rc_rd32(base + 0x129470u);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r1 += (base + 0x1291ACu);
  r1 = rc_rd32(r1 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r2 + r1));
  r2 = rc_rd16(r2 + 14u);
  rc_wr16(r5 + 0u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r2 + r1));
  r2 = rc_rd16(r2 + 6u);
  rc_wr16(r5 + 2u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r2 + r1));
  r2 = rc_rd16(r2 + 8u);
  rc_wr16(r5 + 4u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r2 + r1));
  r2 = rc_rd16(r2 + 10u);
  rc_wr16(r5 + 6u, (uint16_t)r2);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r1));
  r3 = rc_rd16(r3 + 12u);
  rc_wr32(r13 + 12u, r1);
  rc_wr16(r5 + 8u, (uint16_t)r3);
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_sub_f(&cpsr, r2, 43u, 0u);
  (void)rc_sub_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_1291F2;
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, 46u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129200;
L_1291F2:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r2 + r3));
  r2 = rc_rd16(r3 + 16u);
L_129200:
  r3 = 129u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr16(r5 + 10u, (uint16_t)r2);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r7 + r3));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16(r5 + 12u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r1 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r1, 25u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129218;
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
L_129218:
  rc_wr16(r5 + 14u, (uint16_t)r2);
  r3 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r1 + r3));
  r2 = 18u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r3 = rc_rd32(r13 + 8u);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  r14 = (base + 0x12922Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12922Eu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x129234u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129234u, r13)) return; RC_RELOAD_REGS();
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12923Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x12923Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129246;
  r1 = 128u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 8) & 1u; r1 = r1 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r4 = rc_add_f(&cpsr, r4, r1, 0u);
L_129246:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12924Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x12924Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 5u)) goto L_129256;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12925C;
L_129256:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12925C;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
L_12925C:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr16(r5 + 16u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r2 + r3));
  r2 = rc_rd32(r13 + 8u);
  r1 = 20u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r0 = rc_sub_f(&cpsr, r2, r0, 0u);
  r14 = (base + 0x129276u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x129276u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x12927Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x12927Cu, r13)) return; RC_RELOAD_REGS();
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x129284u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x129284u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12928E;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r4 = rc_add_f(&cpsr, r4, r3, 0u);
L_12928E:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129294u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x129294u, r13)) return; RC_RELOAD_REGS();
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 5u)) goto L_12929E;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1292A4;
L_12929E:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1292A4;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
L_1292A4:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr16(r5 + 18u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r1 + r3));
  r2 = 22u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r3 = rc_rd32(r13 + 8u);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  r14 = (base + 0x1292BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1292BEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x1292C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1292C4u, r13)) return; RC_RELOAD_REGS();
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x1292CCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x1292CCu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1292D6;
  r1 = 128u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 8) & 1u; r1 = r1 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r4 = rc_add_f(&cpsr, r4, r1, 0u);
L_1292D6:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1292DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1292DCu, r13)) return; RC_RELOAD_REGS();
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 5u)) goto L_1292E6;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1292EC;
L_1292E6:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1292EC;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
L_1292EC:
  rc_wr16(r5 + 20u, (uint16_t)r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x1292F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x1292F4u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1292FA;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1292FA:
  rc_wr16(r5 + 22u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129302u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x129302u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129308;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_129308:
  r3 = rc_rd32(r13 + 4u);
  rc_wr16(r5 + 24u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_add_f(&cpsr, r3, 180u, 0u);
  r3 = rc_rd8(r3 + 0u);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129326;
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129320u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x129320u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129326;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_129326:
  r3 = rc_rd32(base + 0x129478u);
  rc_wr16(r5 + 26u, (uint16_t)r0);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_rd16((r7 + r3));
  rc_wr16(r5 + 28u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r1 = rc_rd32(r3 + 0u);
  r1 = rc_sub_f(&cpsr, r1, 21u, 0u);
  (void)rc_sub_f(&cpsr, r1, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_12933E;
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
L_12933E:
  rc_wr16(r5 + 30u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_sub_f(&cpsr, r2, 21u, 0u);
  (void)rc_sub_f(&cpsr, r2, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_12935C;
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r3 + 32u);
  r3 = 32u; cpsr = rc_set_nz(cpsr, r3);
  r2 &= r3; cpsr = rc_set_nz(cpsr, r2);
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12935C;
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
L_12935C:
  rc_wr16(r5 + 32u, (uint16_t)r3);
  r3 = rc_rd32(r13 + 4u);
  r2 = 8u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r1 = rc_rd32(r3 + 32u);
  r2 &= r1; cpsr = rc_set_nz(cpsr, r2);
  if (rc_cond(cpsr, 0u)) goto L_12936C;
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
L_12936C:
  rc_wr16(r5 + 34u, (uint16_t)r2);
  r2 = rc_rd32(r3 + 16u);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  if (rc_cond(cpsr, 0u)) goto L_129378;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_129378:
  rc_wr16(r5 + 36u, (uint16_t)r3);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x129380u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128BC0(ctx); if (!rc_finish_call(ctx, base + 0x129380u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129386;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_129386:
  rc_wr16(r5 + 38u, (uint16_t)r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x12938Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128C50(ctx); if (!rc_finish_call(ctx, base + 0x12938Eu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129394;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_129394:
  rc_wr16(r5 + 40u, (uint16_t)r0);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x12939Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128C90(ctx); if (!rc_finish_call(ctx, base + 0x12939Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1293A2;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1293A2:
  rc_wr16(r5 + 42u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 24u);
  r0 = rc_sub_f(&cpsr, r0, 198u, 0u);
  r14 = (base + 0x1293ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1293ACu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x1293B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1293B2u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1293B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1293B6u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_1293BE;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1293C4;
L_1293BE:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1293C4;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1293C4:
  rc_wr16(r5 + 44u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 28u);
  r0 = rc_sub_f(&cpsr, r0, 198u, 0u);
  r14 = (base + 0x1293CEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1293CEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x1293D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1293D4u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1293D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1293D8u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_1293E0;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1293E6;
L_1293E0:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1293E6;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1293E6:
  rc_wr16(r5 + 46u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x1293EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_129088(ctx); if (!rc_finish_call(ctx, base + 0x1293EEu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 8u);
  r0 = rc_sub_f(&cpsr, r2, r0, 0u);
  r14 = (base + 0x1293F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1293F6u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x12947Cu);
  r14 = (base + 0x1293FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1293FCu, r13)) return; RC_RELOAD_REGS();
  r1 = 242u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x129404u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129404u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x129408u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x129408u, r13)) return; RC_RELOAD_REGS();
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  if (rc_cond(cpsr, 5u)) goto L_129412;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_129418;
L_129412:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129418;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
L_129418:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr16(r5 + 48u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r1 = rc_rd32(r13 + 12u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r1 + r3));
  r2 = 22u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r3 = rc_rd32(r13 + 8u);
  r0 = rc_sub_f(&cpsr, r3, r0, 0u);
  r14 = (base + 0x129432u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x129432u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x129438u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129438u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12943Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x12943Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_129444;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12944A;
L_129444:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12944A;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_12944A:
  rc_wr16(r5 + 50u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 8u);
  r0 = rc_sub_f(&cpsr, r0, 79u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 255u, 0u);
  r14 = (base + 0x129456u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x129456u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129474u);
  r14 = (base + 0x12945Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x12945Cu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x129460u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x129460u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_129480;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_129486;
L_129480:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129486;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_129486:
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr16(r5 + 52u, (uint16_t)r0);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = (uint32_t)rc_rds8((r7 + r3));
  r3 = rc_rd32(base + 0x1294F0u);
  r2 = (uint32_t)rc_rds8((r7 + r3));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12949A;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_12949A:
  rc_wr16(r5 + 54u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x1294A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1294A8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x1294F4u);
  r14 = (base + 0x1294AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1294AEu, r13)) return; RC_RELOAD_REGS();
  r1 = 244u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x1294B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1294B6u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1294BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1294BAu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_1294C2;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1294C8;
L_1294C2:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1294C8;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1294C8:
  r3 = rc_rd32(r13 + 4u);
  rc_wr16(r5 + 56u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x1294D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1294D6u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x1294F4u);
  r14 = (base + 0x1294DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1294DCu, r13)) return; RC_RELOAD_REGS();
  r1 = 244u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x1294E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1294E4u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1294E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1294E8u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_1294F8;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1294FE;
L_1294F8:
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1294FE;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1294FE:
  r3 = rc_rd32(r13 + 4u);
  rc_wr16(r5 + 58u, (uint16_t)r0);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12953A;
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 144u, 0u);
  r0 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r14 = (base + 0x12951Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12951Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129744u);
  r14 = (base + 0x129520u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129520u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129748u);
  r14 = (base + 0x129526u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x129526u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12952Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x12952Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, r4, 0u);
  if (rc_cond(cpsr, 11u)) goto L_129536;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129536;
  r4 = 100u; cpsr = rc_set_nz(cpsr, r4);
L_129536:
  { uint32_t _c = (r4 >> 16) & 1u; r4 = r4 << 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 15) & 1u; r4 = r4 >> 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
L_12953A:
  r3 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  rc_wr16(r5 + 60u, (uint16_t)r4);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r3 + r1));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12954C;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_12954C:
  rc_wr16(r5 + 62u, (uint16_t)r3);
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r3 + r1));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12955E;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_12955E:
  r2 = rc_add_f(&cpsr, r5, 2u, 0u);
  rc_wr16(r2 + 62u, (uint16_t)r3);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x129568u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128ECC(ctx); if (!rc_finish_call(ctx, base + 0x129568u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12956E;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_12956E:
  r3 = rc_add_f(&cpsr, r5, 4u, 0u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129578u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128ECC(ctx); if (!rc_finish_call(ctx, base + 0x129578u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12957E;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_12957E:
  r3 = rc_add_f(&cpsr, r5, 6u, 0u);
  r2 = rc_rd32(r13 + 8u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r3 = rc_rd32(r13 + 20u);
  r0 = rc_sub_f(&cpsr, r2, r3, 0u);
  r14 = (base + 0x12958Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12958Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129744u);
  r14 = (base + 0x129592u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129592u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x12974Cu);
  r14 = (base + 0x129598u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x129598u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12959Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x12959Cu, r13)) return; RC_RELOAD_REGS();
  r2 = ~r0; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = (uint32_t)((int32_t)r2 >> 31); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  r0 &= r2; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1295AC;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1295AC:
  r2 = rc_rd32(r13 + 8u);
  r1 = rc_rd32(r13 + 20u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r0 = rc_sub_f(&cpsr, r1, r2, 0u);
  r14 = (base + 0x1295B8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x1295B8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129744u);
  r14 = (base + 0x1295BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x1295BEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x12974Cu);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x1295C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x1295C6u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1295CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1295CAu, r13)) return; RC_RELOAD_REGS();
  r2 = ~r0; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = (uint32_t)((int32_t)r2 >> 31); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 72u, 0u);
  r0 &= r2; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1295DA;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1295DA:
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = rc_rd32(base + 0x129750u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1295E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x1295E4u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x1295E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x1295E8u, r13)) return; RC_RELOAD_REGS();
  r2 = ~r0; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = (uint32_t)((int32_t)r2 >> 31); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 74u, 0u);
  r0 &= r2; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1295F8;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_1295F8:
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = rc_rd32(r13 + 16u);
  r3 = rc_rd32(r13 + 8u);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_129626;
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 198u, 0u);
  r14 = (base + 0x12960Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12960Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x129754u);
  r14 = (base + 0x129612u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x129612u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x129616u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x129616u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, r4, 0u);
  if (rc_cond(cpsr, 11u)) goto L_129622;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 100u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_129622;
  r4 = 100u; cpsr = rc_set_nz(cpsr, r4);
L_129622:
  { uint32_t _c = (r4 >> 16) & 1u; r4 = r4 << 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
  { uint32_t _c = (r4 >> 15) & 1u; r4 = r4 >> 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
L_129626:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 76u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r4);
  r3 = rc_rd32(r13 + 4u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r1 = rc_rd32(r3 + 0u);
  r1 = rc_sub_f(&cpsr, r1, 21u, 0u);
  (void)rc_sub_f(&cpsr, r1, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_12963C;
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
L_12963C:
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 78u, 0u);
  rc_wr16(r1 + 0u, (uint16_t)r2);
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_sub_f(&cpsr, r2, 21u, 0u);
  (void)rc_sub_f(&cpsr, r2, 15u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_129656;
  r3 = rc_sub_f(&cpsr, r3, 17u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r3 = rc_add_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 1u : 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129658;
L_129656:
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_129658:
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 80u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r3);
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 246u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = (uint32_t)rc_rds16((r3 + r1));
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129684;
  r2 = rc_rd32(r13 + 4u);
  r2 = rc_add_f(&cpsr, r2, 248u, 0u);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_129684;
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129684;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_129684:
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 82u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r3);
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r1 = rc_rd32(r3 + 16u);
  r3 = 16u; cpsr = rc_set_nz(cpsr, r3);
  r1 &= r3; cpsr = rc_set_nz(cpsr, r1);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1296E6;
  r3 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r3, 232u, 0u);
  r3 = rc_rd16(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1296E6;
  r0 = rc_rd32(r13 + 4u);
  r2 = rc_rd32(base + 0x129758u);
  { uint32_t _c = (r3 >> 16) & 1u; r3 = r3 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r0, 192u, 0u);
  r2 += (base + 0x1296B0u);
  r0 = rc_rd32(r0 + 0u);
  r2 = rc_rd32(r2 + 0u);
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r2 = rc_rd32((r0 + r2));
  r0 = 10u; cpsr = rc_set_nz(cpsr, r0);
  r3 *= r0; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_add_f(&cpsr, r2, r3, 0u);
  r2 = rc_rd8(r3 + 8u);
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, 2u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1296E6;
  (void)rc_sub_f(&cpsr, r2, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1296E6;
  r1 = rc_rd32(r13 + 4u);
  r2 = 247u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r1 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_1296E6;
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r1 + r3));
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_sub_f(&cpsr, 0u, r2, 0u);
  r2 = rc_add_f(&cpsr, r2, r1, (cpsr & CPSR_C) ? 1u : 0u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
L_1296E6:
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 84u, 0u);
  r1 = rc_rd32(r13 + 4u);
  rc_wr16(r2 + 0u, (uint16_t)r3);
  r3 = 238u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = (uint32_t)rc_rds16((r1 + r3));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_1296FC;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_1296FC:
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 86u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r3);
  r3 = 129u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r7 + r3));
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 88u, 0u);
  r2 = rc_add_f(&cpsr, r2, 20u, 0u);
  r3 = ~r2; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, r2, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12971C;
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
L_12971C:
  rc_wr16(r1 + 0u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 90u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r2);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x12972Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_1290CC(ctx); if (!rc_finish_call(ctx, base + 0x12972Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_129730;
  r0 = 50u; cpsr = rc_set_nz(cpsr, r0);
L_129730:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 92u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x12973Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_129106(ctx); if (!rc_finish_call(ctx, base + 0x12973Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12975C;
  r0 = 30u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12975C;
L_12975C:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 94u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 46u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x12976Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12976Au, r13)) return; RC_RELOAD_REGS();
  r3 = 52u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129772u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129772u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 96u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 52u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r1 = 46u; cpsr = rc_set_nz(cpsr, r1);
  r4 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129784u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129784u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12978Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12978Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 98u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 50u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r3 = 6u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12979Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12979Eu, r13)) return; RC_RELOAD_REGS();
  r2 = 52u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x1297ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1297ACu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1297B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x1297B4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 100u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_sub_f(&cpsr, r3, 26u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 36u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x1297C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1297C8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r5, 4u, 0u);
  r1 = 62u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x1297D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x1297D8u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = 32u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x1297E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x1297E2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x1297EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1297EAu, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _c = (r0 >> 16) & 1u; r1 = r0 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r4 = rc_add_f(&cpsr, r4, 104u, 0u);
  { uint32_t _c = (r1 >> 15) & 1u; r1 = r1 >> 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr16(r4 + 0u, (uint16_t)r1);
  { uint32_t _c = (r1 >> 16) & 1u; r1 = r1 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = 62u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x129800u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129800u, r13)) return; RC_RELOAD_REGS();
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x129806u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129806u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r3 = 56u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  rc_wr32(r13 + 8u, r1);
  r14 = (base + 0x12981Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12981Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129822u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129822u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r1 = 58u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x12982Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12982Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129834u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129834u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 108u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r0);
  rc_wr32(r13 + 8u, r2);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r3 = 56u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  rc_wr32(r13 + 12u, r1);
  r14 = (base + 0x12984Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12984Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x129852u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129852u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 12u, r0);
  r1 = 58u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r2 = 60u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129860u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129860u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x129868u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129868u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 110u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  rc_wr32(r13 + 12u, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r4 + r2));
  r3 = 56u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12987Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12987Cu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 16u, r0);
  r1 = 58u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129886u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129886u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x12988Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12988Eu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 112u, 0u);
  rc_wr16(r2 + 0u, (uint16_t)r0);
  rc_wr32(r13 + 16u, r2);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 56u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x1298A2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1298A2u, r13)) return; RC_RELOAD_REGS();
  r3 = 58u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x1298AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1298AAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 114u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 78u, 0u);
  rc_wr16(r1 + 0u, (uint16_t)r0);
  rc_wr32(r13 + 20u, r1);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x1298C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x1298C2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 116u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_rd32(r13 + 8u);
  r4 = rc_sub_f(&cpsr, r4, 22u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r3 + r0));
  r14 = (base + 0x1298D8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1298D8u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r3 = 38u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x1298E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x1298E2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x1298EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1298EAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 12u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 118u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r14 = (base + 0x1298FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1298FEu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr32(r13 + 8u, r0);
  r1 = 62u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x12990Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12990Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129914u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129914u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 16u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 120u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r2 + r0));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x129928u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129928u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 72u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129934u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129934u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 122u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_rd32(r13 + 20u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r3 + r0));
  r14 = (base + 0x129948u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129948u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 124u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129954u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F08(ctx); if (!rc_finish_call(ctx, base + 0x129954u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12995A;
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
L_12995A:
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 126u, 0u);
  rc_wr16(r4 + 0u, (uint16_t)r0);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129968u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129968u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr32(r13 + 4u, r0);
  r1 = 62u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r3 = rc_add_f(&cpsr, r3, 78u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x12997Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12997Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 58u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129984u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129984u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 82u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129990u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129990u, r13)) return; RC_RELOAD_REGS();
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x129998u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129998u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x1299A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299A0u, r13)) return; RC_RELOAD_REGS();
  r2 = 12u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x1299A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299A8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 128u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x1299BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299BAu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 98u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x1299C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299C6u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 2u, 0u);
  rc_wr32(r13 + 12u, r3);
  r3 = rc_add_f(&cpsr, r3, 128u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = 8u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r14 = (base + 0x1299DAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299DAu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 76u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x1299E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299E6u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 132u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_sub_f(&cpsr, r3, 26u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  rc_wr32(r13 + 8u, r3);
  r14 = (base + 0x1299FCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x1299FCu, r13)) return; RC_RELOAD_REGS();
  r3 = 54u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129A04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A04u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _c = (r0 >> 16) & 1u; r4 = r0 << 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r1 = rc_add_f(&cpsr, r1, 134u, 0u);
  { uint32_t _c = (r4 >> 15) & 1u; r4 = r4 >> 16; cpsr = rc_set_nzc(cpsr, r4, _c); }
  rc_wr16(r1 + 0u, (uint16_t)r4);
  r3 = 46u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  rc_wr32(r13 + 4u, r1);
  r14 = (base + 0x129A18u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129A18u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  { uint32_t _c = (r4 >> 16) & 1u; r0 = r4 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x129A22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A22u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 136u, 0u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r2 + r3));
  rc_wr32(r13 + 4u, r2);
  r14 = (base + 0x129A3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A3Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 8u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 138u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r2 = 42u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129A50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A50u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = 38u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129A5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129A5Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129A62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A62u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = 14u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129A6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129A6Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129A74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A74u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_sub_f(&cpsr, r3, 52u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r3 = 62u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129A88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A88u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  { uint32_t _c = (r0 >> 16) & 1u; r0 = r0 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r4 = rc_add_f(&cpsr, r4, 142u, 0u);
  { uint32_t _c = (r0 >> 15) & 1u; r0 = r0 >> 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr16(r4 + 0u, (uint16_t)r0);
  { uint32_t _c = (r0 >> 16) & 1u; r0 = r0 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x129A9Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129A9Eu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 12u);
  r1 = 62u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129AA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AA8u, r13)) return; RC_RELOAD_REGS();
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129AB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AB0u, r13)) return; RC_RELOAD_REGS();
  r3 = 54u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129AB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AB8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 144u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129ACAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129ACAu, r13)) return; RC_RELOAD_REGS();
  r3 = 58u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129AD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AD2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 100u, 0u);
  rc_wr32(r13 + 8u, r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129AE0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129AE0u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129AE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AE8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 50u; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x129AF0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129AF0u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 146u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r3 = rc_rd32(r13 + 4u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r4 + r2));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129B04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B04u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 148u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 38u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r3 = 42u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129B1Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129B1Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129B22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B22u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 150u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r2 = 32u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r1 = 30u; cpsr = rc_set_nz(cpsr, r1);
  r4 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129B34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129B34u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129B3Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B3Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 28u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129B44u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B44u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 4u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r14 = (base + 0x129B50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129B50u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129B58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B58u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = 58u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129B62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129B62u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129B6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B6Au, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = 34u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129B74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129B74u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129B7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129B7Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 152u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r0);
  r1 = 24u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129B8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129B8Au, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129B92;
  r4 = 20u; cpsr = rc_set_nz(cpsr, r4);
L_129B92:
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 90u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r2 + r1));
  rc_wr32(r13 + 4u, r2);
  r2 = rc_add_f(&cpsr, r2, 28u, 0u);
  rc_wr32(r13 + 12u, r3);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r2 + r1));
  rc_wr32(r13 + 8u, r2);
  rc_wr32(r13 + 16u, r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 116u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129BB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129BB4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129BBCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129BBCu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x129BC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129BC4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129BCCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129BCCu, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 0u, (uint16_t)r0);
  r3 = 24u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129BD6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129BD6u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129BDE;
  r4 = 20u; cpsr = rc_set_nz(cpsr, r4);
L_129BDE:
  r1 = rc_rd32(r13 + 4u);
  r3 = rc_rd32(r13 + 8u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r1 + r2));
  rc_wr32(r13 + 4u, r1);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r3 + r1));
  rc_wr32(r13 + 8u, r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 80u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129BFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129BFAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129C02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C02u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129C0Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C0Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129C12u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C12u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 2u, (uint16_t)r0);
  r3 = 24u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129C1Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129C1Cu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 4u, r0);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129C26;
  r1 = 20u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r13 + 4u, r1);
L_129C26:
  r3 = 10u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 90u, 0u);
  rc_wr32(r13 + 8u, r2);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 108u, 0u);
  rc_wr32(r13 + 12u, r1);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r3 = rc_sub_f(&cpsr, r3, 24u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129C48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C48u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x129C50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C50u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129C58u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C58u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129C60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C60u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 4u, (uint16_t)r0);
  r3 = 24u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129C6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129C6Au, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 4u, r0);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129C74;
  r1 = 20u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r13 + 4u, r1);
L_129C74:
  r3 = 10u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 108u, 0u);
  rc_wr32(r13 + 16u, r2);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 84u, 0u);
  rc_wr32(r13 + 12u, r3);
  rc_wr32(r13 + 20u, r1);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r2 + r3));
  rc_wr32(r13 + 8u, r2);
  r14 = (base + 0x129C98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129C98u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 20u);
  r14 = (base + 0x129CA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129CA0u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129CA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129CA8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129CB0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129CB0u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 6u, (uint16_t)r0);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r3 = 22u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  rc_wr32(r13 + 4u, r1);
  r14 = (base + 0x129CC0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129CC0u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 124u, 0u);
  rc_wr32(r13 + 16u, r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r3 = rc_sub_f(&cpsr, r3, 2u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129CD4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129CD4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129CDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129CDCu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129CE4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129CE4u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 8u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r4 + r1));
  rc_wr32(r13 + 4u, r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 114u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r3 = rc_sub_f(&cpsr, r3, 2u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129CFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129CFEu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 8u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129D08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D08u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129D10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D10u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 10u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 120u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129D22u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D22u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 12u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r4 + r1));
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 110u, 0u);
  rc_wr32(r13 + 16u, r3);
  rc_wr32(r13 + 4u, r2);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r2 + r3));
  r2 = rc_rd32(r13 + 8u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x129D3Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D3Eu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129D46u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D46u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 14u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  rc_wr32(r13 + 8u, r3);
  r3 = rc_rd32(r13 + 12u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129D5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D5Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129D64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D64u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 150u, 0u);
  rc_wr16(r6 + 16u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129D76u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D76u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 4u);
  rc_wr16(r6 + 18u, (uint16_t)r0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r4 = (uint32_t)rc_rds16((r4 + r3));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 134u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129D8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D8Eu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129D96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129D96u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 20u, (uint16_t)r0);
  r3 = 24u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129DA0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129DA0u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r0, 19u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_129DA8;
  r4 = 20u; cpsr = rc_set_nz(cpsr, r4);
L_129DA8:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 90u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r3 = 4u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 108u, 0u);
  rc_wr32(r13 + 4u, r1);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129DC2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129DC2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x129DCAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129DCAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129DD2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129DD2u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 22u, (uint16_t)r0);
  r4 = rc_add_f(&cpsr, r4, 118u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r4 + r3));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 80u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129DE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129DE8u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 24u, (uint16_t)r0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r4 + r3));
  r4 = rc_sub_f(&cpsr, r4, 32u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r14 = (base + 0x129DF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129DF8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 26u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 112u, 0u);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 28u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 124u, 0u);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 30u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 134u, 0u);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 32u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 136u, 0u);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 34u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 138u, 0u);
  rc_wr32(r13 + 4u, r3);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 36u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 120u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r14 = (base + 0x129E34u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E34u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 38u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 152u, 0u);
  r2 = 38u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r4 = (uint32_t)rc_rds16((r3 + r1));
  rc_wr32(r13 + 8u, r3);
  r14 = (base + 0x129E48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129E48u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129E50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E50u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = 42u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129E5Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129E5Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129E62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E62u, r13)) return; RC_RELOAD_REGS();
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129E6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E6Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 8u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 40u, (uint16_t)r0);
  r1 = rc_add_f(&cpsr, r1, 98u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r3 + r0));
  rc_wr32(r13 + 12u, r1);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r1 + r2));
  r14 = (base + 0x129E80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E80u, r13)) return; RC_RELOAD_REGS();
  r3 = 54u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129E88u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E88u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = 38u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129E92u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129E92u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129E9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129E9Au, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = 42u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129EA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129EA4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129EACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129EACu, r13)) return; RC_RELOAD_REGS();
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129EB4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129EB4u, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 42u, (uint16_t)r0);
  r2 = 44u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r2 = rc_rd32(r13 + 8u);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  rc_wr32(r13 + 16u, r1);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x129ECAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129ECAu, r13)) return; RC_RELOAD_REGS();
  r3 = 26u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129ED2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129ED2u, r13)) return; RC_RELOAD_REGS();
  r2 = 54u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129EDAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129EDAu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = 28u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x129EEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129EEAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x129EF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129EF2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129EFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129EFAu, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 44u, (uint16_t)r0);
  r1 = 12u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r5 + r1));
  r4 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 106u, 0u);
  rc_wr32(r13 + 16u, r3);
  r3 = 44u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  rc_wr32(r13 + 20u, r2);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 100u, 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r2 + r3));
  rc_wr32(r13 + 4u, r2);
  r14 = (base + 0x129F1Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F1Eu, r13)) return; RC_RELOAD_REGS();
  r2 = 38u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129F26u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F26u, r13)) return; RC_RELOAD_REGS();
  r3 = 40u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129F2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129F2Eu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 20u);
  r14 = (base + 0x129F36u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F36u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 20u, r0);
  r1 = 32u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129F40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129F40u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 20u);
  r14 = (base + 0x129F48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F48u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 16u);
  r14 = (base + 0x129F50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F50u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 12u);
  r3 = rc_rd32(r13 + 8u);
  rc_wr16(r6 + 46u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r2 + r0));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r14 = (base + 0x129F62u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F62u, r13)) return; RC_RELOAD_REGS();
  r2 = 54u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x129F6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F6Au, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r3 = 38u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129F74u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129F74u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129F7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F7Cu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r1 = 42u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x129F86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129F86u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x129F8Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129F8Eu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 48u, (uint16_t)r0);
  r3 = rc_add_f(&cpsr, r3, 140u, 0u);
  r2 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 50u, (uint16_t)r2);
  r3 = rc_rd16(r3 + 0u);
  rc_wr16(r6 + 52u, (uint16_t)r3);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 144u, 0u);
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129FACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129FACu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 146u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129FB8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129FB8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 148u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129FC4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129FC4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 4u, 0u);
  r2 = 62u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x129FCEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x129FCEu, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 54u, (uint16_t)r0);
  r3 = 24u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129FD8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129FD8u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  rc_wr32(r13 + 8u, r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x129FE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129FE8u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 12u, r0);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x129FF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x129FF2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x129FFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x129FFAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x12A002u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A002u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 2u, 0u);
  rc_wr16(r6 + 56u, (uint16_t)r0);
  r1 = 62u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x12A012u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A012u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x12A016u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12A016u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r4 + r1));
  rc_wr32(r13 + 8u, r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r2 + r0));
  rc_wr32(r13 + 12u, r3);
  r14 = (base + 0x12A028u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12A028u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x12A030u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A030u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x12A038u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A038u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 94u, 0u);
  rc_wr16(r6 + 58u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r3 + r1));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  rc_wr32(r13 + 8u, r3);
  r14 = (base + 0x12A04Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A04Eu, r13)) return; RC_RELOAD_REGS();
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  rc_wr32(r13 + 12u, r0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x12A05Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A05Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 16u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12A064u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A064u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 12u);
  r14 = (base + 0x12A06Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x12A06Cu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  r1 = rc_rd32(r13 + 8u);
  rc_wr16(r6 + 60u, (uint16_t)r0);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r0 = (uint32_t)rc_rds16((r1 + r0));
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x12A07Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A07Eu, r13)) return; RC_RELOAD_REGS();
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  rc_wr32(r13 + 8u, r0);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x12A08Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A08Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 18u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12A094u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A094u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x12A09Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x12A09Cu, r13)) return; RC_RELOAD_REGS();
  rc_wr16(r6 + 62u, (uint16_t)r0);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r4 + r1));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x12A0AAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A0AAu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r3 = 20u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 132u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x12A0BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F58(ctx); if (!rc_finish_call(ctx, base + 0x12A0BCu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x12A0C4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A0C4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r6, 2u, 0u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r5 + r2));
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x12A0D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A0D4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 130u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x12A0E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A0E0u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r6, 4u, 0u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r3 = 14u; cpsr = rc_set_nz(cpsr, r3);
  r0 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12A0ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12A0ECu, r13)) return; RC_RELOAD_REGS();
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r4 + r2));
  r14 = (base + 0x12A0F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A0F4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 128u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  r14 = (base + 0x12A100u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A100u, r13)) return; RC_RELOAD_REGS();
  r3 = 6u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r5 + r3));
  r14 = (base + 0x12A108u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A108u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r6, 6u, 0u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r1 = 24u; cpsr = rc_set_nz(cpsr, r1);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  r14 = (base + 0x12A114u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12A114u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  r2 = 14u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r5 + r2));
  r14 = (base + 0x12A11Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F6E(ctx); if (!rc_finish_call(ctx, base + 0x12A11Eu, r13)) return; RC_RELOAD_REGS();
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r1 = (uint32_t)rc_rds16((r4 + r3));
  r14 = (base + 0x12A126u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A126u, r13)) return; RC_RELOAD_REGS();
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r3 = (uint32_t)rc_rds16((r5 + r1));
  r5 = rc_add_f(&cpsr, r5, 92u, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r1 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r1, r3, 0u);
  { uint32_t _c = (r1 >> 0) & 1u; r1 = (uint32_t)((int32_t)r1 >> 1); cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x12A136u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A136u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 4u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r1 = (uint32_t)rc_rds16((r2 + r1));
  r14 = (base + 0x12A140u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A140u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r13 + 8u);
  r14 = (base + 0x12A148u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F4C(ctx); if (!rc_finish_call(ctx, base + 0x12A148u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 8u, 0u);
  rc_wr16(r3 + 62u, (uint16_t)r0);
  r3 = rc_rd16(r5 + 0u);
  r6 = rc_add_f(&cpsr, r6, 72u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr16(r6 + 0u, (uint16_t)r3);
  r14 = (base + 0x12A15Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128D90(ctx); if (!rc_finish_call(ctx, base + 0x12A15Au, r13)) return; RC_RELOAD_REGS();
  r13 += 36u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A160u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A160(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 276u;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12A16Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12A16Au, r13)) return; RC_RELOAD_REGS();
  r7 = rc_rd32(base + 0x12A41Cu);
  rc_wr32(r13 + 32u, r0);
  r1 = r13 + 116u;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = r13 + 40u;
  r7 += (base + 0x12A178u);
  r14 = (base + 0x12A17Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12912C(ctx); if (!rc_finish_call(ctx, base + 0x12A17Au, r13)) return; RC_RELOAD_REGS();
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r7 = rc_rd32(r7 + 0u);
  rc_wr32(r13 + 20u, r5);
  r6 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr32(r13 + 16u, r5);
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 192u, 0u);
  rc_wr32(r13 + 36u, r5);
  rc_wr32(r13 + 4u, r7);
  goto L_12A1BE;
L_12A18E:
  { uint32_t _c = (r6 >> 16) & 1u; r1 = r6 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r2 >> 16) & 1u; r3 = r2 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r3 >> 15) & 1u; r3 = (uint32_t)((int32_t)r3 >> 16); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 10u)) goto L_12A19C;
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
L_12A19C:
  r7 = rc_rd32(r13 + 24u);
  r1 = r13;
  { uint32_t _c = (r6 >> 16) & 1u; r6 = r6 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r7 >> 31) & 1u; r3 = r7 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, 40u, 0u);
  r3 = (uint32_t)rc_rds16((r3 + r1));
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r6 >> 15) & 1u; r6 = r6 >> 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x12A1B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12A1B2u, r13)) return; RC_RELOAD_REGS();
  r5 = rc_rd32(r13 + 16u);
  r5 = rc_add_f(&cpsr, r5, r0, 0u);
  rc_wr32(r13 + 16u, r5);
L_12A1B8:
  r7 = rc_rd32(r13 + 20u);
  r7 = rc_add_f(&cpsr, r7, 4u, 0u);
  rc_wr32(r13 + 20u, r7);
L_12A1BE:
  r5 = rc_rd32(r13 + 36u);
  r7 = rc_rd32(r13 + 20u);
  r3 = rc_rd32(r5 + 0u);
  r5 = rc_rd32(r13 + 4u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r3 + r5));
  rc_wr32(r13 + 28u, r5);
  r5 = rc_rd32(base + 0x12A420u);
  r1 = rc_rd32((r3 + r7));
  r5 += (base + 0x12A1D4u);
  r5 = rc_rd32(r5 + 0u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A210;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r7 = (uint32_t)rc_rds16((r1 + r0));
  rc_wr32(r13 + 24u, r7);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12A210;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12A1E8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F74(ctx); if (!rc_finish_call(ctx, base + 0x12A1E8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _c = (r7 >> 31) & 1u; r3 = r7 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd16((r5 + r3));
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12A1B8;
  r3 = rc_rd32(base + 0x12A424u);
  { uint32_t _c = (r2 >> 16) & 1u; r7 = r2 << 16; cpsr = rc_set_nzc(cpsr, r7, _c); }
  { uint32_t _c = (r7 >> 15) & 1u; r7 = (uint32_t)((int32_t)r7 >> 16); cpsr = rc_set_nzc(cpsr, r7, _c); }
  r1 = (uint32_t)rc_rds16((r4 + r3));
  rc_wr32(r13 + 8u, r1);
  r5 = rc_rd32(r13 + 8u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r12 = r1;
  r3 = r12;
  { uint32_t _c = (r7 >> 30) & 1u; r1 = (uint32_t)((int32_t)r7 >> 31); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r7, r5, 0u);
  r1 = rc_add_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r1 >> 8) & 1u; r5 = r1 << 24; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r5 >> 23) & 1u; r5 = r5 >> 24; cpsr = rc_set_nzc(cpsr, r5, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12A18E;
  goto L_12A1B8;
L_12A210:
  r0 = rc_rd32(base + 0x12A424u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r7 = (uint32_t)rc_rds16((r4 + r0));
L_12A216:
  r2 = rc_add_f(&cpsr, r5, r3, 0u);
  r2 = rc_rd16(r2 + 40u);
  { uint32_t _c = (r2 >> 16) & 1u; r1 = r2 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r7, r1, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12A242;
  { uint32_t _c = (r2 >> 16) & 1u; r0 = r2 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r6 >> 16) & 1u; r1 = r6 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r0, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_12A230;
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
L_12A230:
  r1 = r13 + 40u;
  { uint32_t _c = (r2 >> 16) & 1u; r6 = r2 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r2 = rc_add_f(&cpsr, r1, r3, 0u);
  r0 = 40u; cpsr = rc_set_nz(cpsr, r0);
  r2 = (uint32_t)rc_rds16((r2 + r0));
  r1 = rc_rd32(r13 + 16u);
  { uint32_t _c = (r6 >> 15) & 1u; r6 = r6 >> 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r1 = rc_add_f(&cpsr, r1, r2, 0u);
  rc_wr32(r13 + 16u, r1);
L_12A242:
  r3 = rc_add_f(&cpsr, r3, 2u, 0u);
  (void)rc_sub_f(&cpsr, r3, 34u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A216;
  r7 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A250;
  goto L_12A47C;
L_12A250:
  r7 = rc_rd32(r13 + 32u);
  r0 = rc_rd32(r7 + 12u);
  r14 = (base + 0x12A258u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BF748(ctx); if (!rc_finish_call(ctx, base + 0x12A258u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 16u);
  r14 = (base + 0x12A25Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x12A25Eu, r13)) return; RC_RELOAD_REGS();
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  rc_wr32(r13 + 20u, r7);
  r7 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 16u, r1);
  r7 = rc_add_f(&cpsr, r7, 192u, 0u);
  goto L_12A28C;
L_12A26A:
  r1 = rc_rd32(r13 + 24u);
  r0 = r13 + 40u;
  r3 = (uint32_t)rc_rds16((r1 + r0));
  r1 = rc_rd32(r13 + 8u);
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  r1 = rc_sub_f(&cpsr, 0u, r1, 0u);
  r14 = (base + 0x12A27Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12A27Eu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 16u);
  r2 = rc_add_f(&cpsr, r2, r0, 0u);
  rc_wr32(r13 + 16u, r2);
  if (rc_cond(cpsr, 4u)) goto L_12A2D6;
L_12A286:
  r3 = rc_rd32(r13 + 20u);
  r3 = rc_add_f(&cpsr, r3, 4u, 0u);
  rc_wr32(r13 + 20u, r3);
L_12A28C:
  r3 = rc_rd32(r7 + 0u);
  r0 = rc_rd32(r13 + 28u);
  r2 = rc_rd32(r13 + 20u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  r1 = rc_rd32((r3 + r2));
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A2F2;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = (uint32_t)rc_rds16((r1 + r0));
  rc_wr32(r13 + 24u, r3);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12A2F2;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12A2ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128F74(ctx); if (!rc_finish_call(ctx, base + 0x12A2ACu, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r13 + 8u, r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12A286;
  r2 = rc_rd32(base + 0x12A424u);
  r1 = rc_rd32(r13 + 24u);
  r2 = (uint32_t)rc_rds16((r4 + r2));
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32(r13 + 24u, r1);
  rc_wr32(r13 + 36u, r2);
  r0 = (uint32_t)rc_rds16((r5 + r1));
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 >> 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd32(r13 + 36u);
  r12 = r2;
  r3 = r12;
  { uint32_t _c = (r0 >> 30) & 1u; r2 = (uint32_t)((int32_t)r0 >> 31); cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r0, r1, 0u);
  r2 = rc_add_f(&cpsr, r2, r3, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r2 >> 8) & 1u; r1 = r2 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 23) & 1u; r1 = r1 >> 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12A26A;
  goto L_12A286;
L_12A2D6:
  r3 = rc_rd32(base + 0x12A428u);
  r2 = rc_rd32(r7 + 0u);
  r0 = rc_rd32(r13 + 20u);
  r3 += (base + 0x12A2E0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd32(r13 + 28u);
  r3 = rc_rd32((r2 + r3));
  r7 = rc_rd32((r3 + r0));
  r3 = rc_rd32((r1 + r2));
  r3 = rc_rd32((r3 + r0));
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = (uint32_t)rc_rds16((r3 + r2));
  goto L_12A31E;
L_12A2F2:
  r3 = rc_rd32(base + 0x12A424u);
  r0 = 20u; cpsr = rc_set_nz(cpsr, r0);
  r2 = (uint32_t)rc_rds16((r4 + r3));
L_12A2F8:
  { uint32_t _c = (r0 >> 31) & 1u; r3 = r0 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = (uint32_t)rc_rds16((r5 + r3));
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12A30E;
  r3 = rc_add_f(&cpsr, r3, 40u, 0u);
  r1 = r13;
  r7 = rc_rd32(r13 + 16u);
  r3 = (uint32_t)rc_rds16((r3 + r1));
  r7 = rc_sub_f(&cpsr, r7, r3, 0u);
  rc_wr32(r13 + 16u, r7);
  if (rc_cond(cpsr, 4u)) goto L_12A31C;
L_12A30E:
  r0 = rc_add_f(&cpsr, r0, 1u, 0u);
  (void)rc_sub_f(&cpsr, r0, 37u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A2F8;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  goto L_12A31E;
L_12A31C:
  r7 = 0u; cpsr = rc_set_nz(cpsr, r7);
L_12A31E:
  r2 = rc_rd32(base + 0x12A42Cu);
  r3 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A330;
  r3 = 130u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A348;
L_12A330:
  r3 = rc_rd32(base + 0x12A424u);
  { uint32_t _c = (r0 >> 31) & 1u; r1 = r0 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r12 = r1;
  r3 = (uint32_t)rc_rds16((r4 + r3));
  rc_wr32(r13 + 16u, r3);
  r3 = r12;
  r3 = (uint32_t)rc_rds16((r5 + r3));
  r12 = r3;
  r3 = rc_rd32(r13 + 16u);
  (void)rc_sub_f(&cpsr, r3, r12, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12A348;
  goto L_12A47C;
L_12A348:
  { uint32_t _c = (r0 >> 31) & 1u; r3 = r0 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd16((r5 + r3));
  r5 = rc_rd32(base + 0x12A424u);
  rc_wr16((r4 + r5), (uint16_t)r3);
  r3 = rc_rd32(base + 0x12A430u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  rc_wr32((r4 + r3), r5);
  r3 = 130u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r0, 36u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_12A360;
  goto L_12A478;
L_12A360:
  r14 = (base + 0x12A364u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B90(ctx); if (!rc_finish_call(ctx, base + 0x12A364u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 11) & 1u; r3 = (uint32_t)((int32_t)r2 >> 12); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r6 = rc_sub_f(&cpsr, r2, r0, 0u);
  r2 = 30u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r2, 38u, 0u);
  r2 = rc_add_f(&cpsr, r2, 46u, 0u);
  r2 = rc_sub_f(&cpsr, r2, 54u, 0u);
  cpsr = rc_set_nz(cpsr, r6 & r7);
  r2 = rc_rd32(base + 0x12A4A0u);
  rc_wr16((r1 + r1), (uint16_t)r6);
  { uint32_t _c = (r2 >> 31) & 1u; r7 = r2 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  rc_wr32((r4 + r2), r7);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_12A40E;
L_12A40E:
  rc_wr32((r4 + r3), r2);
  goto L_12A47C;
L_12A478:
  rc_wr32((r4 + r2), r5);
  rc_wr32((r4 + r3), r5);
L_12A47C:
  { uint32_t _c = (r6 >> 16) & 1u; r6 = r6 << 16; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r6 >> 15) & 1u; r6 = (uint32_t)((int32_t)r6 >> 16); cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r6, 1u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12A488;
  r3 = 100u; cpsr = rc_set_nz(cpsr, r3);
L_12A488:
  r2 = rc_rd32(base + 0x12A490u);
  r13 += 276u;
  rc_wr16((r4 + r2), (uint16_t)r3);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A494u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A494(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r3 = rc_rd32(base + 0x12A4D0u);
  r2 = rc_rd8((r0 + r3));
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  cpsr = rc_set_nz(cpsr, r2 & r3);
  if (rc_cond(cpsr, 1u)) goto L_12A4B4;
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  cpsr = rc_set_nz(cpsr, r1 & r3);
  if (rc_cond(cpsr, 0u)) goto L_12A4AC;
  r1 &= ~r3; cpsr = rc_set_nz(cpsr, r1);
  r1 |= r2; cpsr = rc_set_nz(cpsr, r1);
  goto L_12A4B4;
L_12A4AC:
  cpsr = rc_set_nz(cpsr, r1 & r2);
  if (rc_cond(cpsr, 0u)) goto L_12A4B4;
  r1 &= ~r2; cpsr = rc_set_nz(cpsr, r1);
  r1 |= r3; cpsr = rc_set_nz(cpsr, r1);
L_12A4B4:
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r0 + r3));
  r4 = 192u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r4 >> 31) & 1u; r4 = r4 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r2 ^= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r0 + r4), r2);
  r4 = 194u; cpsr = rc_set_nz(cpsr, r4);
  r2 &= r1; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r4 >> 31) & 1u; r4 = r4 << 1; cpsr = rc_set_nzc(cpsr, r4, _c); }
  rc_wr32((r0 + r4), r2);
  rc_wr32((r0 + r3), r1);
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A6D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A6D0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A6D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A6D4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r3 = rc_rd32(base + 0x12A724u);
  r5 = 130u; cpsr = rc_set_nz(cpsr, r5);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd32((r0 + r3));
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A6EA;
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A71E;
L_12A6EA:
  r3 = 129u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  r0 = 40u; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = 250u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 28) & 1u; r3 = r3 << 4; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r0, r3, 0u);
  r1 = 100u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12A702u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12A702u, r13)) return; RC_RELOAD_REGS();
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 133u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 ^= r2; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32((r4 + r3), r0);
  r3 = rc_rd32(base + 0x12A728u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 += (base + 0x12A714u);
  rc_wr32((r4 + r5), r3);
  r3 = rc_rd32(base + 0x12A72Cu);
  rc_wr32((r4 + r3), r1);
  r3 = rc_rd32(base + 0x12A730u);
  rc_wr16((r4 + r3), (uint16_t)r2);
  goto L_12A722;
L_12A71E:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r0 + r5), r3);
L_12A722:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A734u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A734(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12A73Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12A73Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12A78E;
  r5 = 129u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r3 = rc_rd32((r4 + r5));
  (void)rc_sub_f(&cpsr, r3, 49u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12A78E;
  r0 = rc_rd32(r0 + 12u);
  r14 = (base + 0x12A756u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BF748(ctx); if (!rc_finish_call(ctx, base + 0x12A756u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32((r4 + r5));
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 200u; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, r0, r3, 0u);
  r1 = 3u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12A764u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12A764u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 1u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x12A76Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x12A76Cu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A78E;
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = 128u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32((r4 + r3), r5);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x12A780u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12A780u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12A790u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32((r4 + r3), r5);
  r14 = (base + 0x12A78Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12A78Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12A794u);
  rc_wr16((r4 + r3), (uint16_t)r5);
L_12A78E:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A798u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A798(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12A7A0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12A7A0u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12A7F0;
  r5 = 129u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r3 = rc_rd32((r4 + r5));
  (void)rc_sub_f(&cpsr, r3, 24u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12A7F0;
  r0 = rc_rd32(r0 + 12u);
  r14 = (base + 0x12A7BAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BF748(ctx); if (!rc_finish_call(ctx, base + 0x12A7BAu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32((r4 + r5));
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 150u; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, r0, r3, 0u);
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12A7C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x12A7C8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r0, 1u, 0u);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x12A7D0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x12A7D0u, r13)) return; RC_RELOAD_REGS();
  r5 = rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A7F0;
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 33u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12A7E2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12A7E2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12A7F4u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32((r4 + r3), r5);
  r14 = (base + 0x12A7ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12A7ECu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12A7F8u);
  rc_wr16((r4 + r3), (uint16_t)r5);
L_12A7F0:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A7FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A7FC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r6 = rc_rd32(base + 0x12A944u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 += (base + 0x12A806u);
L_12A804:
  r5 = 130u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r7 = rc_rd32((r4 + r5));
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A8F0;
  r2 = rc_rd32(base + 0x12A948u);
  r3 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A8DA;
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  { uint32_t _a = r1; r0 = rc_rd32(_a + 0u); r1 = _a + 4u; }
  rc_wr32((r4 + r2), r1);
  (void)rc_sub_f(&cpsr, r0, 4u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_12A8CC;
  r14 = (base + 0x12A824u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B90(ctx); if (!rc_finish_call(ctx, base + 0x12A824u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _c = (r0 >> 8) & 1u; r3 = r0 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 22u, 0u);
  r0 = r6; cpsr = rc_set_nz(cpsr, r0);
  r1 = rc_rd32(base + 0x12A94Cu);
  r1 += (base + 0x12A830u);
  goto L_12A834;
L_12A834:
  rc_wr32((r4 + r5), r1);
  r0 = rc_rd32(r3 + 4u);
  r1 = rc_rd32(base + 0x12A954u);
  rc_wr32((r4 + r1), r0);
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 8u, 0u);
  rc_wr32((r4 + r2), r1);
  r0 = rc_rd32(r3 + 8u);
  r1 = 134u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r4 + r1), r0);
  r3 = rc_add_f(&cpsr, r3, 12u, 0u);
  rc_wr32((r4 + r2), r3);
  goto L_12A8F0;
L_12A8CC:
  rc_wr32((r4 + r2), r7);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12A8D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12A8D4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12A980u);
  rc_wr16((r4 + r3), (uint16_t)r7);
  goto L_12A8F0;
L_12A8DA:
  r2 = 218u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r3);
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 &= r3; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12A8F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12A8F0u, r13)) return; RC_RELOAD_REGS();
L_12A8F0:
  r3 = rc_rd32((r4 + r5));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A902;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12A8FAu) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A900;
  goto L_12A804;
L_12A900:
  goto L_12A90C;
L_12A902:
  r3 = rc_rd32(base + 0x12A960u);
  r3 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A90C;
  goto L_12A804;
L_12A90C:
  r3 = 238u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = (uint32_t)rc_rds16((r4 + r3));
  r3 = rc_rd32(base + 0x12A984u);
  r2 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_12A93E;
  r2 = rc_rd32(base + 0x12A948u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r6 = 130u; cpsr = rc_set_nz(cpsr, r6);
  rc_wr32((r4 + r2), r3);
  { uint32_t _c = (r6 >> 29) & 1u; r6 = r6 << 3; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r2 = rc_rd32(base + 0x12A988u);
  r5 = rc_rd32((r4 + r6));
  r2 += (base + 0x12A92Eu);
  (void)rc_sub_f(&cpsr, r5, r2, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12A93E;
  r2 = 130u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r3);
  r2 = rc_rd32(base + 0x12A980u);
  rc_wr16((r4 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x12A960u);
  rc_wr32((r4 + r2), r3);
L_12A93E:
  rc_wr32((r4 + r0), r1);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12A98Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12A98C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r3 = rc_rd32(r4 + 32u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12AA00;
  r14 = (base + 0x12A99Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12A99Eu, r13)) return; RC_RELOAD_REGS();
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 7u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12A9B2;
  r2 = rc_rd32(r4 + 32u);
  r3 = rc_rd32(base + 0x12AA04u);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 32u, r3);
  goto L_12AA00;
L_12A9B2:
  r3 = 182u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  { uint32_t _c = (r3 >> 2) & 1u; r2 = r3 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 0u)) goto L_12A9CC;
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r5 + r3), r1);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12A9CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12A9CAu, r13)) return; RC_RELOAD_REGS();
  goto L_12AA00;
L_12A9CC:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12A9D2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A160(ctx); if (!rc_finish_call(ctx, base + 0x12A9D2u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12A9EA;
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 180u, 0u);
  r3 = rc_rd8(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_12AA00;
L_12A9EA:
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 >> 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12A9FA;
  r3 = rc_rd32(r3 + 60u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12AA00;
L_12A9FA:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12AA00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A7FC(ctx); if (!rc_finish_call(ctx, base + 0x12AA00u, r13)) return; RC_RELOAD_REGS();
L_12AA00:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12ABCCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12ABCC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(base + 0x12AC00u);
  r3 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12ABE0;
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 200u, 0u);
  r1 = rc_rd32(r1 + 0u);
  (void)rc_sub_f(&cpsr, r1, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12ABF6;
L_12ABE0:
  r3 = rc_sub_f(&cpsr, r3, 3u, 0u);
  rc_wr32((r0 + r2), r3);
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r4);
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12ABF2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12ABF2u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_12ABFC;
L_12ABF6:
  r14 = (base + 0x12ABFAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12ABFAu, r13)) return; RC_RELOAD_REGS();
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12ABFC:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AC20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AC20(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r3 = rc_rd32(base + 0x12AC4Cu);
  r2 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12AC44;
  r2 = rc_sub_f(&cpsr, r2, 3u, 0u);
  rc_wr32((r0 + r3), r2);
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r4);
  r3 = 134u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r0 + r3));
  r14 = (base + 0x12AC40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12AC40u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_12AC4A;
L_12AC44:
  r14 = (base + 0x12AC48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12AC48u, r13)) return; RC_RELOAD_REGS();
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12AC4A:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AC50u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AC50(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r3 = rc_rd32(base + 0x12AC9Cu);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r0 + 92u);
  r2 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12AC84;
  r2 = rc_sub_f(&cpsr, r2, 3u, 0u);
  rc_wr32((r4 + r3), r2);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r6 = 218u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r6 >> 31) & 1u; r6 = r6 << 1; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12AC90;
  r14 = (base + 0x12AC78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x12AC78u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AC90;
  rc_wr32((r4 + r6), r5);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_12AC96;
L_12AC84:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12AC8Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12AC8Au, r13)) return; RC_RELOAD_REGS();
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
L_12AC8C:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_12AC90:
  rc_wr32((r4 + r6), r5);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 2u; cpsr = rc_set_nz(cpsr, r1);
L_12AC96:
  r14 = (base + 0x12AC9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12AC9Au, r13)) return; RC_RELOAD_REGS();
  goto L_12AC8C;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12ACBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12ACBC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r3 = rc_rd32(base + 0x12AD04u);
  r2 = rc_rd32((r0 + r3));
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12ACD6;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 200u, 0u);
  r4 = rc_rd32(r4 + 0u);
  (void)rc_sub_f(&cpsr, r4, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12ACF8;
L_12ACD6:
  r2 = rc_sub_f(&cpsr, r2, 3u, 0u);
  rc_wr32((r0 + r1), r2);
  r2 = rc_rd32(base + 0x12AD08u);
  r2 = rc_rd8((r0 + r2));
  { uint32_t _c = (r2 >> 1) & 1u; r1 = r2 << 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12ACE8;
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 12) & 1u; r2 = r2 << 20; cpsr = rc_set_nzc(cpsr, r2, _c); }
  goto L_12ACEC;
L_12ACE8:
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 13) & 1u; r2 = r2 << 19; cpsr = rc_set_nzc(cpsr, r2, _c); }
L_12ACEC:
  rc_wr32((r0 + r3), r2);
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12ACF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12ACF4u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12AD02;
L_12ACF8:
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r0 + r3), r2);
  r14 = (base + 0x12AD00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12AD00u, r13)) return; RC_RELOAD_REGS();
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12AD02:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AD0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AD0C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(base + 0x12AD40u);
  r3 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_12AD20;
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 200u, 0u);
  r1 = rc_rd32(r1 + 0u);
  (void)rc_sub_f(&cpsr, r1, 5u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12AD36;
L_12AD20:
  r3 = rc_sub_f(&cpsr, r3, 3u, 0u);
  rc_wr32((r0 + r2), r3);
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r4);
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x12AD32u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12AD32u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  goto L_12AD3C;
L_12AD36:
  r14 = (base + 0x12AD3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A6D4(ctx); if (!rc_finish_call(ctx, base + 0x12AD3Au, r13)) return; RC_RELOAD_REGS();
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12AD3C:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AD9Eu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AD9E(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(r0 + 92u);
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r2 = rc_rd32(r0 + 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r2, 137u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12ADF2;
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r2, 5u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12ADBE;
  (void)rc_sub_f(&cpsr, r2, 31u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12ADD4;
  (void)rc_sub_f(&cpsr, r2, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12ADF0;
  goto L_12ADE4;
L_12ADBE:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 207u, 0u);
  r3 = rc_sub_f(&cpsr, r3, 205u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r2 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r3 = rc_add_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 1u : 0u);
  r0 |= r3; cpsr = rc_set_nz(cpsr, r0);
  goto L_12ADF2;
L_12ADD4:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_sub_f(&cpsr, r2, 199u, 0u);
  (void)rc_sub_f(&cpsr, r0, r2, 0u);
  r3 = rc_add_f(&cpsr, r3, r3, (cpsr & CPSR_C) ? 1u : 0u);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  goto L_12ADF2;
L_12ADE4:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r0 = rc_rd32(r3 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 196u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12ADF2;
L_12ADF0:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_12ADF2:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AEE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AEE8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 32u);
  { uint32_t _c = (r3 >> 27) & 1u; r2 = r3 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12AEFE;
  r2 = 130u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = rc_rd32(base + 0x12AF00u);
  rc_wr16((r0 + r2), (uint16_t)r3);
L_12AEFE:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12AF04u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12AF04(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r7 = 128u; cpsr = rc_set_nz(cpsr, r7);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  { uint32_t _c = (r7 >> 29) & 1u; r7 = r7 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  goto L_12AF12;
L_12AF10:
  r4 = rc_add_f(&cpsr, r3, 0u, 0u);
L_12AF12:
  (void)rc_sub_f(&cpsr, r4, r7, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFDE;
  if (rc_cond(cpsr, 12u)) goto L_12AF5C;
  (void)rc_sub_f(&cpsr, r4, 16u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFC6;
  if (rc_cond(cpsr, 12u)) goto L_12AF38;
  (void)rc_sub_f(&cpsr, r4, 2u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B00A;
  if (rc_cond(cpsr, 12u)) goto L_12AF2C;
  (void)rc_sub_f(&cpsr, r4, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AF2A;
  goto L_12B048;
L_12AF2A:
  goto L_12AFBA;
L_12AF2C:
  (void)rc_sub_f(&cpsr, r4, 4u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFBE;
  (void)rc_sub_f(&cpsr, r4, 8u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AF36;
  goto L_12B048;
L_12AF36:
  goto L_12AFC2;
L_12AF38:
  (void)rc_sub_f(&cpsr, r4, 128u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFD2;
  if (rc_cond(cpsr, 12u)) goto L_12AF4A;
  (void)rc_sub_f(&cpsr, r4, 32u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFCA;
  (void)rc_sub_f(&cpsr, r4, 64u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AF48;
  goto L_12B048;
L_12AF48:
  goto L_12AFCE;
L_12AF4A:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFD6;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B048;
  goto L_12AFDA;
L_12AF5C:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 24) & 1u; r3 = r3 << 8; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFF2;
  if (rc_cond(cpsr, 12u)) goto L_12AF8C;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 27) & 1u; r3 = r3 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFE6;
  if (rc_cond(cpsr, 12u)) goto L_12AF7A;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 28) & 1u; r3 = r3 << 4; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B048;
  goto L_12AFE2;
L_12AF7A:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 26) & 1u; r3 = r3 << 6; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFEA;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 25) & 1u; r3 = r3 << 7; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B048;
  goto L_12AFEE;
L_12AF8C:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 21) & 1u; r3 = r3 << 11; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFFE;
  if (rc_cond(cpsr, 12u)) goto L_12AFA8;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 23) & 1u; r3 = r3 << 9; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12AFF6;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 22) & 1u; r3 = r3 << 10; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B048;
  goto L_12AFFA;
L_12AFA8:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 20) & 1u; r3 = r3 << 12; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B002;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 19) & 1u; r3 = r3 << 13; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B048;
  goto L_12B006;
L_12AFBA:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFBE:
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFC2:
  r5 = 3u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFC6:
  r5 = 4u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFCA:
  r5 = 5u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFCE:
  r5 = 6u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFD2:
  r5 = 7u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFD6:
  r5 = 8u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFDA:
  r5 = 9u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFDE:
  r5 = 10u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFE2:
  r5 = 11u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFE6:
  r5 = 12u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFEA:
  r5 = 13u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFEE:
  r5 = 14u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFF2:
  r5 = 15u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFF6:
  r5 = 16u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFFA:
  r5 = 17u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12AFFE:
  r5 = 18u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12B002:
  r5 = 19u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12B006:
  r5 = 20u; cpsr = rc_set_nz(cpsr, r5);
  goto L_12B00C;
L_12B00A:
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
L_12B00C:
  r3 = rc_rd32(base + 0x12B04Cu);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r3 += (base + 0x12B016u);
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r5 >> 29) & 1u; r5 = r5 << 3; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r2 + r3));
  r2 = 172u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r5 = rc_add_f(&cpsr, r3, r5, 0u);
  r3 = rc_rd32(r5 + 0u);
  r2 = (uint32_t)rc_rds8((r6 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12B040;
  (void)rc_sub_f(&cpsr, r3, 2u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B048;
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r0 = rc_rd32(r3 + 104u);
  r1 = rc_rd32(base + 0x12B050u);
  r14 = (base + 0x12B03Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x12B03Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B048;
L_12B040:
  r3 = rc_rd32(r5 + 4u);
  (void)rc_sub_f(&cpsr, r4, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B048;
  goto L_12AF10;
L_12B048:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B054u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B054(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x12B05Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12B05Eu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 180u, 0u);
  r3 = rc_rd8(r3 + 0u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B072;
  goto L_12B17C;
L_12B072:
  r3 = 254u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r3 = 192u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 17) & 1u; r3 = r3 << 15; cpsr = rc_set_nzc(cpsr, r3, _c); }
  cpsr = rc_set_nz(cpsr, r1 & r3);
  if (rc_cond(cpsr, 0u)) goto L_12B0CA;
  r3 = 255u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B0CA;
  (void)rc_sub_f(&cpsr, r5, 64u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B0B6;
  if (rc_cond(cpsr, 12u)) goto L_12B09A;
  (void)rc_sub_f(&cpsr, r5, 32u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B0A0;
  (void)rc_sub_f(&cpsr, r5, 40u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B0CA;
  goto L_12B17A;
L_12B09A:
  (void)rc_sub_f(&cpsr, r5, 72u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B0CA;
  goto L_12B17A;
L_12B0A0:
  r3 = rc_rd32(base + 0x12B19Cu);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r3 += (base + 0x12B0AAu);
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd16((r2 + r3));
  cpsr = rc_set_nz(cpsr, r3 & r0);
  if (rc_cond(cpsr, 0u)) goto L_12B0CA;
  goto L_12B17C;
L_12B0B6:
  r3 = rc_rd32(base + 0x12B1A0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r3 += (base + 0x12B0C0u);
  r2 = rc_rd32(r2 + 0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd16((r2 + r3));
  { uint32_t _c = (r3 >> 2) & 1u; r2 = r3 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_12B17C;
L_12B0CA:
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 16) & 1u; r2 = r2 << 16; cpsr = rc_set_nzc(cpsr, r2, _c); }
  cpsr = rc_set_nz(cpsr, r1 & r2);
  if (rc_cond(cpsr, 0u)) goto L_12B0E2;
  r3 = 255u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B0E2;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r5 >> 2) & 1u; r3 = r5 << 30; cpsr = rc_set_nzc(cpsr, r3, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
L_12B0E2:
  r3 = 252u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 0u)) goto L_12B0FC;
  r2 = 253u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B0FC;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r5 >> 2) & 1u; r2 = r5 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
L_12B0FC:
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  { uint32_t _c = (r2 >> 25) & 1u; r1 = r2 << 7; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12B11E;
  r2 = rc_rd32(base + 0x12B1A4u);
  r2 = (uint32_t)rc_rds16((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B11E;
  r2 = 249u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B11E;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r5 >> 2) & 1u; r2 = r5 << 30; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
L_12B11E:
  r7 = 128u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 14) & 1u; r7 = r7 << 18; cpsr = rc_set_nzc(cpsr, r7, _c); }
  cpsr = rc_set_nz(cpsr, r3 & r7);
  if (rc_cond(cpsr, 0u)) goto L_12B17E;
  r3 = 253u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B17E;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B138u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB24BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B17E;
  r3 = 11u; cpsr = rc_set_nz(cpsr, r3);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r5 & r3);
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
  goto L_12B17E;
L_12B146:
  r3 = 255u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B188;
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B158u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB24BCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B188;
  r3 = 11u; cpsr = rc_set_nz(cpsr, r3);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r5 & r3);
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
  goto L_12B188;
L_12B166:
  r4 = rc_add_f(&cpsr, r4, 200u, 0u);
  r0 = rc_rd32(r4 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 191u, 0u);
  goto L_12B174;
L_12B16E:
  r4 = rc_add_f(&cpsr, r4, 200u, 0u);
  r0 = rc_rd32(r4 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 192u, 0u);
L_12B174:
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12B17C;
L_12B17A:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12B17C:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_12B17E:
  r1 = 254u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_rd32((r4 + r1));
  cpsr = rc_set_nz(cpsr, r3 & r7);
  if (rc_cond(cpsr, 1u)) goto L_12B146;
L_12B188:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 6u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B166;
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 19u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B17C;
  goto L_12B16E;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B1A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B1A8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12B1B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12B1B0u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12B1E8u);
  r2 = rc_rd32(r4 + 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r3 += (base + 0x12B1BAu);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B1E4;
  r3 = rc_rd32(base + 0x12B1ECu);
  r3 += (base + 0x12B1C4u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B1E4;
  r3 = rc_rd32(base + 0x12B1F0u);
  r3 += (base + 0x12B1CEu);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B1E4;
  r3 = rc_rd32(base + 0x12B1F4u);
  r3 += (base + 0x12B1D8u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B1E4;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B1E2u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x13A370u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_add_f(&cpsr, r0, 0u, 0u);
L_12B1E4:
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B1F8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B1F8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x12B202u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12B202u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_sub_f(&cpsr, r4, 1u, 0u);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd32(r5 + 92u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r4, 15u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_12B2EE;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B214u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B90(ctx); if (!rc_finish_call(ctx, base + 0x12B214u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _c = (r1 >> 15) & 1u; r0 = r1 >> 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r4 = rc_add_f(&cpsr, r2, r0, 0u);
  r1 = 28u; cpsr = rc_set_nz(cpsr, r1);
  r6 = rc_add_f(&cpsr, r6, 42u, 0u);
  r7 = rc_sub_f(&cpsr, r7, 58u, 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r8); return;
  r3 = rc_rd16((r1 + r5));
  r7 = rc_rd32(r3 + 36u);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r14 = (base + 0x12B22Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128ECC(ctx); if (!rc_finish_call(ctx, base + 0x12B22Au, r13)) return; RC_RELOAD_REGS();
  goto L_12B25E;
L_12B25E:
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r0 ^= r3; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 8) & 1u; r0 = r0 << 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 23) & 1u; r0 = r0 >> 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_12B2EE;
L_12B2EE:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B3E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B3E0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(base + 0x12B480u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_rd32((r0 + r2));
  r0 = 236u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r4 = rc_rd32((r3 + r0));
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r4 & r2);
  if (rc_cond(cpsr, 0u)) goto L_12B47E;
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r2 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r2, 14u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B444;
  if (rc_cond(cpsr, 12u)) goto L_12B40E;
  (void)rc_sub_f(&cpsr, r2, 7u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B428;
  (void)rc_sub_f(&cpsr, r2, 13u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B43C;
  (void)rc_sub_f(&cpsr, r2, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B47C;
  goto L_12B41C;
L_12B40E:
  (void)rc_sub_f(&cpsr, r2, 30u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B458;
  (void)rc_sub_f(&cpsr, r2, 35u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B46C;
  (void)rc_sub_f(&cpsr, r2, 22u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B47C;
  goto L_12B44C;
L_12B41C:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r2 = 5u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_sub_f(&cpsr, r3, 201u, 0u);
  goto L_12B466;
L_12B428:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r1, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B47E;
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 202u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B47E;
  { uint32_t _c = (r3 >> 30) & 1u; r1 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r2 = 204u; cpsr = rc_set_nz(cpsr, r2);
  goto L_12B476;
L_12B43C:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r3 = rc_sub_f(&cpsr, r3, 192u, 0u);
  goto L_12B462;
L_12B444:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r0 = rc_rd32(r3 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 214u, 0u);
  goto L_12B452;
L_12B44C:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r0 = rc_rd32(r3 + 0u);
  r0 = rc_sub_f(&cpsr, r0, 198u, 0u);
L_12B452:
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12B47E;
L_12B458:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  (void)rc_sub_f(&cpsr, r3, 191u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B47E;
  r3 = rc_sub_f(&cpsr, r3, 204u, 0u);
L_12B462:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r2 = 3u; cpsr = rc_set_nz(cpsr, r2);
L_12B466:
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  r0 = rc_add_f(&cpsr, r0, r0, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12B47E;
L_12B46C:
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r2 = 239u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r0 = r3 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_12B476:
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  r0 = rc_add_f(&cpsr, r0, r1, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12B47E;
L_12B47C:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_12B47E:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B590u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B590(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r4 = rc_rd32(r0 + 0u);
  (void)rc_sub_f(&cpsr, r3, r4, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B5AA;
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 212u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r5 = rc_rd32(r13 + 12u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r5, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B632;
L_12B5AA:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 16) & 1u; r3 = r3 << 16; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B62C;
  if (rc_cond(cpsr, 12u)) goto L_12B5C2;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 18) & 1u; r3 = r3 << 14; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B62C;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 17) & 1u; r3 = r3 << 15; cpsr = rc_set_nzc(cpsr, r3, _c); }
  goto L_12B5D6;
L_12B5C2:
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 13) & 1u; r3 = r3 << 19; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B62C;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 12) & 1u; r3 = r3 << 20; cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B62C;
  r3 = 128u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 15) & 1u; r3 = r3 << 17; cpsr = rc_set_nzc(cpsr, r3, _c); }
L_12B5D6:
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B62C;
  (void)rc_sub_f(&cpsr, r4, 43u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B634;
  { uint32_t _c = (r4 >> 30) & 1u; r5 = r4 >> 31; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r0 = 173u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r0, r4, 0u);
  r3 = rc_add_f(&cpsr, r3, r5, (cpsr & CPSR_C) ? 1u : 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B634;
  (void)rc_sub_f(&cpsr, r4, 44u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B634;
  (void)rc_sub_f(&cpsr, r4, 49u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B634;
  (void)rc_sub_f(&cpsr, r4, 50u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B634;
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r4, 51u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B632;
  goto L_12B634;
L_12B600:
  r3 = 236u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r2 + r3));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r3 & r1);
  if (rc_cond(cpsr, 1u)) goto L_12B632;
  (void)rc_sub_f(&cpsr, r1, 8u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B630;
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r3 = rc_rd32(r2 + 0u);
  (void)rc_sub_f(&cpsr, r3, 34u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B630;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_sub_f(&cpsr, r3, 208u, 0u);
  r0 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 = rc_sub_f(&cpsr, r3, r0, (cpsr & CPSR_C) ? 0u : 1u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 204u, 0u);
  r4 = rc_sub_f(&cpsr, r0, 1u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r4, (cpsr & CPSR_C) ? 0u : 1u);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  goto L_12B632;
L_12B62C:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12B632;
L_12B630:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12B632:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_12B634:
  r0 = rc_add_f(&cpsr, r1, 0u, 0u);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B632;
  goto L_12B600;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B6E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B6E8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_rd32(r0 + 92u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B744;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12B700u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x12B700u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B70E;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B70Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128ECC(ctx); if (!rc_finish_call(ctx, base + 0x12B70Au, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B744;
L_12B70E:
  r3 = rc_rd32(base + 0x12B748u);
  r1 = 9u; cpsr = rc_set_nz(cpsr, r1);
  r3 += (base + 0x12B716u);
  r3 = rc_rd32(r3 + 0u);
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r2 = 129u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 11u)) goto L_12B734;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12B72Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11A26C(ctx); if (!rc_finish_call(ctx, base + 0x12B72Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r0, 1u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12B732;
  (void)rc_sub_f(&cpsr, r0, 2u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B744;
L_12B732:
  r1 = 9u; cpsr = rc_set_nz(cpsr, r1);
L_12B734:
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B742u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12A494(ctx); if (!rc_finish_call(ctx, base + 0x12B742u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
L_12B744:
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  goto L_12B734;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B7A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B7A0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r14);
  r3 = rc_rd32(base + 0x12B7CCu);
  r2 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B7B6;
  r2 = rc_sub_f(&cpsr, r2, 3u, 0u);
  rc_wr32((r0 + r3), r2);
  r14 = (base + 0x12B7B2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12B6E8(ctx); if (!rc_finish_call(ctx, base + 0x12B7B2u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12B7C8;
L_12B7B6:
  r2 = 24u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r0 + r3), r2);
  r3 = rc_rd32(base + 0x12B7D0u);
  r2 = 130u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 += (base + 0x12B7C4u);
  rc_wr32((r0 + r2), r3);
  r14 = (base + 0x12B7C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12B7D4(ctx); if (!rc_finish_call(ctx, base + 0x12B7C8u, r13)) return; RC_RELOAD_REGS();
L_12B7C8:
  r3 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B7D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B7D4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r3 = rc_rd32(base + 0x12B818u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_rd32(r0 + 92u);
  r2 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_12B804;
  r2 = rc_sub_f(&cpsr, r2, 3u, 0u);
  rc_wr32((r0 + r3), r2);
  r14 = (base + 0x12B7EAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12B6E8(ctx); if (!rc_finish_call(ctx, base + 0x12B7EAu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x12B7F0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128DE0(ctx); if (!rc_finish_call(ctx, base + 0x12B7F0u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B812;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12B7FAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_128BC0(ctx); if (!rc_finish_call(ctx, base + 0x12B7FAu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12B812;
  r3 = rc_rd32(base + 0x12B81Cu);
  r3 += (base + 0x12B804u);
  goto L_12B80C;
L_12B804:
  r14 = (base + 0x12B808u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12B6E8(ctx); if (!rc_finish_call(ctx, base + 0x12B808u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x12B820u);
  r3 += (base + 0x12B80Eu);
L_12B80C:
  r2 = 130u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r3);
L_12B812:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B824u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12B824(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12B828u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12CA40(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12CA48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12CA48u, r13)) return; RC_RELOAD_REGS();
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12CA54u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2E5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12CA5Cu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB243Au; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12CA66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_121714(ctx); if (!rc_finish_call(ctx, base + 0x12CA66u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12CA7C;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 16u);
  { uint32_t _c = (r3 >> 1) & 1u; r1 = r3 << 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  if (rc_cond(cpsr, 5u)) goto L_12CA7C;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12CA7Cu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB300Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_12CA7C:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12CA84u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0CC628(ctx); if (!rc_finish_call(ctx, base + 0x12CA84u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12CA88u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12E0E4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 20u;
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  rc_wr32(r13 + 8u, r2);
  r5 = rc_add_f(&cpsr, r3, 0u, 0u);
  rc_wr32(r13 + 4u, r0);
  r14 = (base + 0x12E0F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12E0F4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 8u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r2 = 142u; cpsr = rc_set_nz(cpsr, r2);
  r3 &= r1; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 27) & 1u; r6 = r3 << 5; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r3 = rc_add_f(&cpsr, r6, r3, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r6 = rc_add_f(&cpsr, r0, r3, 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(base + 0x12E2F8u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  r7 = rc_rd32(r13 + 8u);
  rc_wr32(r2 + 16u, r3);
  rc_wr32(r2 + 20u, r3);
  rc_wr32(r2 + 24u, r3);
  rc_wr32(r2 + 32u, r3);
  rc_wr32(r2 + 36u, r3);
  r2 = rc_sub_f(&cpsr, r2, 142u, 0u);
  rc_wr32(r4 + 100u, r3);
  rc_wr32(r4 + 104u, r3);
  rc_wr32(r4 + 108u, r3);
  rc_wr16(r2 + 0u, (uint16_t)r0);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 146u; cpsr = rc_set_nz(cpsr, r2);
  r0 = rc_add_f(&cpsr, r0, 102u, 0u);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 0u, r1, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  (void)rc_sub_f(&cpsr, r7, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E13C;
  r3 = 124u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr16(r0 + 0u, (uint16_t)r3);
  rc_wr8((r4 + r2), (uint8_t)r1);
  goto L_12E142;
L_12E13C:
  r1 = 124u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16(r0 + 0u, (uint16_t)r1);
  rc_wr8((r4 + r2), (uint8_t)r3);
L_12E142:
  r3 = rc_rd32(base + 0x12E2FCu);
  (void)rc_sub_f(&cpsr, r5, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E14E;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r5);
L_12E14E:
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12E156u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14B65Au; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_rd32(r13 + 4u);
  r14 = (base + 0x12E15Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2158u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r7 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r2 = 4u; cpsr = rc_set_nz(cpsr, r2);
  r7 = rc_add_f(&cpsr, r7, 254u, 0u);
  r3 = rc_add_f(&cpsr, r3, 224u, 0u);
  rc_wr32(r3 + 0u, r2);
  rc_wr16(r7 + 48u, (uint16_t)r5);
  rc_wr16(r7 + 50u, (uint16_t)r5);
  r0 = rc_rd32(r6 + 56u);
  rc_wr32(r13 + 12u, r7);
  r14 = (base + 0x12E178u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12E178u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_sub_f(&cpsr, r7, 2u, 0u);
  rc_wr32(r7 + 72u, r0);
  r3 = rc_rd32(r6 + 60u);
  rc_wr32(r7 + 68u, r3);
  r0 = rc_rd32(r6 + 64u);
  r14 = (base + 0x12E186u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12E186u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r7 + 88u, r0);
  r2 = rc_rd32(r6 + 68u);
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr8((r4 + r3), (uint8_t)r2);
  r2 = rc_rd32(r6 + 72u);
  r3 = rc_rd32(base + 0x12E300u);
  rc_wr8((r4 + r3), (uint8_t)r2);
  r0 = rc_rd32(r6 + 76u);
  r14 = (base + 0x12E19Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12E19Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 180u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r7 + 104u, r0);
  rc_wr16((r4 + r3), (uint16_t)r5);
  r3 = rc_rd32(base + 0x12E304u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 192u, 0u);
  r2 = rc_rd32(r2 + 0u);
  r3 += (base + 0x12E1B0u);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r0 = rc_rd16((r2 + r3));
  r3 = 176u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r4 + r3), (uint16_t)r0);
  { uint32_t _c = (r0 >> 16) & 1u; r0 = r0 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x12E1C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12E1C2u, r13)) return; RC_RELOAD_REGS();
  r3 = 177u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r7 + 96u, r0);
  rc_wr16((r4 + r3), (uint16_t)r5);
  r0 = rc_rd32(r6 + 80u);
  r3 = 191u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r0 >> 16) & 1u; r0 = r0 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 15) & 1u; r0 = r0 >> 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr16((r4 + r3), (uint16_t)r0);
  { uint32_t _c = (r0 >> 16) & 1u; r0 = r0 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 15) & 1u; r0 = (uint32_t)((int32_t)r0 >> 16); cpsr = rc_set_nzc(cpsr, r0, _c); }
  r14 = (base + 0x12E1DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x12E1DEu, r13)) return; RC_RELOAD_REGS();
  r3 = 189u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r7 + 120u, r0);
  rc_wr16((r4 + r3), (uint16_t)r5);
  r3 = 188u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r4 + r3), (uint16_t)r5);
  r3 = 237u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 235u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 236u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 192u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 194u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 212u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 214u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 216u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12E228u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_11E61C(ctx); if (!rc_finish_call(ctx, base + 0x12E228u, r13)) return; RC_RELOAD_REGS();
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr8((r4 + r3), (uint8_t)r2);
  r3 = 247u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r6 = rc_rd32(r13 + 12u);
  rc_wr32((r4 + r3), r5);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r2 = rc_add_f(&cpsr, r2, 204u, 0u);
  rc_wr32(r7 + 60u, r5);
  rc_wr32(r7 + 64u, r5);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr16(r6 + 44u, (uint16_t)r3);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r2 + 0u, r3);
  rc_wr32(r4 + 44u, r5);
L_12E254:
  r7 = 140u; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_add_f(&cpsr, r4, r5, 0u);
  { uint32_t _c = (r7 >> 29) & 1u; r7 = r7 << 3; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r6 = rc_add_f(&cpsr, r3, r7, 0u);
  rc_wr32(r6 + 0u, r0);
  r6 = rc_rd32(base + 0x12E308u);
  r5 = rc_add_f(&cpsr, r5, 4u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, r6, 0u);
  rc_wr32(r3 + 0u, r1);
  (void)rc_sub_f(&cpsr, r5, 76u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E254;
  r3 = 249u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r4 + r3), (uint16_t)r2);
  r3 = rc_rd32(base + 0x12E30Cu);
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr16((r4 + r3), (uint16_t)r2);
  r3 = 250u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r4 + r3), (uint16_t)r2);
  r3 = rc_rd32(base + 0x12E310u);
  rc_wr16((r4 + r3), (uint16_t)r2);
  r3 = 251u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr16((r4 + r3), (uint16_t)r2);
  r14 = (base + 0x12E28Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB300Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_rd32(r13 + 4u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x12E296u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB1E4Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r7 = rc_rd32(r13 + 8u);
  r6 = rc_rd32(r13 + 4u);
  { uint32_t _c = (r7 >> 27) & 1u; r3 = r7 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r7, 0u);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r7 = 162u; cpsr = rc_set_nz(cpsr, r7);
  r3 = rc_add_f(&cpsr, r6, r3, 0u);
  { uint32_t _c = (r7 >> 30) & 1u; r7 = r7 << 2; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_add_f(&cpsr, r3, r7, 0u);
  r3 = rc_rd8(r3 + 7u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E2BC;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r1 = rc_rd32(r3 + 32u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 13) & 1u; r2 = r2 << 19; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 |= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 32u, r2);
L_12E2BC:
  r6 = rc_rd32(r13 + 8u);
  r7 = rc_rd32(r13 + 4u);
  r2 = 162u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r6 >> 27) & 1u; r3 = r6 << 5; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r6, 0u);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r7, r3, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r3 = rc_rd8(r3 + 6u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E2E2;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r1 = rc_rd32(r3 + 32u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 12) & 1u; r2 = r2 << 20; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 |= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 32u, r2);
L_12E2E2:
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 255u; cpsr = rc_set_nz(cpsr, r2);
  r13 += 20u;
  rc_wr32(r4 + 48u, r3);
  rc_wr32(r4 + 52u, r2);
  rc_wr32(r4 + 68u, r3);
  rc_wr32(r4 + 64u, r3);
  rc_wr32(r4 + 60u, r3);
  rc_wr32(r4 + 56u, r3);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12E314u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12E438(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r1 + r3));
  r3 = rc_rd32(base + 0x12E460u);
  r3 = (uint32_t)rc_rds8((r1 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E45C;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 2u; cpsr = rc_set_nz(cpsr, r2);
  cpsr = rc_set_nz(cpsr, r0 & r3);
  if (rc_cond(cpsr, 0u)) goto L_12E454;
  r0 &= ~r3; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r2; cpsr = rc_set_nz(cpsr, r0);
  goto L_12E45C;
L_12E454:
  cpsr = rc_set_nz(cpsr, r0 & r2);
  if (rc_cond(cpsr, 0u)) goto L_12E45C;
  r0 &= ~r2; cpsr = rc_set_nz(cpsr, r0);
  r0 |= r3; cpsr = rc_set_nz(cpsr, r0);
L_12E45C:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12E464u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12E464(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r3 = rc_add_f(&cpsr, r1, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r0 = rc_rd32(r3 + 32u);
  r4 = 128u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r4 >> 19) & 1u; r4 = r4 << 13; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 &= r0; cpsr = rc_set_nz(cpsr, r4);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r4, r0, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E4D2;
  r3 = rc_sub_f(&cpsr, r3, 52u, 0u);
  r3 = rc_rd32(r3 + 0u);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4D2;
  r1 = rc_add_f(&cpsr, r1, 192u, 0u);
  r2 = rc_rd32(r1 + 0u);
  (void)rc_sub_f(&cpsr, r2, 24u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4A0;
  if (rc_cond(cpsr, 12u)) goto L_12E496;
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4A0;
  (void)rc_sub_f(&cpsr, r2, 16u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E4CC;
  goto L_12E4C2;
L_12E496:
  (void)rc_sub_f(&cpsr, r2, 32u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4A6;
  (void)rc_sub_f(&cpsr, r2, 33u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E4CC;
  goto L_12E4B4;
L_12E4A0:
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 191u, 0u);
  goto L_12E4C6;
L_12E4A6:
  (void)rc_sub_f(&cpsr, r3, 242u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4D0;
  (void)rc_sub_f(&cpsr, r3, 191u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4D0;
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 243u, 0u);
  goto L_12E4C6;
L_12E4B4:
  r3 = rc_sub_f(&cpsr, r3, 191u, 0u);
  r2 = 3u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  r4 = rc_add_f(&cpsr, r4, r4, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r4 >> 8) & 1u; r0 = r4 << 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 23) & 1u; r0 = r0 >> 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_12E4D2;
L_12E4C2:
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, 244u, 0u);
L_12E4C6:
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  goto L_12E4D2;
L_12E4CC:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_12E4D2;
L_12E4D0:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
L_12E4D2:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12E4D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12E4D4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x12E4DEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12E464(ctx); if (!rc_finish_call(ctx, base + 0x12E4DEu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E4F6;
  r2 = rc_rd32(base + 0x12E4F8u);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r3);
  r2 += (base + 0x12E4ECu);
  r2 = rc_rd32(r2 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x12E4F6u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_12E4F6:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12E4FCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12E4FC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r1, 0u, 0u);
  r14 = (base + 0x12E506u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_12E464(ctx); if (!rc_finish_call(ctx, base + 0x12E506u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_12E52E;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 192u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r3 = 47u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r2, 33u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_12E51C;
  r2 = rc_rd32(base + 0x12E530u);
  r2 += (base + 0x12E51Cu);
  goto L_12E520;
L_12E51C:
  r2 = rc_rd32(base + 0x12E534u);
  r2 += (base + 0x12E522u);
L_12E520:
  rc_wr32(r13 + 0u, r3);
  r2 = rc_rd32(r2 + 0u);
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x12E52Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
L_12E52E:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12E538u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12F4C8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  r0 = rc_rd32(r0 + 32u);
  { uint32_t _c = (r0 >> 21) & 1u; r0 = r0 << 11; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12F4D4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12F89C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r4); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12F8A4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12F8A4u, r13)) return; RC_RELOAD_REGS();
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r3));
  r3 = rc_rd32(base + 0x12F8C8u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r3 = rc_sub_f(&cpsr, r2, r3, 0u);
  r2 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 = rc_sub_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 0u : 1u);
  r2 = rc_rd32(base + 0x12F8CCu);
  r3 = rc_add_f(&cpsr, r3, 132u, 0u);
  rc_wr32(r13 + 0u, r3);
  r2 += (base + 0x12F8C0u);
  r2 = rc_rd32(r2 + 0u);
  r3 = 3u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x12F8C6u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r4 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12F8D0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_12FA8C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r4); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x12FA94u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x12FA94u, r13)) return; RC_RELOAD_REGS();
  r3 = 146u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = (uint32_t)rc_rds8((r4 + r3));
  r3 = rc_rd32(base + 0x12FAB8u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r3 = rc_sub_f(&cpsr, r2, r3, 0u);
  r2 = rc_sub_f(&cpsr, r3, 1u, 0u);
  r3 = rc_sub_f(&cpsr, r3, r2, (cpsr & CPSR_C) ? 0u : 1u);
  r2 = rc_rd32(base + 0x12FABCu);
  r3 = rc_add_f(&cpsr, r3, 134u, 0u);
  rc_wr32(r13 + 0u, r3);
  r2 += (base + 0x12FAB0u);
  r2 = rc_rd32(r2 + 0u);
  r3 = 3u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x12FAB6u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0xB2FAEu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r4 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x12FAC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_132544(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  r0 = 138u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 28) & 1u; r0 = r0 << 4; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x132558u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_13637C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r0 = rc_add_f(&cpsr, r0, 252u, 0u);
  r1 = rc_rd32(r0 + 24u);
  r3 = rc_rd32(r0 + 32u);
  r2 = 4u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r1 >> 16) & 1u; r0 = r1 << 16; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 4u)) goto L_136398;
  r0 = 215u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 1u)) goto L_1363A6;
  r0 = 198u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1363A6;
  r0 = 216u; cpsr = rc_set_nz(cpsr, r0);
  goto L_1363A6;
L_136398:
  r0 = 217u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 1u)) goto L_1363A6;
  r0 = 200u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 4) & 1u; r2 = r3 << 28; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_1363A6;
  r0 = 218u; cpsr = rc_set_nz(cpsr, r0);
L_1363A6:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1363A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_139970(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r1 = rc_add_f(&cpsr, r1, 200u, 0u);
  r3 = rc_rd32(r1 + 0u);
  r3 = rc_sub_f(&cpsr, r3, 70u, 0u);
  (void)rc_sub_f(&cpsr, r3, 10u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_139990;
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c; r2 = rc_arm_shift(cpsr, r2, 0u, r3, 1, &_c); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_add_f(&cpsr, r2, 0u, 0u);
  r2 = rc_rd32(base + 0x139994u);
  r0 = 232u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 1u)) goto L_139992;
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r0 = 233u; cpsr = rc_set_nz(cpsr, r0);
  cpsr = rc_set_nz(cpsr, r3 & r2);
  if (rc_cond(cpsr, 1u)) goto L_139992;
L_139990:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_139992:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x139998u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_13AE38(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r14);
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r1 + r3));
  r14 = (base + 0x13AE44u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x11FA14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = 15u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, r0, 1u, 0u);
  (void)rc_sub_f(&cpsr, r0, 9u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_13AE58;
  r3 = rc_rd32(base + 0x13AE60u);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 += (base + 0x13AE56u);
  r0 = (uint32_t)rc_rds16((r0 + r3));
  goto L_13AE5C;
L_13AE58:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
L_13AE5C:
  r3 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x13AE68u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_13B114(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r14);
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r1 + r3));
  r14 = (base + 0x13B120u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x11FA14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = 15u; cpsr = rc_set_nz(cpsr, r3);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, r0, 1u, 0u);
  (void)rc_sub_f(&cpsr, r0, 9u, 0u);
  if (rc_cond(cpsr, 8u)) goto L_13B136;
  r3 = rc_rd32(base + 0x13B13Cu);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r3 += (base + 0x13B132u);
  r3 = rc_add_f(&cpsr, r3, 88u, 0u);
  r0 = (uint32_t)rc_rds16((r0 + r3));
  goto L_13B13A;
L_13B136:
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r0 = rc_sub_f(&cpsr, 0u, r0, 0u);
L_13B13A:
  r3 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x13B140u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_141A68(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(r0 + 92u);
  r2 = rc_rd32(base + 0x141A78u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r1 = rc_rd32(r3 + 36u);
  r2 &= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 36u, r2);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x141A7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_141B10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x141B18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_146EDC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r1 = rc_add_f(&cpsr, r1, 200u, 0u);
  r3 = rc_rd32(r1 + 0u);
  (void)rc_sub_f(&cpsr, r3, 81u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_146EF8;
  (void)rc_sub_f(&cpsr, r3, 79u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_146F08;
  (void)rc_sub_f(&cpsr, r3, 70u, 0u);
  if (rc_cond(cpsr, 11u)) goto L_146F04;
  r0 = 242u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 72u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_146F0A;
  (void)rc_sub_f(&cpsr, r3, 75u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_146F04;
  goto L_146F08;
L_146EF8:
  (void)rc_sub_f(&cpsr, r3, 86u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_146F08;
  if (rc_cond(cpsr, 11u)) goto L_146F04;
  r3 = rc_sub_f(&cpsr, r3, 132u, 0u);
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 9u)) goto L_146F08;
L_146F04:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  goto L_146F0A;
L_146F08:
  r0 = 243u; cpsr = rc_set_nz(cpsr, r0);
L_146F0A:
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x146F0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_148A9C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r13 -= 28u;
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x148AA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x148AA6u, r13)) return; RC_RELOAD_REGS();
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r5 + r3), r2);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r0 + 12u);
  r14 = (base + 0x148AB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0BF86C(ctx); if (!rc_finish_call(ctx, base + 0x148AB6u, r13)) return; RC_RELOAD_REGS();
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 241u; cpsr = rc_set_nz(cpsr, r2);
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  rc_wr32((r5 + r2), r0);
  r3 = 58u; cpsr = rc_set_nz(cpsr, r3);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_148ACA;
  r3 = 55u; cpsr = rc_set_nz(cpsr, r3);
L_148ACA:
  r2 = rc_rd32(base + 0x148B10u);
  rc_wr32(r13 + 4u, r3);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 += (base + 0x148AD4u);
  rc_wr32(r13 + 8u, r3);
  rc_wr32(r13 + 12u, r3);
  r3 = 7u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r1);
  rc_wr32(r13 + 16u, r3);
  r2 = rc_rd32(r2 + 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r14 = (base + 0x148AE8u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14AB08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_148AF4;
  r3 = 255u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 52u, r3);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 48u, r3);
L_148AF4:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x148AFAu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x148110u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r1 = rc_rd32(base + 0x148B14u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x148B04u);
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_rd32((r4 + r3));
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x148B0Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x148B0Cu, r13)) return; RC_RELOAD_REGS();
  r13 += 28u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x148B18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_148B5C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r3); rc_wr32(r13 + 16u, r4); rc_wr32(r13 + 20u, r5); rc_wr32(r13 + 24u, r6); rc_wr32(r13 + 28u, r14);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r4 = rc_add_f(&cpsr, r2, 0u, 0u);
  r14 = (base + 0x148B68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x148B68u, r13)) return; RC_RELOAD_REGS();
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 4u, r3);
  rc_wr32(r13 + 8u, r3);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  rc_wr32(r13 + 12u, r3);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r4);
  r14 = (base + 0x148B7Eu) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14AC78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 188u, 0u);
  r1 = rc_rd32(r3 + 0u);
  r5 = rc_add_f(&cpsr, r5, 192u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r1 = rc_sub_f(&cpsr, r1, 34u, 0u);
  r2 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r1 = rc_sub_f(&cpsr, r1, r2, (cpsr & CPSR_C) ? 0u : 1u);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 188u, 0u);
  r1 = rc_add_f(&cpsr, r1, 148u, 0u);
  rc_wr32(r2 + 0u, r1);
  r1 = 111u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r2 + 4u, r1);
  r1 = rc_rd32(r3 + 0u);
  r2 = rc_rd32(r5 + 0u);
  r1 = rc_sub_f(&cpsr, r1, 34u, 0u);
  r3 = rc_sub_f(&cpsr, r1, 1u, 0u);
  r1 = rc_sub_f(&cpsr, r1, r3, (cpsr & CPSR_C) ? 0u : 1u);
  r3 = rc_rd32(base + 0x148BCCu);
  r1 = rc_add_f(&cpsr, r1, 6u, 0u);
  { uint32_t _c = (r2 >> 29) & 1u; r2 = r2 << 3; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 += (base + 0x148BAEu);
  r3 = rc_rd32(r3 + 0u);
  r2 = rc_add_f(&cpsr, r2, r1, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r2 + r3));
  r3 = 139u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r14 = (base + 0x148BBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x148BBEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x148BC4u) | 1u; RC_SAVE_REGS(); ctx->r[15] = base + 0x14AAACu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
  r13 += 16u;
  rc_wr32(r4 + 96u, r0);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x148BD0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_149F28(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 218u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r0 + r3));
  { uint32_t _c = (r0 >> 26) & 1u; r0 = r0 << 6; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 >> 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x149F34u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_149FA8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 196u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  r0 = 138u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 28) & 1u; r0 = r0 << 4; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 &= r3; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x149FBCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14A248(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = rc_rd32(base + 0x14A2C8u);
  r2 = 12u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 0u, r0);
  rc_wr8((r0 + r3), (uint8_t)r1);
  r3 = rc_rd32(base + 0x14A2CCu);
  r1 *= r2; cpsr = rc_set_nz(cpsr, r1);
  r3 += (base + 0x14A25Au);
  r3 = rc_add_f(&cpsr, r3, r1, 0u);
  r7 = rc_rd32(r3 + 8u);
  r3 = rc_rd32(r3 + 4u);
  r3 = rc_add_f(&cpsr, r7, r3, 0u);
  rc_wr32(r13 + 4u, r3);
  r3 = rc_rd32(base + 0x14A2D0u);
  r4 = rc_add_f(&cpsr, r7, r3, 0u);
  { uint32_t _c = (r4 >> 30) & 1u; r4 = r4 << 2; cpsr = rc_set_nzc(cpsr, r4, _c); }
  r4 = rc_add_f(&cpsr, r0, r4, 0u);
  goto L_14A2C0;
L_14A26C:
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_sub_f(&cpsr, r5, 12u, 0u);
  r0 = rc_rd32(r5 + 0u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14A284;
  r14 = (base + 0x14A27Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C3260(ctx); if (!rc_finish_call(ctx, base + 0x14A27Au, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r5 + 0u);
  r14 = (base + 0x14A280u) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 10u); if (ctx->halted) return; RC_RELOAD_REGS();
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r5 + 0u, r2);
L_14A284:
  r6 = rc_rd32(base + 0x14A2D4u);
  r3 = 12u; cpsr = rc_set_nz(cpsr, r3);
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r1 *= r7; cpsr = rc_set_nz(cpsr, r1);
  r6 += (base + 0x14A290u);
  r6 = rc_rd32(r6 + 0u);
  r0 = rc_rd32(r13 + 0u);
  r1 = rc_add_f(&cpsr, r1, r6, 0u);
  r14 = (base + 0x14A298u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09EE68(ctx); if (!rc_finish_call(ctx, base + 0x14A298u, r13)) return; RC_RELOAD_REGS();
  rc_wr32(r5 + 0u, r0);
  r0 = rc_rd32(r4 + 0u);
  r5 = rc_add_f(&cpsr, r7, 3u, 0u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14A2B0;
  r14 = (base + 0x14A2A6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C3260(ctx); if (!rc_finish_call(ctx, base + 0x14A2A6u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_rd32(r4 + 0u);
  r14 = (base + 0x14A2ACu) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 10u); if (ctx->halted) return; RC_RELOAD_REGS();
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r4 + 0u, r2);
L_14A2B0:
  r3 = 12u; cpsr = rc_set_nz(cpsr, r3);
  r5 *= r3; cpsr = rc_set_nz(cpsr, r5);
  r0 = rc_rd32(r13 + 0u);
  r1 = rc_add_f(&cpsr, r6, r5, 0u);
  r14 = (base + 0x14A2BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09EE68(ctx); if (!rc_finish_call(ctx, base + 0x14A2BCu, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r7, 1u, 0u);
  { uint32_t _a = r4; rc_wr32(_a + 0u, r0); r4 = _a + 4u; }
L_14A2C0:
  r2 = rc_rd32(r13 + 4u);
  (void)rc_sub_f(&cpsr, r7, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_14A26C;
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14A2D8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14A33C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r4 = rc_rd32(base + 0x14A354u);
  r3 = rc_rd32(base + 0x14A358u);
  rc_wr16((r0 + r4), (uint16_t)r1);
  rc_wr16((r0 + r3), (uint16_t)r2);
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14A350;
  r2 = 4u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16((r0 + r4), (uint16_t)r1);
  rc_wr16((r0 + r3), (uint16_t)r2);
L_14A350:
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14A35Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BBAC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BBB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BBB6u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BBBEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0CC694(ctx); if (!rc_finish_call(ctx, base + 0x14BBBEu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14BBC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BBE0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BBE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BBE8u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14BC04u);
  r3 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BBF8;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BBF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BBF8u, r13)) return; RC_RELOAD_REGS();
L_14BBF8:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BC00u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BC00u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14BC08u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BC08(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BC10u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BC10u, r13)) return; RC_RELOAD_REGS();
  r2 = 240u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r4 + r2));
  r3 = rc_add_f(&cpsr, r3, 1u, 0u);
  rc_wr32((r4 + r2), r3);
  (void)rc_sub_f(&cpsr, r3, 10u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14BC42;
  r1 = 10u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r3 >> 25) & 1u; r0 = r3 << 7; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r1 = rc_sub_f(&cpsr, 0u, r1, 0u);
  r14 = (base + 0x14BC28u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x14BC28u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r0, 128u, 0u);
  r14 = (base + 0x14BC2Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14BC2Eu, r13)) return; RC_RELOAD_REGS();
  r1 = 143u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 9) & 1u; r1 = r1 << 23; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x14BC36u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14BC36u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14BC3Au) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x14BC3Au, r13)) return; RC_RELOAD_REGS();
  r5 = rc_add_f(&cpsr, r4, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 164u, 0u);
  rc_wr32(r5 + 0u, r0);
  goto L_14BC60;
L_14BC42:
  (void)rc_sub_f(&cpsr, r3, 20u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BC60;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32(base + 0x14BC74u);
  r3 = rc_add_f(&cpsr, r3, 164u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14BC58u);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BC60u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14BC60u, r13)) return; RC_RELOAD_REGS();
L_14BC60:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BC68u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BC68u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BC70u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BC70u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14BC78u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BC78(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BC80u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BC80u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14BCBCu);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BCAE;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r3, 164u, 0u);
  { uint32_t _c = (r2 >> 16) & 1u; r2 = r2 << 16; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r3 + 0u, r2);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BC9Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BC08(ctx); if (!rc_finish_call(ctx, base + 0x14BC9Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14BCC0u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14BCA4u);
  r0 = rc_rd32((r5 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BCACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14BCACu, r13)) return; RC_RELOAD_REGS();
  goto L_14BCB6;
L_14BCAE:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BCB6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BCB6u, r13)) return; RC_RELOAD_REGS();
L_14BCB6:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14BCC4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BDD4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BDDCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BDDCu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14BF24u);
  r3 = rc_rd32((r0 + r3));
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14BDE8;
  goto L_14BF22;
L_14BDE8:
  r2 = rc_rd32(base + 0x14BF28u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr16((r4 + r2), (uint16_t)r3);
  r3 = rc_rd32(r4 + 92u);
  r1 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BDFA;
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16((r4 + r2), (uint16_t)r1);
L_14BDFA:
  r2 = rc_rd32(base + 0x14BF2Cu);
  r0 = 172u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r5 = rc_rd8((r3 + r0));
  r7 = rc_rd8((r3 + r2));
  r6 = 244u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r5 >> 8) & 1u; r1 = r5 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 23) & 1u; r1 = (uint32_t)((int32_t)r1 >> 24); cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r7 >> 8) & 1u; r2 = r7 << 24; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 4u, r1);
  { uint32_t _c = (r2 >> 23) & 1u; r2 = (uint32_t)((int32_t)r2 >> 24); cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  (void)rc_sub_f(&cpsr, r2, r1, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14BE6E;
  (void)rc_sub_f(&cpsr, r7, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BE6E;
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 240u; cpsr = rc_set_nz(cpsr, r1);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_add_f(&cpsr, r2, 254u, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr8((r4 + r0), (uint8_t)r5);
  rc_wr16(r2 + 48u, (uint16_t)r3);
  rc_wr32((r4 + r6), r3);
  rc_wr32((r4 + r1), r3);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 76u, r2);
  r14 = (base + 0x14BE38u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BE38u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x14BF30u);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14BE50;
  r14 = (base + 0x14BE4Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BE4Au, r13)) return; RC_RELOAD_REGS();
  r1 = 12u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BE50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C8050(ctx); if (!rc_finish_call(ctx, base + 0x14BE50u, r13)) return; RC_RELOAD_REGS();
L_14BE50:
  r14 = (base + 0x14BE54u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BE54u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14BF34u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14BE5Eu);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BE66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14BE66u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BE6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BF40(ctx); if (!rc_finish_call(ctx, base + 0x14BE6Cu, r13)) return; RC_RELOAD_REGS();
  goto L_14BF20;
L_14BE6E:
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r13 + 4u);
  r7 = rc_rd32(r3 + 88u);
  r0 = 100u; cpsr = rc_set_nz(cpsr, r0);
  r0 *= r2; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x14BE7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14BE7Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x14BE82u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x14BE82u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14BE86u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x14BE86u, r13)) return; RC_RELOAD_REGS();
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r4 + r3));
  rc_wr32(r13 + 4u, r0);
  (void)rc_sub_f(&cpsr, r0, r5, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BEC4;
  r1 = rc_rd32(base + 0x14BF38u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x14BE9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14BE9Cu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14BF3Cu);
  r14 = (base + 0x14BEA2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x14BEA2u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14BEA6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x14BEA6u, r13)) return; RC_RELOAD_REGS();
  r1 = 241u; cpsr = rc_set_nz(cpsr, r1);
  r3 = 243u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r1), r0);
  rc_wr32((r4 + r3), r2);
  r2 = rc_rd32(r13 + 4u);
  (void)rc_sub_f(&cpsr, r2, r5, 0u);
  if (rc_cond(cpsr, 10u)) goto L_14BEBE;
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32((r4 + r3), r2);
L_14BEBE:
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r5);
L_14BEC4:
  r5 = 240u; cpsr = rc_set_nz(cpsr, r5);
  r0 = 241u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r1 = rc_rd32((r4 + r5));
  r3 = rc_rd32((r4 + r0));
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BF0A;
  r2 = 243u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BF08;
  r2 = rc_add_f(&cpsr, r1, 4u, 0u);
  rc_wr32((r4 + r5), r2);
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 10u)) goto L_14BF04;
  (void)rc_sub_f(&cpsr, r2, 85u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BF0A;
  r14 = (base + 0x14BEEEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BEEEu, r13)) return; RC_RELOAD_REGS();
  r1 = 13u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BEF4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C8050(ctx); if (!rc_finish_call(ctx, base + 0x14BEF4u, r13)) return; RC_RELOAD_REGS();
  r3 = 255u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r4 + r6), r3);
  r2 = rc_rd32((r4 + r5));
  r3 = 241u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_sub_f(&cpsr, r2, 85u, 0u);
  rc_wr32((r4 + r5), r2);
  r3 = rc_rd32((r4 + r3));
L_14BF04:
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BF0A;
L_14BF08:
  rc_wr32((r4 + r5), r3);
L_14BF0A:
  r3 = rc_rd32((r4 + r6));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BF18;
  r2 = 244u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_sub_f(&cpsr, r3, 14u, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r4 + r2), r3);
L_14BF18:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14BF20u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14BF20u, r13)) return; RC_RELOAD_REGS();
L_14BF20:
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14BF22:
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14BF40u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14BF40(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14BF48u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BF48u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14C008u);
  r3 = rc_rd32((r0 + r3));
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C004;
  r2 = rc_rd32(r4 + 92u);
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = (uint32_t)rc_rds8((r2 + r3));
  r3 = (uint32_t)rc_rds8((r4 + r3));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BF86;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14BF66u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BDD4(ctx); if (!rc_finish_call(ctx, base + 0x14BF66u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14BF6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14BF6Au, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14C00Cu);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14BF74u);
  r0 = rc_rd32((r0 + r3));
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14BF7Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14BF7Cu, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r4, 252u, 0u);
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r4 + 36u, r0);
  rc_wr32(r4 + 76u, r0);
  goto L_14C004;
L_14BF86:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r3 + 76u);
  r2 = rc_sub_f(&cpsr, r2, 10u, 0u);
  rc_wr32(r3 + 76u, r2);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 10u)) goto L_14BF98;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 76u, r2);
L_14BF98:
  r0 = rc_rd32(r3 + 36u);
  r2 = 127u; cpsr = rc_set_nz(cpsr, r2);
  r0 &= r2; cpsr = rc_set_nz(cpsr, r0);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 254u, 0u);
  r1 = rc_rd16(r2 + 48u);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14BFC0;
  r1 = rc_add_f(&cpsr, r1, 1u, 0u);
  { uint32_t _c = (r1 >> 16) & 1u; r1 = r1 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = r1 >> 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr16(r2 + 48u, (uint16_t)r1);
  { uint32_t _c = (r1 >> 16) & 1u; r1 = r1 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r1, 5u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14BFD6;
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr16(r2 + 48u, (uint16_t)r1);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  goto L_14BFD4;
L_14BFC0:
  r1 = rc_sub_f(&cpsr, r1, 1u, 0u);
  { uint32_t _c = (r1 >> 16) & 1u; r1 = r1 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = r1 >> 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr16(r2 + 48u, (uint16_t)r1);
  { uint32_t _c = (r1 >> 16) & 1u; r1 = r1 << 16; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 15) & 1u; r1 = (uint32_t)((int32_t)r1 >> 16); cpsr = rc_set_nzc(cpsr, r1, _c); }
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14BFD6;
  rc_wr16(r2 + 48u, (uint16_t)r0);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
L_14BFD4:
  rc_wr32(r3 + 36u, r2);
L_14BFD6:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r0 = 136u; cpsr = rc_set_nz(cpsr, r0);
  r1 = 6u; cpsr = rc_set_nz(cpsr, r1);
  r0 *= r3; cpsr = rc_set_nz(cpsr, r0);
  r14 = (base + 0x14BFE8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x14BFE8u, r13)) return; RC_RELOAD_REGS();
  r3 = 245u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r0);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r3 + 36u);
  r1 = 128u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 |= r1; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 36u, r2);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14C002u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C002u, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14C004:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C010u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C010(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r3 = 241u; cpsr = rc_set_nz(cpsr, r3);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r3 = 243u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r3 = 244u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r3 = 245u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r3 + 76u, r5);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14C03Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BDD4(ctx); if (!rc_finish_call(ctx, base + 0x14C03Eu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14C042u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C042u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14C058u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14C04Cu);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14C054u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14C054u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C05Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C05C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14C064u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C064u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14C0A4u);
  r3 = rc_rd32((r0 + r3));
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C0A0;
  r3 = rc_rd32(base + 0x14C0A8u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16((r4 + r3), (uint16_t)r2);
  r2 = rc_rd32(r4 + 92u);
  r2 = (uint32_t)rc_rds16((r2 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14C096;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr16((r4 + r3), (uint16_t)r2);
  r14 = (base + 0x14C084u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C084u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14C0ACu);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14C08Eu);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14C096u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14C096u, r13)) return; RC_RELOAD_REGS();
L_14C096:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14C09Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C09Eu, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14C0A0:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C0B0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C328(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = 232u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = rc_rd32(base + 0x14C350u);
  rc_wr32(r0 + 48u, r3);
  rc_wr8((r0 + r2), (uint8_t)r3);
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 252u, 0u);
  rc_wr32(r2 + 32u, r3);
  r2 = 244u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 246u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  r2 = 248u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32((r0 + r2), r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C354u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C494(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(r0 + 0u);
  { uint32_t _c = (r3 >> 23) & 1u; r2 = r3 >> 24; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_add_f(&cpsr, r2, r1, 0u);
  (void)rc_sub_f(&cpsr, r1, 255u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14C4A2;
  r1 = 255u; cpsr = rc_set_nz(cpsr, r1);
  goto L_14C4A8;
L_14C4A2:
  r2 = ~r1; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = (uint32_t)((int32_t)r2 >> 31); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 &= r2; cpsr = rc_set_nz(cpsr, r1);
L_14C4A8:
  { uint32_t _c = (r3 >> 24) & 1u; r3 = r3 << 8; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 7) & 1u; r3 = r3 >> 8; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r1 >> 8) & 1u; r1 = r1 << 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 |= r3; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r0 + 0u, r1);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C4B4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C50C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r3 = rc_rd32(r0 + 16u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C51E;
  r3 = rc_rd32(r3 + 28u);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r3 >> 3) & 1u; r2 = r3 << 29; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 4u)) goto L_14C5D2;
L_14C51E:
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14C544;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_14C5D2;
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14C542u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C542u, r13)) return; RC_RELOAD_REGS();
  goto L_14C5D0;
L_14C544:
  r7 = 248u; cpsr = rc_set_nz(cpsr, r7);
  { uint32_t _c = (r7 >> 31) & 1u; r7 = r7 << 1; cpsr = rc_set_nzc(cpsr, r7, _c); }
  r3 = rc_rd32((r4 + r7));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14C566;
  r14 = (base + 0x14C552u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C552u, r13)) return; RC_RELOAD_REGS();
  r6 = rc_rd32(base + 0x14C5D8u);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32((r0 + r6));
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C5D2;
  r14 = (base + 0x14C560u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C560u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32((r0 + r6));
  (void)rc_sub_f(&cpsr, r3, 4u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C5D2;
L_14C566:
  r3 = 228u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  r2 = rc_rd16(r3 + 0u);
  r2 = rc_add_f(&cpsr, r1, r2, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r2);
  r3 = 230u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 106u, 0u);
  r2 = rc_rd16(r3 + 0u);
  r2 = rc_add_f(&cpsr, r1, r2, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r2);
  r3 = 222u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32(r4 + 36u);
  r3 = rc_rd32((r4 + r3));
  r3 = rc_add_f(&cpsr, r2, r3, 0u);
  rc_wr32(r4 + 36u, r3);
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32(r4 + 40u);
  r3 = rc_rd32((r4 + r3));
  r3 = rc_add_f(&cpsr, r2, r3, 0u);
  rc_wr32(r4 + 40u, r3);
  r3 = 226u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r1, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C5B0;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 72u, 0u);
  r14 = (base + 0x14C5B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C494(ctx); if (!rc_finish_call(ctx, base + 0x14C5B0u, r13)) return; RC_RELOAD_REGS();
L_14C5B0:
  r3 = 232u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, r3, 0u);
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r14 = (base + 0x14C5C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C494(ctx); if (!rc_finish_call(ctx, base + 0x14C5C0u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32((r4 + r7));
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 254u, 0u);
  r14 = (base + 0x14C5CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C5CAu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd16(r4 + 48u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r4 + 48u, (uint16_t)r3);
L_14C5D0:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_14C5D2:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C5DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C5DC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r6 = rc_rd32(r0 + 0u);
  { uint32_t _c = (r1 >> 23) & 1u; r1 = r1 >> 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  { uint32_t _c = (r6 >> 23) & 1u; r5 = r6 >> 24; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r0 = rc_sub_f(&cpsr, r1, r5, 0u);
  r1 = rc_add_f(&cpsr, r2, 0u, 0u);
  r14 = (base + 0x14C5EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x14C5EEu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_add_f(&cpsr, r5, r0, 0u);
  (void)rc_sub_f(&cpsr, r5, 255u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14C5F8;
  r5 = 255u; cpsr = rc_set_nz(cpsr, r5);
  goto L_14C5FE;
L_14C5F8:
  r3 = ~r5; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r3, _c); }
  r5 &= r3; cpsr = rc_set_nz(cpsr, r5);
L_14C5FE:
  { uint32_t _c = (r6 >> 24) & 1u; r6 = r6 << 8; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r6 >> 7) & 1u; r6 = r6 >> 8; cpsr = rc_set_nzc(cpsr, r6, _c); }
  { uint32_t _c = (r5 >> 8) & 1u; r5 = r5 << 24; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r5 |= r6; cpsr = rc_set_nz(cpsr, r5);
  rc_wr32(r4 + 0u, r5);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C60Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C60C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r3 = (uint32_t)rc_rds16((r3 + r2));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14C632;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  cpsr = rc_set_nz(cpsr, r3 & r1);
  if (rc_cond(cpsr, 1u)) goto L_14C62C;
  goto L_14C752;
L_14C62C:
  r14 = (base + 0x14C630u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C630u, r13)) return; RC_RELOAD_REGS();
  goto L_14C750;
L_14C632:
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14C656;
  r14 = (base + 0x14C640u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C640u, r13)) return; RC_RELOAD_REGS();
  r6 = rc_rd32(base + 0x14C758u);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32((r0 + r6));
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14C64C;
  goto L_14C752;
L_14C64C:
  r14 = (base + 0x14C650u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C650u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32((r0 + r6));
  (void)rc_sub_f(&cpsr, r3, 4u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C752;
L_14C656:
  r0 = rc_rd32(r4 + 100u);
  r14 = (base + 0x14C65Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14C65Cu, r13)) return; RC_RELOAD_REGS();
  r1 = 222u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x14C664u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14C664u, r13)) return; RC_RELOAD_REGS();
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r4 + 104u);
  r14 = (base + 0x14C66Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14C66Cu, r13)) return; RC_RELOAD_REGS();
  r1 = 222u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 10) & 1u; r1 = r1 << 22; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x14C674u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14C674u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r0);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = 48u; cpsr = rc_set_nz(cpsr, r2);
  r5 = (uint32_t)rc_rds16((r3 + r2));
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x14C684u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14C684u, r13)) return; RC_RELOAD_REGS();
  r3 = 228u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r4 + r3));
  r14 = (base + 0x14C690u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14C690u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x14C696u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D4(ctx); if (!rc_finish_call(ctx, base + 0x14C696u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x14C69Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x14C69Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 230u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 4u, r0);
  r0 = rc_rd32((r4 + r3));
  r14 = (base + 0x14C6A8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151970(ctx); if (!rc_finish_call(ctx, base + 0x14C6A8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 0u);
  r14 = (base + 0x14C6AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D4(ctx); if (!rc_finish_call(ctx, base + 0x14C6AEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r14 = (base + 0x14C6B4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x14C6B4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 4u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r14 = (base + 0x14C6BEu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x14C6BEu, r13)) return; RC_RELOAD_REGS();
  r1 = 143u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 9) & 1u; r1 = r1 << 23; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x14C6C6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14C6C6u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14C6CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x14C6CAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  rc_wr32(r4 + 100u, r0);
  r0 = rc_rd32(r13 + 0u);
  r14 = (base + 0x14C6D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1517D8(ctx); if (!rc_finish_call(ctx, base + 0x14C6D4u, r13)) return; RC_RELOAD_REGS();
  r1 = 143u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 9) & 1u; r1 = r1 << 23; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 = (base + 0x14C6DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x14C6DCu, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14C6E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x14C6E0u, r13)) return; RC_RELOAD_REGS();
  r3 = 222u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r4 + 104u, r0);
  r0 = rc_rd32((r4 + r3));
  r6 = rc_rd32(r4 + 36u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r6, 0u);
  r14 = (base + 0x14C6F2u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x14C6F2u, r13)) return; RC_RELOAD_REGS();
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  r6 = rc_add_f(&cpsr, r6, r0, 0u);
  rc_wr32(r4 + 36u, r6);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_rd32((r4 + r3));
  r6 = rc_rd32(r4 + 40u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_sub_f(&cpsr, r0, r6, 0u);
  r14 = (base + 0x14C706u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C80(ctx); if (!rc_finish_call(ctx, base + 0x14C706u, r13)) return; RC_RELOAD_REGS();
  r3 = 226u; cpsr = rc_set_nz(cpsr, r3);
  r6 = rc_add_f(&cpsr, r6, r0, 0u);
  rc_wr32(r4 + 40u, r6);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r4 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14C72A;
  r2 = rc_rd32(r4 + 72u);
  { uint32_t _c = (r2 >> 23) & 1u; r1 = r2 >> 24; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = rc_add_f(&cpsr, r1, r3, 0u);
  r1 = ~r3; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = (uint32_t)((int32_t)r1 >> 31); cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 &= r1; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 24) & 1u; r2 = r2 << 8; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r2 >> 7) & 1u; r2 = r2 >> 8; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 |= r2; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r4 + 72u, r3);
L_14C72A:
  r3 = 232u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, r3, 0u);
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x14C73Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C5DC(ctx); if (!rc_finish_call(ctx, base + 0x14C73Cu, r13)) return; RC_RELOAD_REGS();
  r2 = 248u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = rc_rd32((r4 + r2));
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_add_f(&cpsr, r4, 254u, 0u);
  r14 = (base + 0x14C74Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C74Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd16(r4 + 48u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r4 + 48u, (uint16_t)r3);
L_14C750:
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
L_14C752:
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C75Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C960(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 254u, 0u);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14C97E;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_14C99E;
  goto L_14C990;
L_14C97E:
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r0, 72u, 0u);
  r14 = (base + 0x14C98Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C5DC(ctx); if (!rc_finish_call(ctx, base + 0x14C98Au, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd16(r5 + 48u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r5 + 48u, (uint16_t)r3);
L_14C990:
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32((r4 + r3));
  r14 = (base + 0x14C99Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C99Cu, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14C99E:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C9A0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C9A0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r5 = rc_add_f(&cpsr, r5, 254u, 0u);
  r3 = 48u; cpsr = rc_set_nz(cpsr, r3);
  r2 = (uint32_t)rc_rds16((r5 + r3));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14C9BE;
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r3 = rc_rd32(r3 + 24u);
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r3 >> 1) & 1u; r2 = r3 << 31; cpsr = rc_set_nzc(cpsr, r2, _c); }
  if (rc_cond(cpsr, 5u)) goto L_14C9DE;
  goto L_14C9D0;
L_14C9BE:
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd32((r4 + r3));
  r0 = rc_add_f(&cpsr, r0, 72u, 0u);
  r14 = (base + 0x14C9CAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C5DC(ctx); if (!rc_finish_call(ctx, base + 0x14C9CAu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd16(r5 + 48u);
  r3 = rc_sub_f(&cpsr, r3, 1u, 0u);
  rc_wr16(r5 + 48u, (uint16_t)r3);
L_14C9D0:
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_rd32((r4 + r3));
  r14 = (base + 0x14C9DCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14C9DCu, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14C9DE:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14C9E0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14C9E0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32(r13 + 4u, r3);
  r14 = (base + 0x14C9EEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14C9EEu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14CA78u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14C9F8u);
  r1 = rc_rd32(r1 + 0u);
  r0 = rc_rd32((r0 + r3));
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x14CA02u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B594C(ctx); if (!rc_finish_call(ctx, base + 0x14CA02u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r2 = rc_rd32(r3 + 0u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  rc_wr32(r3 + 0u, r2);
  r3 = 244u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd32((r5 + r3));
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32((r0 + r3), r2);
  r3 = rc_rd32(r0 + 16u);
  r2 = rc_rd32(r3 + 100u);
  rc_wr32(r0 + 100u, r2);
  r3 = rc_rd32(r3 + 104u);
  r2 = rc_rd32(r13 + 4u);
  rc_wr32(r0 + 104u, r3);
  r3 = 222u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r6);
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r6);
  r3 = 226u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r7);
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 32u);
  r3 = 228u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 36u);
  r3 = 230u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 40u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r0 + 72u, r3);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 16u, r2);
  r2 = rc_rd32(r13 + 44u);
  rc_wr32(r3 + 24u, r2);
  r14 = (base + 0x14CA6Au) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C328(ctx); if (!rc_finish_call(ctx, base + 0x14CA6Au, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 48u);
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32((r4 + r3), r2);
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14CA7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14CB88(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r7 = rc_add_f(&cpsr, r2, 0u, 0u);
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 4u, r3);
  r14 = (base + 0x14CB96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14CB96u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14CC14u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14CBA0u);
  r1 = rc_rd32(r1 + 0u);
  r0 = rc_rd32((r0 + r3));
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r14 = (base + 0x14CBAAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B594C(ctx); if (!rc_finish_call(ctx, base + 0x14CBAAu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_add_f(&cpsr, r5, 200u, 0u);
  r2 = rc_rd32(r5 + 0u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_rd32(r0 + 16u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_rd32(r3 + 100u);
  rc_wr32(r0 + 100u, r2);
  r3 = rc_rd32(r3 + 104u);
  r2 = rc_rd32(r13 + 4u);
  rc_wr32(r0 + 104u, r3);
  r3 = 222u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r6);
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r6);
  r3 = 226u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r7);
  r3 = 234u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 32u);
  r3 = 228u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 36u);
  r3 = 230u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r2 = rc_rd32(r13 + 40u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r0 + 72u, r3);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 16u, r2);
  r2 = rc_rd32(r13 + 44u);
  rc_wr32(r3 + 24u, r2);
  r14 = (base + 0x14CC08u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C328(ctx); if (!rc_finish_call(ctx, base + 0x14CC08u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 48u);
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32((r4 + r3), r2);
  r1 = rc_rd32(r13 + 0u); r2 = rc_rd32(r13 + 4u); r3 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14CC18u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14CC18(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 28u;
  r5 = rc_add_f(&cpsr, r3, 0u, 0u);
  r3 = r13 + 48u;
  r4 = rc_add_f(&cpsr, r2, 0u, 0u);
  { uint32_t _a = r3; r2 = rc_rd32(_a + 0u); r3 = _a + 4u; }
  r6 = rc_add_f(&cpsr, r1, 0u, 0u);
  r1 = rc_rd32(r13 + 68u);
  rc_wr32(r13 + 48u, r2);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  r2 = (uint32_t)rc_rds8((r3 + r2));
  r3 = r13 + 56u;
  r3 = rc_rd8(r3 + 0u);
  rc_wr32(r13 + 0u, r1);
  r1 = rc_rd32(r13 + 72u);
  { uint32_t _c = (r3 >> 8) & 1u; r3 = r3 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r13 + 4u, r1);
  r1 = rc_rd32(r13 + 76u);
  r7 = rc_rd32(r13 + 84u);
  rc_wr32(r13 + 8u, r1);
  r1 = rc_rd32(r13 + 80u);
  rc_wr32(r13 + 12u, r1);
  r1 = rc_rd32(r13 + 100u);
  rc_wr32(r13 + 16u, r1);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14CC50u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CB88(ctx); if (!rc_finish_call(ctx, base + 0x14CC50u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(r13 + 60u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r2);
  r2 = rc_rd32(r13 + 64u);
  rc_wr16(r3 + 4u, (uint16_t)r2);
  r3 = rc_add_f(&cpsr, r3, 90u, 0u);
  rc_wr32(r0 + 72u, r5);
  rc_wr32(r3 + 0u, r6);
  r3 = 222u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r0 + 36u, r7);
  rc_wr32(r0 + 40u, r7);
  rc_wr32((r0 + r3), r4);
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_rd32(r13 + 48u);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r4);
  r3 = 232u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r2);
  r3 = rc_rd32(r13 + 88u);
  r2 = rc_rd32(r13 + 92u);
  rc_wr32(r0 + 48u, r3);
  r3 = rc_rd32(base + 0x14CC90u);
  rc_wr8((r0 + r3), (uint8_t)r2);
  r2 = rc_rd32(r13 + 96u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 224u, 0u);
  r13 += 28u;
  rc_wr32(r3 + 0u, r2);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14CC94u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14CED4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 84u;
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14CEDEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14CEDEu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14D104u);
  r3 = rc_rd32((r0 + r3));
  r0 = 2u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r3, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14CEEA;
  goto L_14D100;
L_14CEEA:
  r2 = rc_rd32(r4 + 92u);
  r3 = rc_rd32(base + 0x14D108u);
  r3 = (uint32_t)rc_rds16((r2 + r3));
  (void)rc_sub_f(&cpsr, r3, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14CEF6;
  goto L_14D012;
L_14CEF6:
  r2 = 130u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 64u, r2);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = 175u; cpsr = rc_set_nz(cpsr, r2);
  r3 = rc_rd8((r4 + r3));
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 68u, r2);
  r2 = 66u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 72u, r2);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r2 = 207u; cpsr = rc_set_nz(cpsr, r2);
  r1 &= r3; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = r13 + 64u;
  rc_wr32(r13 + 76u, r2);
  { uint32_t _c = (r1 >> 30) & 1u; r2 = r1 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r7 = rc_rd32((r2 + r3));
  r3 = 32u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 56u, r1);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 60u, r2);
  rc_wr32(r13 + 4u, r3);
  r2 = rc_rd32(r13 + 56u);
  r3 = 36u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 16u, r3);
  rc_wr32(r13 + 24u, r3);
  r6 = 128u; cpsr = rc_set_nz(cpsr, r6);
  r3 = 10u; cpsr = rc_set_nz(cpsr, r3);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r6 >> 27) & 1u; r6 = r6 << 5; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r0 = 8u; cpsr = rc_set_nz(cpsr, r0);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r13 + 48u, r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 28u, r0);
  rc_wr32(r13 + 40u, r1);
  rc_wr32(r13 + 44u, r2);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 8u, r5);
  rc_wr32(r13 + 12u, r7);
  rc_wr32(r13 + 20u, r7);
  rc_wr32(r13 + 32u, r5);
  rc_wr32(r13 + 36u, r6);
  rc_wr32(r13 + 52u, r5);
  r14 = (base + 0x14CF5Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14CF5Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 200u, 0u);
  r1 = 12u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r3 + 0u, r1);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 224u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r2 >> 28) & 1u; r2 = r2 << 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r0 + 40u, r2);
  r1 = rc_rd32(r13 + 56u);
  rc_wr32((r0 + r3), r2);
  r3 = 43u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 32u; cpsr = rc_set_nz(cpsr, r2);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r13 + 16u, r3);
  rc_wr32(r13 + 24u, r3);
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 4u, r2);
  rc_wr32(r13 + 28u, r3);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r2 = 10u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 40u, r0);
  rc_wr32(r13 + 44u, r1);
  rc_wr32(r13 + 48u, r2);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 8u, r5);
  rc_wr32(r13 + 12u, r7);
  rc_wr32(r13 + 20u, r7);
  rc_wr32(r13 + 32u, r5);
  rc_wr32(r13 + 36u, r6);
  rc_wr32(r13 + 52u, r5);
  r14 = (base + 0x14CFA8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14CFA8u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 60u);
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r3 = 12u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 0u, r3);
  r0 = r13 + 72u;
  r3 = rc_rd32((r1 + r0));
  r2 = 32u; cpsr = rc_set_nz(cpsr, r2);
  r1 = rc_rd32(r13 + 56u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r13 + 4u, r2);
  rc_wr32(r13 + 12u, r3);
  r2 = 39u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 20u, r3);
  r3 = 8u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 16u, r2);
  rc_wr32(r13 + 24u, r2);
  rc_wr32(r13 + 28u, r3);
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  r2 = 10u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 40u, r0);
  rc_wr32(r13 + 44u, r1);
  rc_wr32(r13 + 48u, r2);
  r1 = 7u; cpsr = rc_set_nz(cpsr, r1);
  r2 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 8u, r5);
  rc_wr32(r13 + 32u, r5);
  rc_wr32(r13 + 36u, r6);
  rc_wr32(r13 + 52u, r5);
  r14 = (base + 0x14CFECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14CFECu, r13)) return; RC_RELOAD_REGS();
  r3 = 12u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  rc_wr32(r0 + 0u, r3);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14CFF8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C05C(ctx); if (!rc_finish_call(ctx, base + 0x14CFF8u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14CFFCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14CFFCu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14D10Cu);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14D006u);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14D00Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14D00Eu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_14D100;
L_14D012:
  r3 = 172u; cpsr = rc_set_nz(cpsr, r3);
  r6 = 240u; cpsr = rc_set_nz(cpsr, r6);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r6 >> 30) & 1u; r6 = r6 << 2; cpsr = rc_set_nzc(cpsr, r6, _c); }
  r2 = (uint32_t)rc_rds8((r2 + r3));
  r1 = rc_rd32((r4 + r6));
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_14D02E;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r0 = 48u; cpsr = rc_set_nz(cpsr, r0);
  r3 = (uint32_t)rc_rds16((r3 + r0));
  (void)rc_sub_f(&cpsr, r3, 10u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14D0D2;
L_14D02E:
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd8((r4 + r3));
  r3 = 68u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r1 >> 1) & 1u; r0 = r1 << 31; cpsr = rc_set_nzc(cpsr, r0, _c); }
  if (rc_cond(cpsr, 5u)) goto L_14D03C;
  r3 = rc_rd32(base + 0x14D110u);
L_14D03C:
  rc_wr32((r4 + r6), r2);
  r2 = 15u; cpsr = rc_set_nz(cpsr, r2);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r13 + 12u, r3);
  rc_wr32(r13 + 20u, r3);
  r3 = rc_rd32(base + 0x14D114u);
  rc_wr32(r13 + 4u, r2);
  r2 = 42u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 16u, r2);
  rc_wr32(r13 + 24u, r2);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  r1 = 5u; cpsr = rc_set_nz(cpsr, r1);
  r7 = 2u; cpsr = rc_set_nz(cpsr, r7);
  rc_wr32(r13 + 36u, r3);
  { uint32_t _c = (r2 >> 28) & 1u; r2 = r2 << 4; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32(base + 0x14D118u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 28u, r1);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 8u, r5);
  rc_wr32(r13 + 32u, r5);
  rc_wr32(r13 + 40u, r7);
  rc_wr32(r13 + 44u, r5);
  rc_wr32(r13 + 48u, r5);
  rc_wr32(r13 + 52u, r5);
  r14 = (base + 0x14D074u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14D074u, r13)) return; RC_RELOAD_REGS();
  r3 = 12u; cpsr = rc_set_nz(cpsr, r3);
  r0 = rc_add_f(&cpsr, r0, 200u, 0u);
  r2 = 10u; cpsr = rc_set_nz(cpsr, r2);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r0 + 0u, r3);
  r1 = rc_sub_f(&cpsr, 0u, r1, 0u);
  rc_wr32(r13 + 8u, r2);
  r2 = 25u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 4u, r1);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 16u, r5);
  r14 = (base + 0x14D098u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C9E0(ctx); if (!rc_finish_call(ctx, base + 0x14D098u, r13)) return; RC_RELOAD_REGS();
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r0 + 48u, r7);
  rc_wr32(r0 + 72u, r3);
  r3 = rc_rd32((r4 + r6));
  r2 = 25u; cpsr = rc_set_nz(cpsr, r2);
  r1 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr32((r0 + r6), r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r0 = 10u; cpsr = rc_set_nz(cpsr, r0);
  rc_wr32(r13 + 4u, r3);
  rc_wr32(r13 + 8u, r0);
  r3 = rc_add_f(&cpsr, r5, 0u, 0u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_sub_f(&cpsr, 0u, r2, 0u);
  rc_wr32(r13 + 0u, r5);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 16u, r5);
  r14 = (base + 0x14D0C0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C9E0(ctx); if (!rc_finish_call(ctx, base + 0x14D0C0u, r13)) return; RC_RELOAD_REGS();
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r1 = rc_sub_f(&cpsr, 0u, r1, 0u);
  rc_wr32(r0 + 48u, r7);
  rc_wr32(r0 + 72u, r1);
  r3 = rc_rd32((r4 + r6));
  rc_wr32((r0 + r6), r3);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r5);
L_14D0D2:
  r3 = rc_rd32(r4 + 92u);
  r2 = 172u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 31) & 1u; r2 = r2 << 1; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 = (uint32_t)rc_rds8((r3 + r2));
  r2 = rc_rd32(base + 0x14D11Cu);
  rc_wr32((r4 + r6), r1);
  r2 = rc_rd8((r3 + r2));
  { uint32_t _c = (r2 >> 8) & 1u; r3 = r2 << 24; cpsr = rc_set_nzc(cpsr, r3, _c); }
  { uint32_t _c = (r3 >> 23) & 1u; r3 = (uint32_t)((int32_t)r3 >> 24); cpsr = rc_set_nzc(cpsr, r3, _c); }
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14D0F6;
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14D0F6;
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  r2 = rc_rd16(r3 + 48u);
  r2 = rc_add_f(&cpsr, r2, 1u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r2);
L_14D0F6:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r14 = (base + 0x14D0FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14BBAC(ctx); if (!rc_finish_call(ctx, base + 0x14D0FEu, r13)) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
L_14D100:
  r13 += 84u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14D120u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14D120(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r0 + r3), r5);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14D130u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CED4(ctx); if (!rc_finish_call(ctx, base + 0x14D130u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x14D134u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14D134u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14D14Cu);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14D13Eu);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14D146u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14D146u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14D150u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14DC74(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14DC82u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14DC82u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14DCE4u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14DC8Cu);
  r1 = rc_rd32(r1 + 0u);
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r0 = rc_rd32((r0 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14DC96u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B594C(ctx); if (!rc_finish_call(ctx, base + 0x14DC96u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14DC9Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C328(ctx); if (!rc_finish_call(ctx, base + 0x14DC9Cu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r5);
  rc_wr16(r3 + 4u, (uint16_t)r6);
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_rd32(r13 + 24u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r7);
  r3 = 241u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r2 = rc_rd32(r13 + 32u);
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = rc_rd32(r13 + 28u);
  r2 = rc_rd32(r13 + 36u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r4 + 72u, r3);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r2);
  r2 = rc_rd32(r13 + 44u);
  r3 = rc_sub_f(&cpsr, r3, 30u, 0u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_sub_f(&cpsr, r3, 24u, 0u);
  r2 = 10u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  r2 = rc_rd32(r13 + 40u);
  rc_wr32(r3 + 76u, r2);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r2, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14DCE8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14DDDC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r6); rc_wr32(r13 + 16u, r7); rc_wr32(r13 + 20u, r14);
  r5 = rc_add_f(&cpsr, r1, 0u, 0u);
  r6 = rc_add_f(&cpsr, r2, 0u, 0u);
  r7 = rc_add_f(&cpsr, r3, 0u, 0u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14DDEAu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14DDEAu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14DE50u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14DDF4u);
  r1 = rc_rd32(r1 + 0u);
  r2 = 6u; cpsr = rc_set_nz(cpsr, r2);
  r0 = rc_rd32((r0 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14DDFEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B594C(ctx); if (!rc_finish_call(ctx, base + 0x14DDFEu, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14DE04u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14C328(ctx); if (!rc_finish_call(ctx, base + 0x14DE04u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 102u, 0u);
  rc_wr16(r3 + 0u, (uint16_t)r5);
  rc_wr16(r3 + 4u, (uint16_t)r6);
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_rd32(r13 + 24u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r7);
  r3 = 241u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r2 = rc_rd32(r13 + 32u);
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = rc_rd32(r13 + 28u);
  r2 = rc_rd32(r13 + 36u);
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  rc_wr32(r4 + 72u, r3);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 254u, 0u);
  rc_wr16(r3 + 48u, (uint16_t)r2);
  r2 = rc_rd32(r13 + 48u);
  r3 = rc_sub_f(&cpsr, r3, 30u, 0u);
  rc_wr32(r3 + 0u, r2);
  r3 = rc_sub_f(&cpsr, r3, 24u, 0u);
  r2 = 14u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  r2 = rc_rd32(r13 + 44u);
  rc_wr32(r3 + 76u, r2);
  r3 = rc_rd32(r13 + 40u);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r4 + 48u, r3);
  r3 = 248u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c; r3 = rc_arm_shift(cpsr, r3, 0u, r2, 1, &_c); cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); r6 = rc_rd32(r13 + 12u); r7 = rc_rd32(r13 + 16u); { uint32_t _pc = rc_rd32(r13 + 20u); r13 += 24u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14DE54u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14E408(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(base + 0x14E454u);
  r3 = rc_add_f(&cpsr, r0, 0u, 0u);
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, 3u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14E432;
  r2 = 148u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = (uint32_t)rc_rds16((r3 + r2));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  (void)rc_sub_f(&cpsr, r2, 1u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_14E452;
  r1 = 214u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r1));
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  (void)rc_sub_f(&cpsr, r3, 1u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_14E42E;
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
L_14E42E:
  { uint32_t _c = (r2 >> 8) & 1u; r0 = r2 << 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
  goto L_14E450;
L_14E432:
  r2 = rc_rd32(base + 0x14E458u);
  r1 = rc_rd32(base + 0x14E45Cu);
  r2 = (uint32_t)rc_rds16((r3 + r2));
  r1 = (uint32_t)rc_rds16((r3 + r1));
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r2 = rc_sub_f(&cpsr, r2, 1u, 0u);
  (void)rc_sub_f(&cpsr, r1, r2, 0u);
  if (rc_cond(cpsr, 11u)) goto L_14E452;
  r1 = rc_rd32(base + 0x14E460u);
  r3 = (uint32_t)rc_rds16((r3 + r1));
  { uint32_t _c = (r2 >> 30) & 1u; r1 = r2 >> 31; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r3 >> 30) & 1u; r0 = (uint32_t)((int32_t)r3 >> 31); cpsr = rc_set_nzc(cpsr, r0, _c); }
  (void)rc_sub_f(&cpsr, r3, r2, 0u);
  r0 = rc_add_f(&cpsr, r0, r1, (cpsr & CPSR_C) ? 1u : 0u);
  { uint32_t _c = (r0 >> 8) & 1u; r0 = r0 << 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_14E450:
  { uint32_t _c = (r0 >> 23) & 1u; r0 = r0 >> 24; cpsr = rc_set_nzc(cpsr, r0, _c); }
L_14E452:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14E464u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14E674(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 68u;
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r6 = rc_add_f(&cpsr, r3, 0u, 0u);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 60u, r1);
  r14 = (base + 0x14E684u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14E684u, r13)) return; RC_RELOAD_REGS();
  r3 = 5u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 28u, r3);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  rc_wr32(r13 + 56u, r0);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 32u, r3);
  rc_wr32(r13 + 52u, r3);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_rd32(r13 + 60u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 16u, r6);
  rc_wr32(r13 + 20u, r5);
  rc_wr32(r13 + 24u, r6);
  rc_wr32(r13 + 0u, r4);
  rc_wr32(r13 + 4u, r4);
  rc_wr32(r13 + 8u, r4);
  rc_wr32(r13 + 36u, r2);
  rc_wr32(r13 + 40u, r4);
  rc_wr32(r13 + 44u, r4);
  rc_wr32(r13 + 48u, r4);
  r14 = (base + 0x14E6B6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14E6B6u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 88u);
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r0 + 36u, r4);
  rc_wr32((r0 + r3), r1);
  r1 = rc_rd32(r13 + 56u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r1 + r3));
  r1 = rc_rd32(base + 0x14E6D8u);
  r1 += (base + 0x14E6D0u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14E6D4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14E6D4u, r13)) return; RC_RELOAD_REGS();
  r13 += 68u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14E6DCu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14E780(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 68u;
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r6 = rc_add_f(&cpsr, r3, 0u, 0u);
  r7 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r13 + 60u, r1);
  r14 = (base + 0x14E790u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14E790u, r13)) return; RC_RELOAD_REGS();
  r3 = 5u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 28u, r3);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  rc_wr32(r13 + 56u, r0);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 32u, r3);
  rc_wr32(r13 + 52u, r3);
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_rd32(r13 + 60u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 16u, r6);
  rc_wr32(r13 + 20u, r5);
  rc_wr32(r13 + 24u, r6);
  rc_wr32(r13 + 0u, r4);
  rc_wr32(r13 + 4u, r4);
  rc_wr32(r13 + 8u, r4);
  rc_wr32(r13 + 36u, r2);
  rc_wr32(r13 + 40u, r4);
  rc_wr32(r13 + 44u, r4);
  rc_wr32(r13 + 48u, r4);
  r14 = (base + 0x14E7C2u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14E7C2u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 88u);
  r3 = 240u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32(r0 + 36u, r4);
  rc_wr32((r0 + r3), r1);
  r1 = rc_rd32(r13 + 56u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r1 + r3));
  r1 = rc_rd32(base + 0x14E7E4u);
  r1 += (base + 0x14E7DCu);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14E7E0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14E7E0u, r13)) return; RC_RELOAD_REGS();
  r13 += 68u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14E7E8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14E89C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 68u;
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r4 = rc_add_f(&cpsr, r3, 0u, 0u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14E8ACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14E8ACu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 88u);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r3);
  rc_wr32(r13 + 4u, r3);
  rc_wr32(r13 + 8u, r3);
  rc_wr32(r13 + 20u, r1);
  rc_wr32(r13 + 40u, r3);
  r1 = rc_rd32(r13 + 92u);
  rc_wr32(r13 + 44u, r3);
  r3 = rc_rd32(r13 + 96u);
  rc_wr32(r13 + 28u, r1);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  rc_wr32(r13 + 48u, r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 60u, r0);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 32u, r1);
  rc_wr32(r13 + 52u, r1);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 16u, r4);
  rc_wr32(r13 + 24u, r4);
  rc_wr32(r13 + 36u, r2);
  r14 = (base + 0x14E8E4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14E8E4u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 60u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r1 + r3));
  r1 = rc_rd32(base + 0x14E8FCu);
  r1 += (base + 0x14E8F4u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14E8F8u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14E8F8u, r13)) return; RC_RELOAD_REGS();
  r13 += 68u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14E900u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14EB54(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 20u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r7); rc_wr32(r13 + 16u, r14);
  r13 -= 68u;
  r5 = rc_add_f(&cpsr, r3, 0u, 0u);
  r7 = rc_add_f(&cpsr, r1, 0u, 0u);
  r4 = rc_add_f(&cpsr, r2, 0u, 0u);
  r6 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14EB64u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14EB64u, r13)) return; RC_RELOAD_REGS();
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 0u, r3);
  rc_wr32(r13 + 4u, r3);
  rc_wr32(r13 + 8u, r3);
  rc_wr32(r13 + 28u, r3);
  rc_wr32(r13 + 40u, r3);
  rc_wr32(r13 + 44u, r3);
  r3 = rc_rd32(r13 + 88u);
  r1 = 1u; cpsr = rc_set_nz(cpsr, r1);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 48u, r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r13 + 60u, r0);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 32u, r1);
  rc_wr32(r13 + 52u, r1);
  r0 = rc_add_f(&cpsr, r6, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 16u, r5);
  rc_wr32(r13 + 24u, r5);
  rc_wr32(r13 + 12u, r4);
  rc_wr32(r13 + 20u, r4);
  rc_wr32(r13 + 36u, r2);
  r14 = (base + 0x14EB98u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14EB98u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(r13 + 60u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32((r1 + r3));
  r1 = rc_rd32(base + 0x14EBB0u);
  r1 += (base + 0x14EBA8u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14EBACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14EBACu, r13)) return; RC_RELOAD_REGS();
  r13 += 68u;
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); r7 = rc_rd32(r13 + 12u); { uint32_t _pc = rc_rd32(r13 + 16u); r13 += 20u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14EBB4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14EFDC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 12u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r14);
  r13 -= 60u;
  rc_wr32(r13 + 16u, r3);
  rc_wr32(r13 + 24u, r3);
  r3 = rc_rd32(r13 + 72u);
  r5 = rc_add_f(&cpsr, r2, 0u, 0u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r13 + 28u, r3);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r4 = 0u; cpsr = rc_set_nz(cpsr, r4);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  rc_wr32(r13 + 32u, r3);
  rc_wr32(r13 + 52u, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 36u, r2);
  rc_wr32(r13 + 0u, r4);
  rc_wr32(r13 + 4u, r4);
  rc_wr32(r13 + 8u, r4);
  rc_wr32(r13 + 12u, r5);
  rc_wr32(r13 + 20u, r5);
  rc_wr32(r13 + 40u, r4);
  rc_wr32(r13 + 44u, r4);
  rc_wr32(r13 + 48u, r4);
  r14 = (base + 0x14F00Eu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14F00Eu, r13)) return; RC_RELOAD_REGS();
  r5 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14F014u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14F014u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14F030u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14F01Eu);
  r0 = rc_rd32((r0 + r3));
  r2 = rc_add_f(&cpsr, r5, 0u, 0u);
  r1 = rc_rd32(r1 + 0u);
  r14 = (base + 0x14F026u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14F026u, r13)) return; RC_RELOAD_REGS();
  r13 += 60u;
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  rc_wr32(r5 + 36u, r4);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); { uint32_t _pc = rc_rd32(r13 + 8u); r13 += 12u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14F034u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14F1B0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r5); rc_wr32(r13 + 8u, r6); rc_wr32(r13 + 12u, r14);
  r13 -= 56u;
  r4 = rc_add_f(&cpsr, r2, 0u, 0u);
  rc_wr32(r13 + 12u, r4);
  rc_wr32(r13 + 20u, r4);
  r4 = rc_rd32(r13 + 72u);
  r6 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = 128u; cpsr = rc_set_nz(cpsr, r2);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r5 = 0u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r2 >> 27) & 1u; r2 = r2 << 5; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr32(r13 + 28u, r4);
  r4 = 1u; cpsr = rc_set_nz(cpsr, r4);
  rc_wr32(r13 + 0u, r3);
  rc_wr32(r13 + 4u, r5);
  rc_wr32(r13 + 8u, r5);
  rc_wr32(r13 + 16u, r6);
  rc_wr32(r13 + 24u, r6);
  rc_wr32(r13 + 36u, r2);
  rc_wr32(r13 + 40u, r5);
  rc_wr32(r13 + 44u, r5);
  rc_wr32(r13 + 48u, r5);
  rc_wr32(r13 + 32u, r4);
  rc_wr32(r13 + 52u, r4);
  r14 = (base + 0x14F1E6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14CC18(ctx); if (!rc_finish_call(ctx, base + 0x14F1E6u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14F1ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14F1ECu, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x14F204u);
  r3 = 137u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 += (base + 0x14F1F6u);
  r0 = rc_rd32((r0 + r3));
  r1 = rc_rd32(r1 + 0u);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14F1FEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0B5B10(ctx); if (!rc_finish_call(ctx, base + 0x14F1FEu, r13)) return; RC_RELOAD_REGS();
  r13 += 56u;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r4 = rc_rd32(r13 + 0u); r5 = rc_rd32(r13 + 4u); r6 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14F208u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14F7BC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r2 = rc_rd32(base + 0x14F804u);
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F808u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F80Cu);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F810u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F814u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F818u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F81Cu);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F820u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F824u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F828u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F82Cu);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F830u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F834u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F838u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F83Cu);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F840u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14F844u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14F844(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14F84Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14F84Cu, r13)) return; RC_RELOAD_REGS();
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r1 = rc_rd8((r4 + r3));
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 208u, 0u);
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  r3 = rc_rd32(r3 + 0u);
  { uint32_t _c = (r1 >> 8) & 1u; r2 = r1 << 24; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r1 &= r5; cpsr = rc_set_nz(cpsr, r1);
  r5 = rc_rd32(base + 0x14F89Cu);
  { uint32_t _c = (r1 >> 29) & 1u; r1 = r1 << 3; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_add_f(&cpsr, r1, r3, 0u);
  r1 = rc_add_f(&cpsr, r1, r5, 0u);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = (uint32_t)rc_rds16((r1 + r0));
  r5 = 245u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  r4 = rc_rd32((r4 + r5));
  (void)rc_sub_f(&cpsr, r4, r1, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14F898;
  { uint32_t _c = (r2 >> 20) & 1u; r2 = (uint32_t)((int32_t)r2 >> 21); cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_add_f(&cpsr, r2, r3, 0u);
  r3 = rc_rd32(base + 0x14F89Cu);
  r2 = rc_add_f(&cpsr, r2, r3, 0u);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_add_f(&cpsr, r0, r2, 0u);
  r5 = 2u; cpsr = rc_set_nz(cpsr, r5);
  r1 = (uint32_t)rc_rds16((r2 + r5));
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 = rc_sub_f(&cpsr, 0u, r3, 0u);
  (void)rc_sub_f(&cpsr, r1, 7u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14F896;
  r2 = rc_rd32(base + 0x14F8A0u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  r2 = rc_rd32(base + 0x14F8A4u);
  rc_wr16((r0 + r2), (uint16_t)r3);
  goto L_14F898;
L_14F896:
  rc_wr16(r2 + 2u, (uint16_t)r3);
L_14F898:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14F8A8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14F8A8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14F8B0u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14F8B0u, r13)) return; RC_RELOAD_REGS();
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r2 = rc_rd8((r4 + r3));
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  r3 &= r2; cpsr = rc_set_nz(cpsr, r3);
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 208u, 0u);
  r2 = rc_rd32(r2 + 0u);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r2 = rc_rd32(base + 0x14F900u);
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r0));
  r2 = 245u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14F8E6;
  r3 = rc_rd32(base + 0x14F904u);
  r3 = (uint32_t)rc_rds16((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 7u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14F8E6;
  r3 = rc_rd32(base + 0x14F908u);
  r3 = (uint32_t)rc_rds16((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 7u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_14F8F0;
L_14F8E6:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14F8ECu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14F844(ctx); if (!rc_finish_call(ctx, base + 0x14F8ECu, r13)) return; RC_RELOAD_REGS();
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  goto L_14F8FE;
L_14F8F0:
  r14 = (base + 0x14F8F4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14F8F4u, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14F90Cu);
  r0 = rc_rd32((r0 + r3));
  r0 = rc_sub_f(&cpsr, r0, 4u, 0u);
  r3 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r3, (cpsr & CPSR_C) ? 1u : 0u);
L_14F8FE:
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14F910u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_14FA70(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 16u; rc_wr32(r13 + 0u, r3); rc_wr32(r13 + 4u, r4); rc_wr32(r13 + 8u, r5); rc_wr32(r13 + 12u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r14 = (base + 0x14FA78u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14FA78u, r13)) return; RC_RELOAD_REGS();
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd8((r4 + r3));
  r2 = rc_add_f(&cpsr, r4, 0u, 0u);
  r2 = rc_add_f(&cpsr, r2, 208u, 0u);
  r2 = rc_rd32(r2 + 0u);
  r5 = 1u; cpsr = rc_set_nz(cpsr, r5);
  r3 &= r5; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 29) & 1u; r3 = r3 << 3; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  r2 = rc_rd32(base + 0x14FAB8u);
  r3 = rc_add_f(&cpsr, r3, r2, 0u);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds16((r3 + r0));
  r2 = 245u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r2 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 0u)) goto L_14FAA8;
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x14FAA4u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_14F844(ctx); if (!rc_finish_call(ctx, base + 0x14FAA4u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r5, 0u, 0u);
  goto L_14FAB6;
L_14FAA8:
  r14 = (base + 0x14FAACu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x14FAACu, r13)) return; RC_RELOAD_REGS();
  r3 = rc_rd32(base + 0x14FABCu);
  r0 = rc_rd32((r0 + r3));
  r0 = rc_sub_f(&cpsr, r0, 4u, 0u);
  r5 = rc_sub_f(&cpsr, 0u, r0, 0u);
  r0 = rc_add_f(&cpsr, r0, r5, (cpsr & CPSR_C) ? 1u : 0u);
L_14FAB6:
  r3 = rc_rd32(r13 + 0u); r4 = rc_rd32(r13 + 4u); r5 = rc_rd32(r13 + 8u); { uint32_t _pc = rc_rd32(r13 + 12u); r13 += 16u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x14FAC0u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_1504F8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 32u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r4); rc_wr32(r13 + 16u, r5); rc_wr32(r13 + 20u, r6); rc_wr32(r13 + 24u, r7); rc_wr32(r13 + 28u, r14);
  r3 = rc_rd32(base + 0x150650u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r6 = rc_rd32(r4 + 92u);
  r2 = (uint32_t)rc_rds16((r4 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_150510;
  r2 = (uint32_t)rc_rds16((r6 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 13u)) goto L_15051A;
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  goto L_150518;
L_150510:
  r2 = (uint32_t)rc_rds16((r6 + r3));
  (void)rc_sub_f(&cpsr, r2, 0u, 0u);
  if (rc_cond(cpsr, 12u)) goto L_15051A;
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
L_150518:
  rc_wr16((r4 + r3), (uint16_t)r2);
L_15051A:
  r1 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r1 = rc_add_f(&cpsr, r1, 252u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r1 + 104u);
  r7 = rc_rd32(r3 + 104u);
  rc_wr32(r13 + 4u, r1);
  r0 = rc_add_f(&cpsr, r2, 0u, 0u);
  r1 = rc_add_f(&cpsr, r7, 0u, 0u);
  rc_wr32(r13 + 0u, r2);
  r14 = (base + 0x150532u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DAC(ctx); if (!rc_finish_call(ctx, base + 0x150532u, r13)) return; RC_RELOAD_REGS();
  r5 = 241u; cpsr = rc_set_nz(cpsr, r5);
  { uint32_t _c = (r5 >> 30) & 1u; r5 = r5 << 2; cpsr = rc_set_nzc(cpsr, r5, _c); }
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_150628;
  r1 = rc_rd32(base + 0x150654u);
  r0 = rc_rd32(r13 + 0u);
  r14 = (base + 0x150542u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151A1C(ctx); if (!rc_finish_call(ctx, base + 0x150542u, r13)) return; RC_RELOAD_REGS();
  r1 = rc_rd32(base + 0x150658u);
  r14 = (base + 0x150548u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151BB4(ctx); if (!rc_finish_call(ctx, base + 0x150548u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x15054Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151E10(ctx); if (!rc_finish_call(ctx, base + 0x15054Cu, r13)) return; RC_RELOAD_REGS();
  rc_wr32((r4 + r5), r0);
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_150564;
  r3 = rc_rd32(r13 + 4u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r0 = rc_rd32(r3 + 104u);
  r14 = (base + 0x15055Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DAC(ctx); if (!rc_finish_call(ctx, base + 0x15055Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 1u)) goto L_150564;
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32((r4 + r5), r3);
L_150564:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_rd32(base + 0x150658u);
  r14 = (base + 0x15056Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x15056Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1505C0;
  r3 = rc_add_f(&cpsr, r6, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r0 = rc_rd32(r3 + 104u);
  r1 = rc_rd32(base + 0x150658u);
  r14 = (base + 0x15057Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x15057Cu, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_1505C0;
  r3 = rc_rd32((r4 + r5));
  r0 = 240u; cpsr = rc_set_nz(cpsr, r0);
  { uint32_t _c = (r0 >> 30) & 1u; r0 = r0 << 2; cpsr = rc_set_nzc(cpsr, r0, _c); }
  rc_wr32((r4 + r0), r3);
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = 243u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 1u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r14 = (base + 0x15059Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x15059Cu, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x15065Cu);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_15061C;
  r14 = (base + 0x1505AEu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x1505AEu, r13)) return; RC_RELOAD_REGS();
  r3 = 246u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 82u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_15061C;
  r14 = (base + 0x1505BCu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x1505BCu, r13)) return; RC_RELOAD_REGS();
  r1 = 14u; cpsr = rc_set_nz(cpsr, r1);
  goto L_150618;
L_1505C0:
  r0 = rc_add_f(&cpsr, r7, 0u, 0u);
  r1 = rc_rd32(base + 0x150660u);
  r14 = (base + 0x1505C8u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DC0(ctx); if (!rc_finish_call(ctx, base + 0x1505C8u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_15061C;
  r6 = rc_add_f(&cpsr, r6, 252u, 0u);
  r0 = rc_rd32(r6 + 104u);
  r1 = rc_rd32(base + 0x150660u);
  r14 = (base + 0x1505D6u) | 1u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151DE8(ctx); if (!rc_finish_call(ctx, base + 0x1505D6u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_15061C;
  r3 = rc_rd32((r4 + r5));
  r1 = 240u; cpsr = rc_set_nz(cpsr, r1);
  { uint32_t _c = (r1 >> 30) & 1u; r1 = r1 << 2; cpsr = rc_set_nzc(cpsr, r1, _c); }
  rc_wr32((r4 + r1), r3);
  r3 = 242u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 100u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r3 = 243u; cpsr = rc_set_nz(cpsr, r3);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r3 >> 30) & 1u; r3 = r3 << 2; cpsr = rc_set_nzc(cpsr, r3, _c); }
  rc_wr32((r4 + r3), r2);
  r14 = (base + 0x1505F6u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x1505F6u, r13)) return; RC_RELOAD_REGS();
  r2 = rc_rd32(base + 0x15065Cu);
  r3 = 148u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = (uint32_t)rc_rds8((r4 + r3));
  r2 = rc_rd32((r0 + r2));
  (void)rc_sub_f(&cpsr, r2, r3, 0u);
  if (rc_cond(cpsr, 1u)) goto L_15061C;
  r14 = (base + 0x150608u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x150608u, r13)) return; RC_RELOAD_REGS();
  r3 = 246u; cpsr = rc_set_nz(cpsr, r3);
  { uint32_t _c = (r3 >> 31) & 1u; r3 = r3 << 1; cpsr = rc_set_nzc(cpsr, r3, _c); }
  r3 = rc_rd32((r0 + r3));
  (void)rc_sub_f(&cpsr, r3, 82u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_15061C;
  r14 = (base + 0x150616u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_09B100(ctx); if (!rc_finish_call(ctx, base + 0x150616u, r13)) return; RC_RELOAD_REGS();
  r1 = 15u; cpsr = rc_set_nz(cpsr, r1);
L_150618:
  r14 = (base + 0x15061Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_0C8050(ctx); if (!rc_finish_call(ctx, base + 0x15061Cu, r13)) return; RC_RELOAD_REGS();
L_15061C:
  r3 = rc_rd32(r4 + 92u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  r2 = rc_rd32(r3 + 104u);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_add_f(&cpsr, r3, 252u, 0u);
  rc_wr32(r3 + 104u, r2);
L_150628:
  r2 = 240u; cpsr = rc_set_nz(cpsr, r2);
  { uint32_t _c = (r2 >> 30) & 1u; r2 = r2 << 2; cpsr = rc_set_nzc(cpsr, r2, _c); }
  r3 = rc_rd32((r4 + r5));
  r1 = rc_rd32((r4 + r2));
  (void)rc_sub_f(&cpsr, r3, r1, 0u);
  if (rc_cond(cpsr, 0u)) goto L_15064C;
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 10u)) goto L_150642;
  r1 = rc_add_f(&cpsr, r1, 4u, 0u);
  rc_wr32((r4 + r2), r1);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 13u)) goto L_15064C;
  goto L_15064A;
L_150642:
  r1 = rc_sub_f(&cpsr, r1, 16u, 0u);
  rc_wr32((r4 + r2), r1);
  (void)rc_sub_f(&cpsr, r1, r3, 0u);
  if (rc_cond(cpsr, 10u)) goto L_15064C;
L_15064A:
  rc_wr32((r4 + r2), r3);
L_15064C:
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r2 = rc_rd32(r13 + 8u); r4 = rc_rd32(r13 + 12u); r5 = rc_rd32(r13 + 16u); r6 = rc_rd32(r13 + 20u); r7 = rc_rd32(r13 + 24u); { uint32_t _pc = rc_rd32(r13 + 28u); r13 += 32u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150664u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150928(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15092Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150AF8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = r13 + 8u;
  r4 = rc_rd8(r4 + 0u);
  rc_wr32(r0 + 8u, r3);
  r3 = 2u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 4u, r1);
  rc_wr8(r0 + 12u, (uint8_t)r4);
  rc_wr32(r0 + 16u, r2);
  rc_wr32(r0 + 24u, r3);
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B0Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B0C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = rc_rd32(r0 + 28u);
  r2 = 0u; cpsr = rc_set_nz(cpsr, r2);
  rc_wr32(r3 + 0u, r2);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B14u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B14(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 1u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 24u, r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B1Au; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B1A(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  rc_wr32(r0 + 24u, r3);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B20u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B20(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r0 = rc_rd32(r0 + 24u);
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B24u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B24(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r2 = rc_rd32(base + 0x150B44u);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  rc_wr32(r0 + 28u, r1);
  r2 += (base + 0x150B30u);
  r2 = rc_rd32(r2 + 0u);
  r1 = 0u; cpsr = rc_set_nz(cpsr, r1);
  r3 = rc_add_f(&cpsr, r4, 0u, 0u);
  r0 = rc_add_f(&cpsr, r0, 20u, 0u);
  r14 = (base + 0x150B3Au) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 101u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x150B40u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B14(ctx); if (!rc_finish_call(ctx, base + 0x150B40u, r13)) return; RC_RELOAD_REGS();
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B48u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B48(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 24u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1); rc_wr32(r13 + 8u, r2); rc_wr32(r13 + 12u, r3); rc_wr32(r13 + 16u, r4); rc_wr32(r13 + 20u, r14);
  r3 = 0u; cpsr = rc_set_nz(cpsr, r3);
  r2 = r13 + 8u;
  rc_wr32(r13 + 8u, r0);
  rc_wr32(r13 + 0u, r2);
  r0 = rc_add_f(&cpsr, r3, 0u, 0u);
  r1 = rc_add_f(&cpsr, r3, 0u, 0u);
  r2 = rc_add_f(&cpsr, r3, 0u, 0u);
  rc_wr32(r13 + 12u, r3);
  r14 = (base + 0x150B5Eu) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 102u); if (ctx->halted) return; RC_RELOAD_REGS();
  r13 += 20u;
  { uint32_t _pc = rc_rd32(r13 + 0u); r13 += 4u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B62u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B62(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r4); rc_wr32(r13 + 4u, r14);
  r4 = rc_add_f(&cpsr, r0, 0u, 0u);
  r0 = rc_rd32(r0 + 16u);
  r14 = (base + 0x150B6Cu) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B48(ctx); if (!rc_finish_call(ctx, base + 0x150B6Cu, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x150B72u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B20(ctx); if (!rc_finish_call(ctx, base + 0x150B72u, r13)) return; RC_RELOAD_REGS();
  (void)rc_sub_f(&cpsr, r0, 0u, 0u);
  if (rc_cond(cpsr, 0u)) goto L_150B80;
  r0 = rc_rd32(r4 + 4u);
  r1 = rc_add_f(&cpsr, r4, 0u, 0u);
  r3 = rc_rd32(r0 + 0u);
  r3 = rc_rd32(r3 + 8u);
  r14 = (base + 0x150B80u) | 1u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
L_150B80:
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x150B86u) | 1u; cpsr = (cpsr & ~CPSR_T) | CPSR_T; RC_SAVE_REGS(); fn_150B0C(ctx); if (!rc_finish_call(ctx, base + 0x150B86u, r13)) return; RC_RELOAD_REGS();
  r0 = rc_add_f(&cpsr, r4, 0u, 0u);
  r14 = (base + 0x150B8Cu) | 1u; RC_SAVE_REGS(); kof_import_call(ctx, 9u); if (ctx->halted) return; RC_RELOAD_REGS();
  r0 = 0u; cpsr = rc_set_nz(cpsr, r0);
  r4 = rc_rd32(r13 + 0u); { uint32_t _pc = rc_rd32(r13 + 4u); r13 += 8u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150B90u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150B90(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 4u; rc_wr32(r13 + 0u, r1);
  r1 = r14;
  { uint32_t _c = (r1 >> 0) & 1u; r1 = r1 >> 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_rd8((r1 + r0));
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 += r1;
  r1 = rc_rd32(r13 + 0u); r13 += 4u;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150BA4u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150BA4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r13 -= 8u; rc_wr32(r13 + 0u, r0); rc_wr32(r13 + 4u, r1);
  r1 = r14;
  { uint32_t _c = (r1 >> 0) & 1u; r1 = r1 >> 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  { uint32_t _c = (r0 >> 31) & 1u; r0 = r0 << 1; cpsr = rc_set_nzc(cpsr, r0, _c); }
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r1 = rc_rd16((r1 + r0));
  { uint32_t _c = (r1 >> 31) & 1u; r1 = r1 << 1; cpsr = rc_set_nzc(cpsr, r1, _c); }
  r14 += r1;
  r0 = rc_rd32(r13 + 0u); r1 = rc_rd32(r13 + 4u); r13 += 8u;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150BB8u; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_150BB8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r1, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  if (rc_cond(cpsr, 3u)) {
    goto L_150C54;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    goto L_150C38;
  }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_150C44;
  }
  r3 = rc_clz(r1);
  r2 = rc_clz(r0);
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r2 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
L_150BF0:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = (r0 - _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_150BF0;
  }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150C38:
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150C44:
  r2 = rc_clz(r1);
  { uint32_t _o2 = 0x1Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150C54:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F04u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150C60u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150C60(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x150C54u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r14); r13 = _wb; }
  r14 = (base + 0x150C70u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x150C70u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  r3 = (r2 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 - _o2); r1 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150C80u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150C80(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_150D4C;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r12 = _res; }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1); r1 = _res; }
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r1, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_150D18;
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r3 = _res; }
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    goto L_150D24;
  }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_150D34;
  }
  r2 = rc_clz(r1);
  r0 = rc_clz(r3);
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r0 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r0, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r0, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_150CCC:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_150CCC;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150D18:
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r12 ^ _o2, _sc); }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150D24:
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150D34:
  r2 = rc_clz(r1);
  { uint32_t _o2 = 0x1Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_150D4C:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F04u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150D5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150D5C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x150D4Cu; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r14); r13 = _wb; }
  r14 = (base + 0x150D6Cu) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x150C88u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r1 = rc_rd32(_a + 0u); r2 = rc_rd32(_a + 4u); r14 = rc_rd32(_a + 8u); r13 = _wb; }
  r3 = (r2 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 - _o2); r1 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150D7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150D7C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150D88u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150D84u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150D84(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r3 ^ _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150D88u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_150D88(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_150F98;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r4, 0u); r5 = _res; }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r5); r5 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    goto L_150DDC;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r3 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 ^ _o2; r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r3 ^ _o2; r1 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r3 = _res; }
L_150DDC:
  { uint32_t _o2 = 0x36u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r12 | _o2; r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_150E00;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
L_150E00:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 & _o2, _sc); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r12 | _o2; r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_150E18;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r2, 0u); r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3 - ((cpsr & CPSR_C) ? 0u : 1u)); r3 = _res; }
L_150E18:
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_150F80;
  }
L_150E20:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r5, 0u); r14 = _res; }
  if (rc_cond(cpsr, 11u)) {
    goto L_150E44;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r14, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, r5, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r14, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, r5, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r1, _o2, (cpsr & CPSR_C) ? 1u : 0u); r1 = _res; }
  goto L_150E60;
L_150E44:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 - _o2); r5 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r14 + _o2); r14 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r14, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r12 | _o2; r12 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, r5, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r1, _o2, (cpsr & CPSR_C) ? 1u : 0u); r1 = _res; }
L_150E60:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r5 = _res; }
  if (rc_cond(cpsr, 5u)) {
    goto L_150E74;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r12, 0u); r12 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, (cpsr & CPSR_C) ? 0u : 1u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
L_150E74:
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_150EB8;
  }
  { uint32_t _o2 = 0x200000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_150EA0;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 21u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x400000u; uint32_t _sc = 0u; (void)_sc; (void)rc_add_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    goto L_150FF8;
  }
L_150EA0:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, (cpsr & CPSR_C) ? 1u : 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150EB8:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, (cpsr & CPSR_C) ? 1u : 0u); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_150EA0;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  r3 = rc_clz(r1);
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
  { uint32_t _o2 = 0xBu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_150F10;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 13u)) {
    goto L_150F0C;
  }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r12 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r12, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_150F20;
L_150F0C:
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
L_150F10:
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r12 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r12, 1, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
L_150F20:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r4 = _res; }
  { uint32_t _o2 = 0x1Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_150F74;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 12u)) {
    goto L_150F5C;
  }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150F5C:
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150F74:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150F80:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r3 ^ _o2; r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 - _o2); r5 = _res; }
  }
  goto L_150E20;
L_150F98:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151008;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_150FC0;
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150FC0:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_150FE8;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r1, _o2, (cpsr & CPSR_C) ? 1u : 0u); r1 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_150FE8:
  { uint32_t _o2 = 0x400000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r5 = _res; }
L_150FF8:
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r5 | _o2; r1 = _res; }
  { uint32_t _o2 = 0xF00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_151008:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r4 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151034u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151034(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x400u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x32u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150ED0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151058u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151058(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x400u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x32u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150ED0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151080u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151080(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 28u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r2 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x38000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x380u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r5 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150ED0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1510C0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1510C0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1510F0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1510D4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1510D4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  if (rc_cond(cpsr, 5u)) {
    goto L_1510F0;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
L_1510F0:
  { uint32_t _o2 = 0x400u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x32u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 22u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x150E74u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x150E74u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151134u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151134(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 16u); uint32_t _wb = (r13 - 16u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r14); r13 = _wb; }
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x700u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r12 | _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0x151154u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x151314u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r1 & ~_o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r3 & ~_o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_1511EC;
  }
  { uint64_t _r = (uint64_t)r0 * (uint64_t)r2; r12 = (uint32_t)_r; r14 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint64_t _r = (uint64_t)r1 * (uint64_t)r2 + (((uint64_t)r5 << 32) | r14); r14 = (uint32_t)_r; r5 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r6 & _o2; r2 = _res; }
  { uint64_t _r = (uint64_t)r0 * (uint64_t)r3 + (((uint64_t)r5 << 32) | r14); r14 = (uint32_t)_r; r5 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint64_t _r = (uint64_t)r1 * (uint64_t)r3 + (((uint64_t)r6 << 32) | r5); r5 = (uint32_t)_r; r6 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r12 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r14 | _o2; r14 = _res; }
  }
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
  { uint32_t _o2 = 0x200u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r4 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1511B8;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r14, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r5, _o2, (cpsr & CPSR_C) ? 1u : 0u); r5 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r6 = _res; }
L_1511B8:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r14, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r14, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r14 = _res; }
  { uint32_t _o2 = 0xFDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r12 = _res; }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x700u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  }
  if (rc_cond(cpsr, 8u)) {
    goto L_151218;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r14, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, (cpsr & CPSR_C) ? 1u : 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_1511EC:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r6 & _o2; r6 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r6 | _o2; r1 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r4, 0u); r5 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r14 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
L_151218:
  if (rc_cond(cpsr, 12u)) {
    goto L_151380;
  }
  { uint32_t _o2 = 0x36u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r4, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 10u)) {
    goto L_15129C;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 12u)) {
    goto L_151270;
  }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r5, 1, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r5, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r2 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = (r2 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r14 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_151270:
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r4 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r5, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r14 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_15129C:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r5, 1, &_sc); (void)_sc; uint32_t _res = r14 | _o2; r14 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r5, 1, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r4, 1, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r14 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_151380:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r1 = _res; }
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0xF00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1513A0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1513A0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 16u); uint32_t _wb = (r13 - 16u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r14); r13 = _wb; }
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x700u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r12 | _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r5 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    r14 = (base + 0x1513C0u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x151534u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r14 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_151504;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x10000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r14 & _o2; r1 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  }
  { uint32_t _o2 = 0xFDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r4 = _res; }
  { uint32_t _o2 = 0x300u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_151414;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
L_151414:
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r6 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
L_15142C:
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r14 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, (cpsr & CPSR_C) ? 0u : 1u); r14 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 - _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r14; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r14 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, (cpsr & CPSR_C) ? 0u : 1u); r14 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 - _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r14; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r14 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, (cpsr & CPSR_C) ? 0u : 1u); r14 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 - _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r14; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r14 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, (cpsr & CPSR_C) ? 0u : 1u); r14 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 - _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r14; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r5 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r14 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_1514D4;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 28u, 0, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 29u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_15142C;
  }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1514E0;
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  goto L_15142C;
L_1514D4:
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
L_1514E0:
  { uint32_t _o2 = 0xFDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r12 = _res; }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x700u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  }
  if (rc_cond(cpsr, 8u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151218u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r5, _o2, 0u); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, (cpsr & CPSR_C) ? 1u : 0u); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
L_151504:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r14 & _o2; r14 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r14 | _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r4, 0u); r5 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r14 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151218u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1515A4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1515A4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r12 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1515B8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1515ACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1515AC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1515B8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1515B4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1515B4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 4u); uint32_t _a = (r13 - 4u); rc_wr32(_a, r12); r13 = _ea; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_15160C;
  }
L_1515D0:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  if (rc_cond(cpsr, 5u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_15160C:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151620;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151634;
  }
L_151620:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1515D0;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_1515D0;
  }
L_151634:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = r13; r0 = rc_rd32(_a); r13 = _ea; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15163Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15163C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151658u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151658u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151658(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r14); r13 = _wb; }
  r14 = (base + 0x151660u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1515B4(ctx); if (!rc_finish_call(ctx, base + 0x151660u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r0, _o2, 0u); }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r0 = rc_rd32(_a + 0u); uint32_t _npc = rc_rd32(_a + 4u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15166Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15166C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151674u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151658(ctx); if (!rc_finish_call(ctx, base + 0x151674u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151680u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151680(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151688u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151658(ctx); if (!rc_finish_call(ctx, base + 0x151688u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151694u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151694(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x15169Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151658(ctx); if (!rc_finish_call(ctx, base + 0x15169Cu, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1516A8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1516A8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x1516B0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15163C(ctx); if (!rc_finish_call(ctx, base + 0x1516B0u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1516BCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1516BC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x1516C4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15163C(ctx); if (!rc_finish_call(ctx, base + 0x1516C4u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1516D0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1516D0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x200000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_151710;
  }
  if (rc_cond(cpsr, 5u)) {
    goto L_151708;
  }
  { uint32_t _o2 = 0x3E0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 9u)) {
    goto L_151718;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151708:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151710:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151724;
  }
L_151718:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151724:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15172Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15172C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x70000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r3 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x200000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r12 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x1FC00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r12, 0u); r12 = _res; }
  }
  if (rc_cond(cpsr, 9u)) {
    goto L_15175C;
  }
L_151740:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 3u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 29u, 0, &_sc); (void)_sc; uint32_t _res = r12 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_15175C:
  { uint32_t _o2 = 0x40000000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1517A4;
  }
  { uint32_t _o2 = 0x2E00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x100000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x18u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r12, 1, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r12, 1, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  goto L_151740;
L_1517A4:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1517BC;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xC00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
L_1517BC:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r0 = _res; }
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1517CCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1517CC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 ^ _o2; r0 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1517D8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1517D4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1517D4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1517D8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1517D8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_1518E4;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r2, 0u); r3 = _res; }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r3 = _res; }
  }
  { uint32_t _o2 = 0x19u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1); r1 = _res; }
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_1518CC;
  }
L_15183C:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 2u, r3, 1, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r0, _o2, 0u); r0 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  if (rc_cond(cpsr, 5u)) {
    goto L_15185C;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r1, 0u); r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0 - ((cpsr & CPSR_C) ? 0u : 1u)); r0 = _res; }
L_15185C:
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_151894;
  }
  { uint32_t _o2 = 0x1000000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_151880;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = 0xFEu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    goto L_151938;
  }
L_151880:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151894:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151880;
  }
  r12 = rc_clz(r0);
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r12 - _o2); r12 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r12, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_1518CC:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r1 ^ _o2; r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  goto L_15183C;
L_1518E4:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151944;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    goto L_151908;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151908:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0xFF000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151928;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151928:
  { uint32_t _o2 = 0x2000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
L_151938:
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r3 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151944:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x400000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151968u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151968(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151978u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151970u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151970(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x4B000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1519D0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151990u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151990(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1519B8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1519A0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1519A0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 5u)) {
    goto L_1519B8;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
L_1519B8:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _o2 = 0x5B000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x10000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  r2 = rc_clz(r12);
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  if (rc_cond(cpsr, 11u)) {
    goto L_151A00;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r12, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = (r3 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151A00:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = (r3 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151A1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151A1C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151B30;
  }
L_151A34:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151A8C;
  }
  { uint32_t _o2 = 0x8000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 5u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 5u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r1 = _res; }
  { uint64_t _r = (uint64_t)r0 * (uint64_t)r1; r3 = (uint32_t)_r; r1 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r12 & _o2; r0 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x7Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r2 = _res; }
  { uint32_t _o2 = 0xFDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    goto L_151ABC;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151A8C:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r12 & _o2; r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 9u, 0, &_sc); (void)_sc; uint32_t _res = r12 | _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 9u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x7Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r2, 0u); r3 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
L_151ABC:
  if (rc_cond(cpsr, 12u)) {
    goto L_151B98;
  }
  { uint32_t _o2 = 0x19u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 13u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 13u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r2); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 3u, 0u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 31u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151AF4:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r12 = _res; }
L_151AFC:
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151AFC;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r12 = _res; }
L_151B18:
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151B18;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  goto L_151A34;
L_151B30:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; r3 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151B58;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_151AF4;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r0 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151B58:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151BA8;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151B80;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151BA8;
  }
L_151B80:
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151B94;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_151BA8;
  }
L_151B94:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r0 = _res; }
L_151B98:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151BA8:
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0xC00000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151BB4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151BB4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151CB8;
  }
L_151BCC:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 ^ _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_151C54;
  }
  { uint32_t _o2 = 0x10000000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r12 & _o2; r0 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _o2 = 0x7Du; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r2 = _res; }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
L_151C00:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 2u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 3u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_151C00;
  }
  { uint32_t _o2 = 0xFDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151ABCu; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151C54:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r12 & _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 9u, 0, &_sc); (void)_sc; uint32_t _res = r12 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x7Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r2, 0u); r3 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  }
  { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151ABCu; ctx->cpsr = cpsr & ~CPSR_T; return;
L_151C7C:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; r12 = _res; }
L_151C84:
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 - _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151C84;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & _o2; r12 = _res; }
L_151CA0:
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x800000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r1 & _o2, _sc); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 - _o2); r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151CA0;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r1 | _o2; r1 = _res; }
  goto L_151BCC;
L_151CB8:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, 23u, 0, &_sc); (void)_sc; uint32_t _res = r12 & _o2; r3 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r2 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151CDC;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151BA8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151B94u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151BA8u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_151CDC:
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r3 ^ _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151CF4;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 0u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151B4Cu; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151BA8u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_151CF4:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_151C7C;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151B94u; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r1 & ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    RC_SAVE_REGS(); ctx->r[15] = base + 0x151B4Cu; ctx->cpsr = cpsr & ~CPSR_T; return;
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151BA8u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D14u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151D14(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r12 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D28u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151D1C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D28u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D24u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151D24(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 4u); uint32_t _a = (r13 - 4u); rc_wr32(_a, r12); r13 = _ea; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_151D60;
  }
L_151D40:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, 1u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 ^ _o2, _sc); }
  }
  if (rc_cond(cpsr, 5u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r2, _o2, 0u); r0 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 2u, 31u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151D60:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151D70;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151D80;
  }
L_151D70:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 2u, 24u, 0, &_sc); (void)_sc; uint32_t _res = ~_o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151D40;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r12 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_151D40;
  }
L_151D80:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = r13; r0 = rc_rd32(_a); r13 = _ea; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D88u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151D88(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D98u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151D98u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151D98(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 20u); uint32_t _wb = (r13 - 20u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r14); r13 = _wb; }
  r14 = (base + 0x151DA0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D24(ctx); if (!rc_finish_call(ctx, base + 0x151DA0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 4u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r0, _o2, 0u); }
  }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 20u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); uint32_t _npc = rc_rd32(_a + 16u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151DACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151DAC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151DB4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D98(ctx); if (!rc_finish_call(ctx, base + 0x151DB4u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151DC0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151DC0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151DC8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D98(ctx); if (!rc_finish_call(ctx, base + 0x151DC8u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151DD4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151DD4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151DDCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D98(ctx); if (!rc_finish_call(ctx, base + 0x151DDCu, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151DE8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151DE8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151DF0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D88(ctx); if (!rc_finish_call(ctx, base + 0x151DF0u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151DFCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151DFC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 - 8u); uint32_t _a = (r13 - 8u); rc_wr32(_a, r14); r13 = _ea; }
  r14 = (base + 0x151E04u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151D88(ctx); if (!rc_finish_call(ctx, base + 0x151E04u, r13)) return; RC_RELOAD_REGS();
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = r13; uint32_t _v = rc_rd32(_a); r13 = _ea; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151E10u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151E10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_151E40;
  }
  { uint32_t _o2 = 0x9Eu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 9u)) {
    goto L_151E48;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r0); r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151E40:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151E48:
  { uint32_t _o2 = 0x61u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151E58;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151E64;
  }
L_151E58:
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151E64:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151E6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151E6C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_151E98;
  }
  { uint32_t _o2 = 0x7F000000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    goto L_151E98;
  }
  { uint32_t _o2 = 0x9Eu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 24u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 4u)) {
    goto L_151EA0;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151E98:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151EA0:
  { uint32_t _o2 = 0x61u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_add_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_151EB0;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 9u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_151EB8;
  }
L_151EB0:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_151EB8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151EC0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151EC0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_151EE8;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 11u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = ~_o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 12u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F04u; ctx->cpsr = cpsr & ~CPSR_T; return;
L_151EE8:
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); r13 = _wb; }
  r14 = (base + 0x151EF4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151FC8(ctx); if (!rc_finish_call(ctx, base + 0x151EF4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r2 = rc_rd32(_a + 0u); r3 = rc_rd32(_a + 4u); r13 = _wb; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F04u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151F04(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r1); rc_wr32(_a + 4u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x151F10u) | 0u; RC_SAVE_REGS(); kof_import_call(ctx, 103u); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r1 = rc_rd32(_a + 0u); uint32_t _npc = rc_rd32(_a + 4u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F14u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151F14(ArmCtx *ctx) {
  RC_LOAD_REGS();
  r1 = (r2 * r1);
  { uint32_t _a = (r13 - 20u); uint32_t _wb = (r13 - 20u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); rc_wr32(_a + 16u, r14); r13 = _wb; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r0 & ~_o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r2 & ~_o2; r7 = _res; }
  r4 = (r6 * r7);
  r7 = (r5 * r7);
  r6 = (r12 * r6);
  r12 = (r5 * r12);
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r7, _o2, 0u); r6 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r12 + _o2); r12 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r4, _o2, 0u); r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = (r12 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r12 = _res; }
  r1 = (r0 * r3 + r1);
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 20u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); uint32_t _npc = rc_rd32(_a + 16u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151F5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151F5C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); rc_wr32(_a + 12u, r6); rc_wr32(_a + 16u, r7); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = ((base + 0x151F6Cu) + 84u); uint32_t _a = ((base + 0x151F6Cu) + 84u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  r14 = (base + 0x151F74u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x151F74u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x151F78u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_153464(ctx); if (!rc_finish_call(ctx, base + 0x151F78u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  r14 = (base + 0x151F80u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151034(ctx); if (!rc_finish_call(ctx, base + 0x151F80u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = ((base + 0x151F8Cu) + 56u); uint32_t _a = ((base + 0x151F8Cu) + 56u); r3 = rc_rd32(_a); }
  r14 = (base + 0x151F8Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_151134(ctx); if (!rc_finish_call(ctx, base + 0x151F8Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x151FA0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150D84(ctx); if (!rc_finish_call(ctx, base + 0x151FA0u, r13)) return; RC_RELOAD_REGS();
  r14 = (base + 0x151FA4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_153464(ctx); if (!rc_finish_call(ctx, base + 0x151FA4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 | _o2; r4 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 24u); r3 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r5 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); uint32_t _npc = rc_rd32(_a + 20u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x151FC8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_151FC8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); rc_wr32(_a + 12u, r6); rc_wr32(_a + 16u, r7); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  r14 = (base + 0x151FE0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_1534B8(ctx); if (!rc_finish_call(ctx, base + 0x151FE0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 24u); uint32_t _a = (r13 + 24u); r12 = rc_rd32(_a); }
  r3 = (r5 * r1);
  r4 = (r0 * r4 + r3);
  { uint64_t _r = (uint64_t)r5 * (uint64_t)r0; r2 = (uint32_t)_r; r3 = (uint32_t)(_r >> 32); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r3 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r7 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r3 = _res; }
  { uint32_t _ea = (r12 + 0u); uint32_t _a = (r12 + 0u); rc_wr32(_a, r2); rc_wr32(_a + 4u, r3); }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 24u); r3 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r5 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); uint32_t _npc = rc_rd32(_a + 20u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152004u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152004(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); rc_wr32(_a + 12u, r6); rc_wr32(_a + 16u, r7); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  r14 = (base + 0x15201Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15393C(ctx); if (!rc_finish_call(ctx, base + 0x15201Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 24u); uint32_t _a = (r13 + 24u); r12 = rc_rd32(_a); }
  r4 = (r0 * r4);
  { uint64_t _r = (uint64_t)r0 * (uint64_t)r5; r2 = (uint32_t)_r; r3 = (uint32_t)(_r >> 32); }
  r4 = (r5 * r1 + r4);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r3 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r6, _o2, 0u); r2 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r7 - _o2 - ((cpsr & CPSR_C) ? 0u : 1u)); r3 = _res; }
  { uint32_t _ea = (r12 + 0u); uint32_t _a = (r12 + 0u); rc_wr32(_a, r2); rc_wr32(_a + 4u, r3); }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 24u); r3 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r5 = rc_rd32(_a + 8u); r6 = rc_rd32(_a + 12u); r7 = rc_rd32(_a + 16u); uint32_t _npc = rc_rd32(_a + 20u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152404u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152404(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_15241C;
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_15241C:
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); r2 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 4u); uint32_t _a = (r0 + 4u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 0u); uint32_t _a = (r2 + 0u); rc_wr32(_a, r1); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152470u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152470(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_152488;
  }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_152488:
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r0 + _o2); r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 0u); uint32_t _a = (r1 + 0u); r1 = rc_rd32(_a); }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 4u); uint32_t _a = (r0 + 4u); rc_wr32(_a, r1); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152874u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152874(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1524E0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15287Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15287C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1524E0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152884u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152884(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1524E0u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15288Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15288C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 28u); uint32_t _wb = (r13 - 28u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); rc_wr32(_a + 16u, r8); rc_wr32(_a + 20u, r10); rc_wr32(_a + 24u, r14); r13 = _wb; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x19Cu; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = ((base + 0x1528A8u) + _o2); RC_SAVE_REGS(); ctx->r[15] = _res & ~3u; ctx->cpsr = cpsr & ~CPSR_T; return; }
  }
  goto L_152BD4;
L_152BD4:
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x19Cu; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 28u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r10 = rc_rd32(_a + 20u); uint32_t _npc = rc_rd32(_a + 24u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152BE4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152BE4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 68u); uint32_t _a = (r0 + 68u); r0 = rc_rd32(_a); }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152BECu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152BEC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 20u); uint32_t _wb = (r13 - 20u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); rc_wr32(_a + 16u, r14); r13 = _wb; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 60u); uint32_t _a = (r1 + 60u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r1 + _o2); r14 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 64u); uint32_t _a = (r1 + 64u); rc_wr32(_a, r3); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _o2 = 0x244u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r12 = _res; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); }
  { uint32_t _o2 = 0x240u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 + _o2); r6 = _res; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r6 - 576u); uint32_t _a = (r6 - 576u); rc_wr32(_a, r3); r6 = _ea; }
L_152C38:
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r1 = rc_rd32(_a); }
  r14 = (base + 0x152C44u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152058u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152C84;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r5 + 16u); uint32_t _a = (r5 + 16u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r14 = base + 0x152C5Cu; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_152C38;
  }
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x152C70u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x15222Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x6u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152C84;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x152C84u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1523ACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
L_152C84:
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x244u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 20u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); uint32_t _npc = rc_rd32(_a + 16u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152C90u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152C90(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 24u); uint32_t _a = (r0 + 24u); rc_wr32(_a, r2); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 60u); uint32_t _a = (r3 + 60u); r2 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); rc_wr32(_a, r1); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 64u); uint32_t _a = (r3 + 64u); rc_wr32(_a, r2); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152298u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152CACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152CAC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 16u); uint32_t _wb = (r13 - 16u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); rc_wr32(_a + 12u, r14); r13 = _wb; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 20u); uint32_t _a = (r0 + 20u); r3 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 64u); uint32_t _a = (r1 + 64u); rc_wr32(_a, r3); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_152CD8;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r14 = (base + 0x152CD4u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152298u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  goto L_152D14;
L_152CD8:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 16u); uint32_t _a = (r0 + 16u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r14 = base + 0x152CECu; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_152D00;
  }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152D14;
  }
  goto L_152D08;
L_152D00:
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r5 + _o2); r0 = _res; }
  r14 = (base + 0x152D08u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152E1C(ctx); if (!rc_finish_call(ctx, base + 0x152D08u, r13)) return; RC_RELOAD_REGS();
L_152D08:
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x152D14u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1523ACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
L_152D14:
  r14 = (base + 0x152D18u) | 0u; RC_SAVE_REGS(); kof_import_call(ctx, 105u); if (ctx->halted) return; RC_RELOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152D18u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152D18(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 12u); uint32_t _a = (r0 + 12u); r2 = rc_rd32(_a); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152D28;
  }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152BECu; ctx->cpsr = cpsr & ~CPSR_T; return;
L_152D28:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 60u); uint32_t _a = (r1 + 60u); r2 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r1 + 64u); uint32_t _a = (r1 + 64u); rc_wr32(_a, r2); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152298u; ctx->cpsr = cpsr & ~CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152D38u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152D38(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152D3Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152D3C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r14); r13 = _wb; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 8u); uint32_t _a = (r0 + 8u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r3 = rc_rd32(_a + 0u); uint32_t _npc = rc_rd32(_a + 4u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = base + 0x152D58u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _a = r13; uint32_t _wb = (r13 + 8u); r3 = rc_rd32(_a + 0u); uint32_t _npc = rc_rd32(_a + 4u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152D5Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152D5C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 16u); uint32_t _wb = (r13 - 16u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r14); r13 = _wb; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 60u); uint32_t _a = (r2 + 60u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r14 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r2 + 64u); uint32_t _a = (r2 + 64u); rc_wr32(_a, r3); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _o2 = 0x298u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = 0x5Cu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r12 = _res; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r14 = _wb; }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); r12 = _wb; }
  { uint32_t _a = r14; uint32_t _wb = (r14 + 16u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); }
  { uint32_t _a = r12; uint32_t _wb = (r12 + 16u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 88u); uint32_t _a = (r13 + 88u); rc_wr32(_a, r3); }
L_152DA4:
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 152u); uint32_t _a = (r13 + 152u); r1 = rc_rd32(_a); }
  r14 = (base + 0x152DB0u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152058u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152E04;
  }
  { uint32_t _o2 = 0x58u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  r14 = (base + 0x152DC8u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x1524B4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x58u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = base + 0x152DD4u; RC_SAVE_REGS(); arm_call(ctx, r5); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_152E04;
  }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r13; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x58u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 16u); uint32_t _a = (r13 + 16u); r3 = rc_rd32(_a); }
  r14 = base + 0x152DF0u; RC_SAVE_REGS(); arm_call(ctx, r3); if (ctx->halted) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x5u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_152DA4;
  }
  goto L_152E08;
L_152E04:
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
L_152E08:
  { uint32_t _o2 = 0x58u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r0 = _res; }
  r14 = (base + 0x152E10u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x15222Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x298u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 16u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); uint32_t _npc = rc_rd32(_a + 12u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E1Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E1C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _o2 = 0x34u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 + _o2); r1 = _res; }
  { uint32_t _a = r1; uint32_t _wb = (r1 + 12u); r3 = rc_rd32(_a + 0u); r4 = rc_rd32(_a + 4u); r5 = rc_rd32(_a + 8u); }
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r4); rc_wr32(_a + 8u, r5); r13 = _wb; }
  { uint32_t _a = r0; uint32_t _wb = (r0 + 48u); r0 = rc_rd32(_a + 0u); r1 = rc_rd32(_a + 4u); r2 = rc_rd32(_a + 8u); r3 = rc_rd32(_a + 12u); r4 = rc_rd32(_a + 16u); r5 = rc_rd32(_a + 20u); r6 = rc_rd32(_a + 24u); r7 = rc_rd32(_a + 28u); r8 = rc_rd32(_a + 32u); r9 = rc_rd32(_a + 36u); r10 = rc_rd32(_a + 40u); r11 = rc_rd32(_a + 44u); }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 12u); r13 = rc_rd32(_a + 0u); r14 = rc_rd32(_a + 4u); uint32_t _npc = rc_rd32(_a + 8u); RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E30u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E30(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E30u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E38u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E38(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E38u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E40u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E40(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E40u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E48u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E48(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E48u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E50u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E50(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E50u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E58u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E58(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E58u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E60u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152E60(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E60u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E64u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E68u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E6Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E70u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E74u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E78u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E80u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E84u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E88u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E8Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E90u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E94u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E98u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152E9Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EA4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152EA4(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EA4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EA8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EACu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EB0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EB4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EB8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EBCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EC0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EC8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152ECCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152ED0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152ED4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152ED8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EDCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EE0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EE8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152EE8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EE8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EECu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EF0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EF4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EFCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152EFC(ArmCtx *ctx) {
  RC_LOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152EFCu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F00u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F04u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F08u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F10u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152F10(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); rc_wr32(_a + 8u, (base + 0x152F1Cu)); r13 = _wb; }
  { uint32_t _a = (r13 - 52u); uint32_t _wb = (r13 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r11); rc_wr32(_a + 48u, r12); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); r13 = _wb; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  r14 = (base + 0x152F28u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152BEC(ctx); if (!rc_finish_call(ctx, base + 0x152F28u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x48u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F34u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152F34(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); rc_wr32(_a + 8u, (base + 0x152F40u)); r13 = _wb; }
  { uint32_t _a = (r13 - 52u); uint32_t _wb = (r13 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r11); rc_wr32(_a + 48u, r12); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); r13 = _wb; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  r14 = (base + 0x152F4Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152CAC(ctx); if (!rc_finish_call(ctx, base + 0x152F4Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x48u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F58u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152F58(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); rc_wr32(_a + 8u, (base + 0x152F64u)); r13 = _wb; }
  { uint32_t _a = (r13 - 52u); uint32_t _wb = (r13 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r11); rc_wr32(_a + 48u, r12); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); r13 = _wb; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  r14 = (base + 0x152F70u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152D18(ctx); if (!rc_finish_call(ctx, base + 0x152F70u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x48u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152F7Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152F7C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); rc_wr32(_a + 8u, (base + 0x152F88u)); r13 = _wb; }
  { uint32_t _a = (r13 - 52u); uint32_t _wb = (r13 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r11); rc_wr32(_a + 48u, r12); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); r13 = _wb; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r3 = _res; }
  r14 = (base + 0x152F94u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152C90(ctx); if (!rc_finish_call(ctx, base + 0x152F94u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x48u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152FA0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152FA0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 12u); uint32_t _wb = (r13 - 12u); rc_wr32(_a + 0u, r13); rc_wr32(_a + 4u, r14); rc_wr32(_a + 8u, (base + 0x152FACu)); r13 = _wb; }
  { uint32_t _a = (r13 - 52u); uint32_t _wb = (r13 - 52u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r11); rc_wr32(_a + 48u, r12); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r2); rc_wr32(_a + 4u, r3); r13 = _wb; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r2 = _res; }
  r14 = (base + 0x152FB8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152D5C(ctx); if (!rc_finish_call(ctx, base + 0x152FB8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 64u); uint32_t _a = (r13 + 64u); r14 = rc_rd32(_a); }
  { uint32_t _o2 = 0x48u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x152FE2u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_152FE2(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _c = (r0 >> 7) & 1u; r0 = r0 >> 8; cpsr = rc_set_nzc(cpsr, r0, _c); }
  r0 = 1u; cpsr = rc_set_nz(cpsr, r0);
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15346Eu; ctx->cpsr = cpsr | CPSR_T; return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15301Cu; ctx->cpsr = (cpsr & ~CPSR_T) | CPSR_T; return;
}

void fn_15301C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 48u); uint32_t _wb = (r13 - 48u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r5); rc_wr32(_a + 24u, r6); rc_wr32(_a + 28u, r7); rc_wr32(_a + 32u, r8); rc_wr32(_a + 36u, r9); rc_wr32(_a + 40u, r10); rc_wr32(_a + 44u, r14); r13 = _wb; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r10 = _res; }
  { uint32_t _o2 = 0xFF0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
L_153034:
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x15303Cu) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0xB0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_153090;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A8;
  }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r4 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xEu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r4); }
  r14 = (base + 0x153070u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x153070u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r4); }
  r14 = (base + 0x153088u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152470(ctx); if (!rc_finish_call(ctx, base + 0x153088u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  goto L_1533A8;
L_153090:
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1530DC;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = 0xDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0xFFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r8 & _o2; r8 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
  r14 = (base + 0x1530B4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x1530B4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r8 + _o2); r8 = _res; }
  { uint32_t _o2 = 0x40u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r4 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r8); r8 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r8 = _res; }
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr32(_a, r8); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_153170;
L_1530DC:
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153130;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x1530F4u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 | _o2; r4 = _res; }
  { uint32_t _o2 = 0x8000u; uint32_t _sc = 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 20u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0x153118u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15288C(ctx); if (!rc_finish_call(ctx, base + 0x153118u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 4u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = 0x8000u; uint32_t _sc = 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r8 & _o2, _sc); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  }
  goto L_153034;
L_153130:
  { uint32_t _o2 = 0x90u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153180;
  }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r2 = _res; }
  { uint32_t _o2 = 0xDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
  r14 = (base + 0x153164u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x153164u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
L_153170:
  { uint32_t _o2 = 0xDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0x15317Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152470(ctx); if (!rc_finish_call(ctx, base + 0x15317Cu, r13)) return; RC_RELOAD_REGS();
  goto L_153034;
L_153180:
  { uint32_t _o2 = 0xA0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1531AC;
  }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r2 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 & _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 2u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; cpsr = rc_set_nzc(cpsr, r0 & _o2, _sc); }
  { uint32_t _o2 = 0xFF0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 & _o2; r2 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x4000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_153324;
L_1531AC:
  { uint32_t _o2 = 0xB0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1532A4;
  }
  { uint32_t _o2 = 0xB1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1531DC;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x1531C4u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r0, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  goto L_153324;
L_1531DC:
  { uint32_t _o2 = 0xB2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153248;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xDu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
  r14 = (base + 0x1531FCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x1531FCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x153204u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  goto L_153220;
L_15320C:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = (r3 + _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr32(_a, r0); }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r4 = _res; }
  r14 = (base + 0x153220u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
L_153220:
  { uint32_t _o2 = 0x80u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = 0x7Fu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_15320C;
  }
  { uint32_t _o2 = 0x204u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r4, 1, &_sc); (void)_sc; uint32_t _res = (r3 + _o2); r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r10); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr32(_a, r0); }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  goto L_153170;
L_153248:
  { uint32_t _o2 = 0xB3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153270;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x153258u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r2 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  goto L_1532D0;
L_153270:
  { uint32_t _o2 = 0xFCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0xB4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r4 & _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x40000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x80000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
  }
  goto L_153324;
L_1532A4:
  { uint32_t _o2 = 0xC0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153374;
  }
  { uint32_t _o2 = 0xC6u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1532D8;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x1532BCu) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r2 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_1532D0:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r2 = _res; }
  goto L_153324;
L_1532D8:
  { uint32_t _o2 = 0xC7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153304;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x1532E8u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r0, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r2 & _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r3 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  goto L_153398;
L_153304:
  { uint32_t _o2 = 0xF8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0xC0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_15332C;
  }
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r4 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xA0000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
L_153324:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  goto L_153398;
L_15332C:
  { uint32_t _o2 = 0xC8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153348;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x15333Cu) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r2 = _res; }
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r2 + _o2); r2 = _res; }
  goto L_15335C;
L_153348:
  { uint32_t _o2 = 0xC9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x153358u) | 0u; RC_SAVE_REGS(); ctx->r[15] = base + 0x152FC4u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
  { uint32_t _o2 = 0xF0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r2 = _res; }
L_15335C:
  { uint32_t _o2 = 0xFu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r2 = _res; }
  goto L_153394;
L_153374:
  { uint32_t _o2 = 0xF8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r3 = _res; }
  { uint32_t _o2 = 0xD0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1533A4;
  }
  { uint32_t _o2 = 0x7u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r0 & _o2; r4 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 + _o2); r2 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0x80000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = r2 | _o2; r2 = _res; }
L_153394:
  { uint32_t _o2 = 0x5u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
L_153398:
  r14 = (base + 0x15339Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15288C(ctx); if (!rc_finish_call(ctx, base + 0x15339Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_153034;
  }
L_1533A4:
  { uint32_t _o2 = 0x9u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
L_1533A8:
  { uint32_t _o2 = 0x10u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 32u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); uint32_t _npc = rc_rd32(_a + 28u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1533B0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1533B0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r0 + 76u); uint32_t _a = (r0 + 76u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 4u); uint32_t _a = (r3 + 4u); r2 = rc_rd32(_a); }
  { uint32_t _o2 = 0x4u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 8u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); rc_wr32(_a, r2); }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = (r13 + 8u); rc_wr32(_a, r2); }
  { uint32_t _o2 = 0x3u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr8(_a, (uint8_t)r2); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 7u); uint32_t _a = (r3 + 7u); r3 = rc_rd8(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 13u); uint32_t _a = (r13 + 13u); rc_wr8(_a, (uint8_t)r3); }
  r14 = (base + 0x1533E8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_15301C(ctx); if (!rc_finish_call(ctx, base + 0x1533E8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 4u); uint32_t _npc = rc_rd32(_a + 0u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1533F0u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1533F0(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r3); }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0x15340Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x15340Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 72u); uint32_t _a = (r3 + 72u); r0 = rc_rd32(_a); }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 4u); uint32_t _npc = rc_rd32(_a + 0u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15341Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15341C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 24u); uint32_t _wb = (r13 - 24u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r3); rc_wr32(_a + 16u, r4); rc_wr32(_a + 20u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r3); }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  r14 = (base + 0x153438u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_152404(ctx); if (!rc_finish_call(ctx, base + 0x153438u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 76u); uint32_t _a = (r3 + 76u); r3 = rc_rd32(_a); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r3 + 7u); uint32_t _a = (r3 + 7u); r2 = rc_rd8(_a); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, 2u, 0, &_sc); (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  { uint32_t _o2 = 0x8u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r0 = _res; }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 4u); uint32_t _npc = rc_rd32(_a + 0u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x153454u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_153454(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r14); r13 = _wb; }
  r14 = (base + 0x15345Cu) | 0u; RC_SAVE_REGS(); kof_import_call(ctx, 105u); if (ctx->halted) return; RC_RELOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15345Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15345C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 8u); uint32_t _wb = (r13 - 8u); rc_wr32(_a + 0u, r3); rc_wr32(_a + 4u, r14); r13 = _wb; }
  r14 = (base + 0x153464u) | 0u; RC_SAVE_REGS(); kof_import_call(ctx, 105u); if (ctx->halted) return; RC_RELOAD_REGS();
  RC_SAVE_REGS(); ctx->r[15] = base + 0x153464u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_153464(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 1u, 0, &_sc); (void)_sc; uint32_t _res = _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r2 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153498;
  }
  { uint32_t _o2 = 0x200000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1534A0;
  }
  if (rc_cond(cpsr, 5u)) {
    goto L_153498;
  }
  { uint32_t _o2 = 0x3E0u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 2u, 21u, 0, &_sc); (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r3, _o2, 0u); r2 = _res; }
  if (rc_cond(cpsr, 4u)) {
    goto L_1534A8;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 11u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = 0x80000000u; uint32_t _sc = 1u; (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, 21u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_153498:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_1534A0:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 12u, 0, &_sc); (void)_sc; uint32_t _res = r0 | _o2; cpsr = rc_set_nzc(cpsr, _res, _sc); r0 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_1534B0;
  }
L_1534A8:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
L_1534B0:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;
  RC_SAVE_REGS(); ctx->r[15] = base + 0x1534B8u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_1534B8(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 36u); uint32_t _wb = (r13 - 36u); rc_wr32(_a + 0u, r4); rc_wr32(_a + 4u, r5); rc_wr32(_a + 8u, r6); rc_wr32(_a + 12u, r7); rc_wr32(_a + 16u, r8); rc_wr32(_a + 20u, r9); rc_wr32(_a + 24u, r10); rc_wr32(_a + 28u, r11); rc_wr32(_a + 32u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 - _o2); r13 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, r1, _o2, 0u); r4 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  if (rc_cond(cpsr, 10u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 10u)) {
    goto L_1534EC;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r8 = _res; }
L_1534EC:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr32(_a, r8); }
  if (rc_cond(cpsr, 10u)) {
    goto L_15350C;
  }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = ~_o2; r3 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); rc_wr32(_a, r3); }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r6, 0u); r2 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r7 - ((cpsr & CPSR_C) ? 0u : 1u)); r3 = _res; }
L_15350C:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_15379C;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    goto L_1535F4;
  }
  r3 = rc_clz(r2);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r7 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153554u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153554u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153570u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153570u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r7 | _o2; r7 = _res; }
  r3 = (r10 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_15359C;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r7, _o2, 0u); r7 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_15359C;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r7 + _o2); r7 = _res; }
  }
L_15359C:
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r7 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1535ACu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x1535ACu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1535C4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x1535C4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r8 | _o2; r9 = _res; }
  r10 = (r0 * r10);
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r9, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_1535EC;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r9, _o2, 0u); r9 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r3 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1535EC;
  }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r9, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r3 = _res; }
  }
L_1535EC:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r4 = _res; }
  goto L_153908;
L_1535F4:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_15360C;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153608u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153608u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
L_15360C:
  r3 = rc_clz(r6);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r6); r4 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_1536EC;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  r14 = (base + 0x153648u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153648u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r7, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153664u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153664u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r9 | _o2; r9 = _res; }
  r3 = (r7 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r9, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153690;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r9, _o2, 0u); r9 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153690;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r9, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r9 + _o2); r9 = _res; }
  }
L_153690:
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r9 = _res; }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1536A0u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x1536A0u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1536B8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x1536B8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r4 | _o2; r11 = _res; }
  r3 = (r7 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_1536E4;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r7 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1536E4;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r7 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  }
L_1536E4:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r7 | _o2; r7 = _res; }
L_1536EC:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1536FCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x1536FCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153714u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153714u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r11 = _res; }
  r9 = (r10 * r0);
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153744;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153744;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  }
L_153744:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r9 = _res; }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153754u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153754u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x15376Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x15376Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r8 | _o2; r11 = _res; }
  r10 = (r0 * r10);
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153794;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r3 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153794;
  }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r3 = _res; }
  }
L_153794:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r4 = _res; }
  goto L_153918;
L_15379C:
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    goto L_153914;
  }
  r7 = rc_clz(r3);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_1537D0;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r4, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r5, _o2, 0u); }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153918;
  }
  goto L_153910;
L_1537D0:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r7); r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, r1, 1, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r7, 1, &_sc); (void)_sc; uint32_t _res = r6 | _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, r1, 1, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, r1, 1, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r7, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, r7, 1, &_sc); (void)_sc; uint32_t _res = r1 | _o2; r4 = _res; }
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = (r13 + 8u); rc_wr32(_a, r2); }
  r14 = (base + 0x153800u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153800u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153818u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153818u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r11 = _res; }
  r3 = (r9 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153848;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r10 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153848;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r10 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  }
L_153848:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r11 = _res; }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153858u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153858u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); rc_wr32(_a, r3); }
  r14 = (base + 0x153874u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153874u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); r3 = rc_rd32(_a); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r4 | _o2; r3 = _res; }
  r9 = (r0 * r9);
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_1538A4;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r3, _o2, 0u); r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1538A4;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
L_1538A4:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r4 | _o2; r4 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 8u); uint32_t _a = (r13 + 8u); r8 = rc_rd32(_a); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r4 & ~_o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r8 & ~_o2; r6 = _res; }
  r2 = (r12 * r6);
  r6 = (r0 * r6);
  r12 = (r1 * r12);
  r1 = (r0 * r1);
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r6, _o2, 0u); r12 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    goto L_153904;
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, r7, 1, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r3 & _o2; r7 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_153918;
  }
L_153904:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r4 - _o2); r4 = _res; }
L_153908:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  goto L_153918;
L_153910:
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
L_153914:
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
L_153918:
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 12u); uint32_t _a = (r13 + 12u); r3 = rc_rd32(_a); }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  if (rc_cond(cpsr, 0u)) {
    goto L_153934;
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_sub_f(&cpsr, _o2, r0, 0u); r0 = _res; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r1 - ((cpsr & CPSR_C) ? 0u : 1u)); r1 = _res; }
L_153934:
  { uint32_t _o2 = 0x14u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 36u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); r11 = rc_rd32(_a + 28u); uint32_t _npc = rc_rd32(_a + 32u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x15393Cu; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

void fn_15393C(ArmCtx *ctx) {
  RC_LOAD_REGS();
  { uint32_t _a = (r13 - 48u); uint32_t _wb = (r13 - 48u); rc_wr32(_a + 0u, r0); rc_wr32(_a + 4u, r1); rc_wr32(_a + 8u, r2); rc_wr32(_a + 12u, r4); rc_wr32(_a + 16u, r5); rc_wr32(_a + 20u, r6); rc_wr32(_a + 24u, r7); rc_wr32(_a + 28u, r8); rc_wr32(_a + 32u, r9); rc_wr32(_a + 36u, r10); rc_wr32(_a + 40u, r11); rc_wr32(_a + 44u, r14); r13 = _wb; }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  if (rc_cond(cpsr, 1u)) {
    goto L_153BD8;
  }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    goto L_153A30;
  }
  r3 = rc_clz(r2);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r2, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r8 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r4 = _res; }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x153990u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153990u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1539ACu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x1539ACu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r7 | _o2; r7 = _res; }
  r3 = (r6 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_1539D8;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r7, _o2, 0u); r7 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_1539D8;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r7 + _o2); r7 = _res; }
  }
L_1539D8:
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r7 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x1539E8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x1539E8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153A00u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153A00u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r11 | _o2; r11 = _res; }
  r6 = (r0 * r6);
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153A28;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r9 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r8 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153A28;
  }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r9, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r8 = _res; }
  }
L_153A28:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r8 | _o2; r8 = _res; }
  goto L_153D40;
L_153A30:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153A48;
  }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153A44u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153A44u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r9 = _res; }
L_153A48:
  r3 = rc_clz(r9);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r7 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    goto L_153B28;
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r7, 1u, r10, 1, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 1u, r10, 1, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r7, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = r10 | _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, r3, 1, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  r14 = (base + 0x153A84u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153A84u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r7, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153A9Cu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153A9Cu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r3 | _o2; r6 = _res; }
  r4 = (r7 * r0);
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153ACC;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r6, _o2, 0u); r6 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153ACC;
  }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r6 + _o2); r6 = _res; }
  }
L_153ACC:
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r4); r4 = _res; }
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153ADCu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153ADCu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153AF4u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153AF4u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r6, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r10 | _o2; r10 = _res; }
  r7 = (r0 * r7);
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153B20;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r10, _o2, 0u); r10 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r6 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153B20;
  }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r6 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r10 + _o2); r10 = _res; }
  }
L_153B20:
  { uint32_t _o2 = r10; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r7); r7 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r6 | _o2; r6 = _res; }
L_153B28:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153B38u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153B38u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153B54u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153B54u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r7 | _o2; r7 = _res; }
  r3 = (r8 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153B80;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r7, _o2, 0u); r7 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153B80;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r7, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r4 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r7 + _o2); r7 = _res; }
  }
L_153B80:
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r7 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  r14 = (base + 0x153B90u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153B90u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153BA8u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153BA8u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r11 | _o2; r10 = _res; }
  r8 = (r0 * r8);
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r5 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153BD0;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r10, _o2, 0u); r10 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153BD0;
  }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r10, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r5 = _res; }
  }
L_153BD0:
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r8 = _res; }
  goto L_153D58;
L_153BD8:
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    goto L_153D48;
  }
  r6 = rc_clz(r3);
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  if (rc_cond(cpsr, 1u)) {
    goto L_153C08;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = r2; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r0, _o2, 0u); }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r4 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153D58;
  }
  goto L_153D50;
L_153C08:
  { uint32_t _o2 = 0x20u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r6); r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 1u, r10, 1, &_sc); (void)_sc; uint32_t _res = _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, r6, 1, &_sc); (void)_sc; uint32_t _res = r5 | _o2; r5 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 1u, r10, 1, &_sc); (void)_sc; uint32_t _res = _o2; r8 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 1u, r10, 1, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r2, 0u, r6, 1, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r7 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, r6, 1, &_sc); (void)_sc; uint32_t _res = r10 | _o2; r10 = _res; }
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); rc_wr32(_a, r2); }
  r14 = (base + 0x153C38u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153C38u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r9, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r9 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r11 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153C50u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153C50u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r11, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r11 = _res; }
  r3 = (r9 * r0);
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153C80;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r11, _o2, 0u); r11 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r8 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153C80;
  }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r11, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r8 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r11 + _o2); r11 = _res; }
  }
L_153C80:
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r3); r11 = _res; }
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  r14 = (base + 0x153C90u) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150C60(ctx); if (!rc_finish_call(ctx, base + 0x153C90u, r13)) return; RC_RELOAD_REGS();
  { uint32_t _o2 = r11; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r10, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r10 = _res; }
  { uint32_t _o2 = r1; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  { uint32_t _o2 = r7; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); rc_wr32(_a, r3); }
  r14 = (base + 0x153CACu) | 0u; cpsr = (cpsr & ~CPSR_T) | 0u; RC_SAVE_REGS(); fn_150BB8(ctx); if (!rc_finish_call(ctx, base + 0x153CACu, r13)) return; RC_RELOAD_REGS();
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 0u); uint32_t _a = (r13 + 0u); r3 = rc_rd32(_a); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r3, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r10 | _o2; r3 = _res; }
  r9 = (r0 * r9);
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = r0; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r2 = _res; }
  }
  if (rc_cond(cpsr, 2u)) {
    goto L_153CDC;
  }
  { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r3, _o2, 0u); r3 = _res; }
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r2 = _res; }
  if (rc_cond(cpsr, 2u)) {
    goto L_153CDC;
  }
  { uint32_t _o2 = r9; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r3, _o2, 0u); }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = 0x2u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r0 - _o2); r2 = _res; }
  }
  if (rc_cond(cpsr, 3u)) {
    { uint32_t _o2 = r5; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r3 + _o2); r3 = _res; }
  }
L_153CDC:
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (_o2 - r9); r3 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r2 | _o2; r8 = _res; }
  { uint32_t _sc = 0; (void)_sc; uint32_t _ea = (r13 + 4u); uint32_t _a = (r13 + 4u); r5 = rc_rd32(_a); }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r8, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r5, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r0, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r8 & ~_o2; r12 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r1, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = r5 & ~_o2; r7 = _res; }
  r2 = (r12 * r7);
  r7 = (r0 * r7);
  r12 = (r1 * r12);
  r1 = (r0 * r1);
  { uint32_t _o2 = r12; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = rc_add_f(&cpsr, r7, _o2, 0u); r12 = _res; }
  if (rc_cond(cpsr, 2u)) {
    { uint32_t _o2 = 0x10000u; uint32_t _sc = 0u; (void)_sc; uint32_t _res = (r1 + _o2); r1 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 0u, 16u, 0, &_sc); (void)_sc; uint32_t _res = rc_add_f(&cpsr, r2, _o2, 0u); r2 = _res; }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r12, 1u, 16u, 0, &_sc); (void)_sc; uint32_t _res = (r1 + _o2 + ((cpsr & CPSR_C) ? 1u : 0u)); r1 = _res; }
  { uint32_t _o2 = r3; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r1, _o2, 0u); }
  if (rc_cond(cpsr, 8u)) {
    goto L_153D3C;
  }
  if (rc_cond(cpsr, 1u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  if (rc_cond(cpsr, 0u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r3 = _res; }
  }
  { uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, r4, 0u, r6, 1, &_sc); (void)_sc; (void)rc_sub_f(&cpsr, r2, _o2, 0u); }
  if (rc_cond(cpsr, 9u)) {
    { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  }
  if (rc_cond(cpsr, 8u)) {
    { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = r3 & _o2; r6 = _res; }
  }
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; (void)rc_sub_f(&cpsr, r6, _o2, 0u); }
  if (rc_cond(cpsr, 0u)) {
    goto L_153D58;
  }
L_153D3C:
  { uint32_t _o2 = 0x1u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r8 - _o2); r8 = _res; }
L_153D40:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  goto L_153D58;
L_153D48:
  { uint32_t _o2 = 0x0u; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
  goto L_153D54;
L_153D50:
  { uint32_t _o2 = r4; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r6 = _res; }
L_153D54:
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r8 = _res; }
L_153D58:
  { uint32_t _o2 = r8; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r0 = _res; }
  { uint32_t _o2 = r6; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = _o2; r1 = _res; }
  { uint32_t _o2 = 0xCu; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u; (void)_sc; uint32_t _res = (r13 + _o2); r13 = _res; }
  { uint32_t _a = r13; uint32_t _wb = (r13 + 36u); r4 = rc_rd32(_a + 0u); r5 = rc_rd32(_a + 4u); r6 = rc_rd32(_a + 8u); r7 = rc_rd32(_a + 12u); r8 = rc_rd32(_a + 16u); r9 = rc_rd32(_a + 20u); r10 = rc_rd32(_a + 24u); r11 = rc_rd32(_a + 28u); uint32_t _npc = rc_rd32(_a + 32u); r13 = _wb; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }
  RC_SAVE_REGS(); ctx->r[15] = base + 0x153D68u; ctx->cpsr = (cpsr & ~CPSR_T) | 0u; return;
}

