#!/usr/bin/env python3
"""
Static ARMv5T / Thumb-1 -> C Recompiler for biohazard.s3e (Resident Evil: Degeneration -> PSP).
Generates modular C files in psp_recomp/src/gen/ and registers them in g_recomp_table[].
"""
import struct, json, os, sys, argparse
from collections import deque

LINK_BASE = 0x4A000000

def load_xe3u(path):
    with open(path, "rb") as f:
        raw = f.read()
    image_off  = struct.unpack_from("<I", raw, 0x14)[0]
    image_size = struct.unpack_from("<I", raw, 0x18)[0]
    return raw[image_off:image_off + image_size]

def detect_iat_trampolines(img, iat_map):
    """Detect ARM PLT-like stubs in 0x000000..0x000BA8:
       add ip, pc, #imm1; add ip, ip, #imm2; ldr pc, [ip, #imm3]!"""
    tramps = {}
    for off in range(0, 0x000BA8, 4):
        if off + 12 > len(img):
            break
        w0, w1, w2 = struct.unpack_from("<III", img, off)
        if (w0 & 0xFFFFF000) == 0xE28FC000 and (w1 & 0xFFFFF000) == 0xE28CC000 and (w2 & 0xFFFFF000) == 0xE5BCF000:
            def ror(v, r): return ((v >> r) | (v << (32 - r))) & 0xFFFFFFFF if r else v
            imm0 = ror(w0 & 0xFF, ((w0 >> 8) & 0xF) * 2)
            imm1 = ror(w1 & 0xFF, ((w1 >> 8) & 0xF) * 2)
            imm2 = w2 & 0xFFF
            target_iat = off + 8 + imm0 + imm1 + imm2
            if target_iat in iat_map:
                tramps[off] = iat_map[target_iat]
    return tramps

def rname(r):
    return f"r{r}"

def emit_fallback(off, is_thumb):
    t_flag = "CPSR_T" if is_thumb else "0u"
    return f"RC_SAVE_REGS(); ctx->r[15] = base + 0x{off:X}u; ctx->cpsr = (cpsr & ~CPSR_T) | {t_flag}; return;"

def emit_direct_call(target_off, next_off, caller_thumb, target_thumb, tramps, compiled_set, imp_name_to_idx):
    t_bit = 1 if caller_thumb else 0
    if target_off in tramps:
        imp_idx = imp_name_to_idx[tramps[target_off]]
        return (f"r14 = (base + 0x{next_off:X}u) | {t_bit}u; RC_SAVE_REGS(); "
                f"s3e_import_call(ctx, {imp_idx}u); if (ctx->halted) return; RC_RELOAD_REGS();")
    if target_off in compiled_set:
        tgt_t_flag = "CPSR_T" if target_thumb else "0u"
        return (f"r14 = (base + 0x{next_off:X}u) | {t_bit}u; cpsr = (cpsr & ~CPSR_T) | {tgt_t_flag}; "
                f"RC_SAVE_REGS(); fn_{target_off:06X}(ctx); "
                f"if (!rc_finish_call(ctx, base + 0x{next_off:X}u, r13)) return; RC_RELOAD_REGS();")
    tgt_t_flag = "CPSR_T" if target_thumb else "0u"
    return (f"r14 = (base + 0x{next_off:X}u) | {t_bit}u; RC_SAVE_REGS(); "
            f"ctx->r[15] = base + 0x{target_off:X}u; ctx->cpsr = (cpsr & ~CPSR_T) | {tgt_t_flag}; return;")

SWITCH8_HELPER = 0x09363C

def decode_thumb_func(img, start, end, tramps, compiled_set, imp_name_to_idx):
    """BFS reachable Thumb instructions in [start, end) and emit C body."""
    reachable = {}
    targets = set()
    switch_tables = {}
    q = deque([start])
    while q:
        off = q.popleft()
        if off in reachable or off < start or off >= end or (off + 2) > len(img):
            continue
        ins = struct.unpack_from("<H", img, off)[0]
        top5 = ins >> 11
        # 32-bit BL / BLX
        if top5 == 0x1E and off + 4 <= end:
            ins2 = struct.unpack_from("<H", img, off + 2)[0]
            op2 = ins2 >> 11
            if op2 in (0x1F, 0x1D):
                reachable[off] = (ins, ins2)
                # Check for __ARM_common_switch8 (0x09363C) inline byte jump table!
                if op2 == 0x1D:
                    hi = ins & 0x7FF
                    if hi & 0x400: hi -= 0x800
                    tgt = ((off + 4 + (hi << 12) + ((ins2 & 0x7FF) << 1)) & ~3) & 0xFFFFFFFF
                    if tgt == SWITCH8_HELPER and off + 5 < len(img):
                        cnt = img[off + 4]
                        cases = []
                        for k in range(cnt + 1):
                            if off + 5 + k < len(img):
                                delta = img[off + 5 + k]
                                ct = (off + 4) + (delta << 1)
                                cases.append(ct)
                                if start <= ct < end:
                                    targets.add(ct)
                                    q.append(ct)
                        switch_tables[off] = cases
                        continue # Do NOT fall through into the byte jump table!
                if op2 == 0x1F:
                    hi = ins & 0x7FF
                    if hi & 0x400: hi -= 0x800
                    tgt = (off + 4 + (hi << 12) + ((ins2 & 0x7FF) << 1)) & 0xFFFFFFFF
                    if start <= tgt < end and tgt not in compiled_set:
                        targets.add(tgt)
                        q.append(tgt)
                if off + 4 < end:
                    q.append(off + 4)
                continue
        reachable[off] = (ins, None)
        # Determine successors
        if (ins & 0xF800) == 0xE000: # Unconditional B
            imm = ins & 0x7FF
            if imm & 0x400: imm -= 0x800
            tgt = off + 4 + (imm << 1)
            if start <= tgt < end:
                targets.add(tgt)
                q.append(tgt)
        elif (ins & 0xF000) == 0xD000 and ((ins >> 8) & 0xF) < 14: # Conditional B
            imm = ins & 0xFF
            if imm & 0x80: imm -= 0x100
            tgt = off + 4 + (imm << 1)
            if start <= tgt < end:
                targets.add(tgt)
                q.append(tgt)
            if off + 2 < end:
                q.append(off + 2)
        elif (ins & 0xFF87) == 0x4700: # BX Rm
            pass # terminates path
        elif (ins & 0xFE00) == 0xBC00 and (ins & 0x100): # POP {..., pc}
            pass # terminates path
        elif (ins & 0xFC00) == 0x4400 and (((ins >> 7) & 1) and ((ins & 7) == 7)): # hi-reg write to pc (mov/add pc, rm)
            pass # terminates path
        else:
            if off + 2 < end:
                q.append(off + 2)

    lines = []
    for off in sorted(reachable.keys()):
        if off in targets:
            lines.append(f"L_{off:06X}:")
        ins, ins2 = reachable[off]
        pc4 = f"(base + 0x{off + 4:X}u)"

        # 32-bit BL / BLX
        if ins2 is not None:
            if off in switch_tables:
                cases = switch_tables[off]
                cnt = len(cases) - 1
                lines.append("  switch (r3) {")
                for k in range(cnt):
                    ct = cases[k]
                    if start <= ct < end and ct in reachable:
                        lines.append(f"    case {k}u: goto L_{ct:06X};")
                    else:
                        lines.append(f"    case {k}u: RC_SAVE_REGS(); ctx->r[15] = base + 0x{ct:X}u; ctx->cpsr = cpsr | CPSR_T; return;")
                dct = cases[cnt]
                if start <= dct < end and dct in reachable:
                    lines.append(f"    default: goto L_{dct:06X};")
                else:
                    lines.append(f"    default: RC_SAVE_REGS(); ctx->r[15] = base + 0x{dct:X}u; ctx->cpsr = cpsr | CPSR_T; return;")
                lines.append("  }")
                continue
            hi = (ins & 0x7FF)
            if hi & 0x400: hi -= 0x800
            hi <<= 12
            lo = (ins2 & 0x7FF) << 1
            op2 = ins2 >> 11
            if op2 == 0x1F: # BL (Thumb)
                tgt = (off + 4 + hi + lo) & 0xFFFFFFFF
                if start <= tgt < end and tgt not in compiled_set and tgt in reachable:
                    lines.append(f"  r14 = (base + 0x{off + 4:X}u) | 1u; goto L_{tgt:06X};")
                else:
                    lines.append("  " + emit_direct_call(tgt, off + 4, True, True, tramps, compiled_set, imp_name_to_idx))
            else: # BLX (ARM)
                tgt = ((off + 4 + hi + lo) & ~3) & 0xFFFFFFFF
                lines.append("  " + emit_direct_call(tgt, off + 4, True, False, tramps, compiled_set, imp_name_to_idx))
            continue

        # 1. Shift by imm: 000xx
        if (ins >> 13) == 0:
            op = (ins >> 11) & 3
            imm5 = (ins >> 6) & 31
            rm = (ins >> 3) & 7
            rd = ins & 7
            if op == 3: # ADD/SUB reg/imm3
                opc = (ins >> 9) & 3
                rn = rm
                if opc == 0:   lines.append(f"  r{rd} = rc_add_f(&cpsr, r{rn}, r{imm5 & 7}, 0u);")
                elif opc == 1: lines.append(f"  r{rd} = rc_sub_f(&cpsr, r{rn}, r{imm5 & 7}, 0u);")
                elif opc == 2: lines.append(f"  r{rd} = rc_add_f(&cpsr, r{rn}, {imm5 & 7}u, 0u);")
                else:          lines.append(f"  r{rd} = rc_sub_f(&cpsr, r{rn}, {imm5 & 7}u, 0u);")
            elif op == 0: # LSL
                if imm5 == 0: lines.append(f"  r{rd} = r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
                else:         lines.append(f"  {{ uint32_t _c = (r{rm} >> {32 - imm5}) & 1u; r{rd} = r{rm} << {imm5}; cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            elif op == 1: # LSR
                if imm5 == 0: lines.append(f"  {{ uint32_t _c = (r{rm} >> 31) & 1u; r{rd} = 0u; cpsr = rc_set_nzc(cpsr, 0u, _c); }}")
                else:         lines.append(f"  {{ uint32_t _c = (r{rm} >> {imm5 - 1}) & 1u; r{rd} = r{rm} >> {imm5}; cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            else: # ASR
                if imm5 == 0: lines.append(f"  {{ uint32_t _c = (r{rm} >> 31) & 1u; r{rd} = _c ? 0xFFFFFFFFu : 0u; cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
                else:         lines.append(f"  {{ uint32_t _c = (r{rm} >> {imm5 - 1}) & 1u; r{rd} = (uint32_t)((int32_t)r{rm} >> {imm5}); cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            continue

        # 2. MOV/CMP/ADD/SUB imm8: 001xx
        if (ins >> 13) == 1:
            op = (ins >> 11) & 3
            rd = (ins >> 8) & 7
            imm8 = ins & 0xFF
            if op == 0:   lines.append(f"  r{rd} = {imm8}u; cpsr = rc_set_nz(cpsr, r{rd});")
            elif op == 1: lines.append(f"  (void)rc_sub_f(&cpsr, r{rd}, {imm8}u, 0u);")
            elif op == 2: lines.append(f"  r{rd} = rc_add_f(&cpsr, r{rd}, {imm8}u, 0u);")
            else:         lines.append(f"  r{rd} = rc_sub_f(&cpsr, r{rd}, {imm8}u, 0u);")
            continue

        # 3. ALU ops: 010000
        if (ins >> 10) == 0x10:
            op = (ins >> 6) & 15
            rm = (ins >> 3) & 7
            rd = ins & 7
            if op == 0:    lines.append(f"  r{rd} &= r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            elif op == 1:  lines.append(f"  r{rd} ^= r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            elif op == 2:  lines.append(f"  {{ uint32_t _c; r{rd} = rc_arm_shift(cpsr, r{rd}, 0u, r{rm}, 1, &_c); cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            elif op == 3:  lines.append(f"  {{ uint32_t _c; r{rd} = rc_arm_shift(cpsr, r{rd}, 1u, r{rm}, 1, &_c); cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            elif op == 4:  lines.append(f"  {{ uint32_t _c; r{rd} = rc_arm_shift(cpsr, r{rd}, 2u, r{rm}, 1, &_c); cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            elif op == 5:  lines.append(f"  r{rd} = rc_add_f(&cpsr, r{rd}, r{rm}, (cpsr & CPSR_C) ? 1u : 0u);")
            elif op == 6:  lines.append(f"  r{rd} = rc_sub_f(&cpsr, r{rd}, r{rm}, (cpsr & CPSR_C) ? 0u : 1u);")
            elif op == 7:  lines.append(f"  {{ uint32_t _c; r{rd} = rc_arm_shift(cpsr, r{rd}, 3u, r{rm}, 1, &_c); cpsr = rc_set_nzc(cpsr, r{rd}, _c); }}")
            elif op == 8:  lines.append(f"  cpsr = rc_set_nz(cpsr, r{rd} & r{rm});")
            elif op == 9:  lines.append(f"  r{rd} = rc_sub_f(&cpsr, 0u, r{rm}, 0u);")
            elif op == 10: lines.append(f"  (void)rc_sub_f(&cpsr, r{rd}, r{rm}, 0u);")
            elif op == 11: lines.append(f"  (void)rc_add_f(&cpsr, r{rd}, r{rm}, 0u);")
            elif op == 12: lines.append(f"  r{rd} |= r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            elif op == 13: lines.append(f"  r{rd} *= r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            elif op == 14: lines.append(f"  r{rd} &= ~r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            else:          lines.append(f"  r{rd} = ~r{rm}; cpsr = rc_set_nz(cpsr, r{rd});")
            continue

        # 4. Hi-reg / BX / BLX: 010001
        if (ins >> 10) == 0x11:
            op = (ins >> 8) & 3
            rd = (ins & 7) | (((ins >> 7) & 1) << 3)
            rm = (ins >> 3) & 15
            vm = pc4 if rm == 15 else f"r{rm}"
            if op == 3: # BX / BLX Rm
                if ins & 0x80: # BLX Rm
                    lines.append(f"  r14 = (base + 0x{off + 2:X}u) | 1u; RC_SAVE_REGS(); arm_call(ctx, {vm}); if (ctx->halted) return; RC_RELOAD_REGS();")
                else: # BX Rm
                    lines.append(f"  RC_SAVE_REGS(); rc_set_pc_bx(ctx, {vm}); return;")
            elif op == 0: # ADD Rd, Rm
                if rd == 15:
                    lines.append(f"  RC_SAVE_REGS(); ctx->r[15] = ({pc4} + {vm}) & ~1u; ctx->cpsr = cpsr | CPSR_T; return;")
                else:
                    lines.append(f"  r{rd} += {vm};")
            elif op == 1: # CMP Rd, Rm
                vd = pc4 if rd == 15 else f"r{rd}"
                lines.append(f"  (void)rc_sub_f(&cpsr, {vd}, {vm}, 0u);")
            else: # MOV Rd, Rm
                if rd == 15:
                    lines.append(f"  RC_SAVE_REGS(); ctx->r[15] = ({vm}) & ~1u; ctx->cpsr = cpsr | CPSR_T; return;")
                else:
                    lines.append(f"  r{rd} = {vm};")
            continue

        # 5. LDR Rt, [PC, #imm8]: 01001
        if (ins >> 11) == 9:
            rt = (ins >> 8) & 7
            pool_off = ((off + 4) & ~3) + ((ins & 0xFF) << 2)
            lines.append(f"  r{rt} = rc_rd32(base + 0x{pool_off:X}u);")
            continue

        # 6. Load/store reg offset: 0101
        if (ins >> 12) == 5:
            op = (ins >> 9) & 7
            rm = (ins >> 6) & 7
            rn = (ins >> 3) & 7
            rt = ins & 7
            addr = f"(r{rn} + r{rm})"
            if op == 0:   lines.append(f"  rc_wr32({addr}, r{rt});")
            elif op == 1: lines.append(f"  rc_wr16({addr}, (uint16_t)r{rt});")
            elif op == 2: lines.append(f"  rc_wr8({addr}, (uint8_t)r{rt});")
            elif op == 3: lines.append(f"  r{rt} = (uint32_t)rc_rds8({addr});")
            elif op == 4: lines.append(f"  r{rt} = rc_rd32({addr});")
            elif op == 5: lines.append(f"  r{rt} = rc_rd16({addr});")
            elif op == 6: lines.append(f"  r{rt} = rc_rd8({addr});")
            else:         lines.append(f"  r{rt} = (uint32_t)rc_rds16({addr});")
            continue

        # 7. Load/store word/byte imm5: 011xx
        if (ins >> 13) == 3:
            b = (ins >> 12) & 1
            l = (ins >> 11) & 1
            imm5 = (ins >> 6) & 31
            rn = (ins >> 3) & 7
            rt = ins & 7
            if b:
                if l: lines.append(f"  r{rt} = rc_rd8(r{rn} + {imm5}u);")
                else: lines.append(f"  rc_wr8(r{rn} + {imm5}u, (uint8_t)r{rt});")
            else:
                if l: lines.append(f"  r{rt} = rc_rd32(r{rn} + {imm5 << 2}u);")
                else: lines.append(f"  rc_wr32(r{rn} + {imm5 << 2}u, r{rt});")
            continue

        # 8. Load/store halfword imm5: 1000x
        if (ins >> 12) == 8:
            l = (ins >> 11) & 1
            imm = ((ins >> 6) & 31) << 1
            rn = (ins >> 3) & 7
            rt = ins & 7
            if l: lines.append(f"  r{rt} = rc_rd16(r{rn} + {imm}u);")
            else: lines.append(f"  rc_wr16(r{rn} + {imm}u, (uint16_t)r{rt});")
            continue

        # 9. SP-relative load/store: 1001x
        if (ins >> 12) == 9:
            l = (ins >> 11) & 1
            rt = (ins >> 8) & 7
            imm = (ins & 0xFF) << 2
            if l: lines.append(f"  r{rt} = rc_rd32(r13 + {imm}u);")
            else: lines.append(f"  rc_wr32(r13 + {imm}u, r{rt});")
            continue

        # 10. ADD Rd, PC/SP, #imm8: 1010x
        if (ins >> 12) == 0xA:
            sp_f = (ins >> 11) & 1
            rd = (ins >> 8) & 7
            imm = (ins & 0xFF) << 2
            if sp_f: lines.append(f"  r{rd} = r13 + {imm}u;")
            else:    lines.append(f"  r{rd} = base + 0x{((off + 4) & ~3) + imm:X}u;")
            continue

        # 11. Misc 1011
        if (ins >> 12) == 0xB:
            if (ins >> 8) == 0xB0: # ADD/SUB SP
                imm = (ins & 0x7F) << 2
                if ins & 0x80: lines.append(f"  r13 -= {imm}u;")
                else:          lines.append(f"  r13 += {imm}u;")
                continue
            if (ins >> 8) == 0xB2: # SXTH/SXTB/UXTH/UXTB
                op = (ins >> 6) & 3
                rm = (ins >> 3) & 7
                rd = ins & 7
                if op == 0:   lines.append(f"  r{rd} = (uint32_t)(int32_t)(int16_t)r{rm};")
                elif op == 1: lines.append(f"  r{rd} = (uint32_t)(int32_t)(int8_t)r{rm};")
                elif op == 2: lines.append(f"  r{rd} = r{rm} & 0xFFFFu;")
                else:         lines.append(f"  r{rd} = r{rm} & 0xFFu;")
                continue
            if (ins >> 8) == 0xBA: # REV/REV16/REVSH
                op = (ins >> 6) & 3
                rm = (ins >> 3) & 7
                rd = ins & 7
                if op == 0:   lines.append(f"  r{rd} = __builtin_bswap32(r{rm});")
                elif op == 1: lines.append(f"  r{rd} = ((r{rm} & 0x00FF00FFu) << 8) | ((r{rm} >> 8) & 0x00FF00FFu);")
                else:         lines.append(f"  r{rd} = (uint32_t)(int32_t)(int16_t)(((r{rm} & 0xFFu) << 8) | ((r{rm} >> 8) & 0xFFu));")
                continue
            if (ins & 0xFE00) == 0xB400: # PUSH
                regs = [i for i in range(8) if (ins >> i) & 1]
                if ins & 0x100: regs.append(14)
                n = len(regs)
                s = f"  r13 -= {n * 4}u;"
                for idx, rg in enumerate(regs):
                    s += f" rc_wr32(r13 + {idx * 4}u, r{rg});"
                lines.append(s)
                continue
            if (ins & 0xFE00) == 0xBC00: # POP
                regs = [i for i in range(8) if (ins >> i) & 1]
                pop_pc = (ins & 0x100) != 0
                n = len(regs) + (1 if pop_pc else 0)
                s = "  "
                for idx, rg in enumerate(regs):
                    s += f"r{rg} = rc_rd32(r13 + {idx * 4}u); "
                if pop_pc:
                    s += f"{{ uint32_t _pc = rc_rd32(r13 + {len(regs) * 4}u); r13 += {n * 4}u; RC_SAVE_REGS(); rc_set_pc_bx(ctx, _pc); return; }}"
                else:
                    s += f"r13 += {n * 4}u;"
                lines.append(s)
                continue
            lines.append("  " + emit_fallback(off, True))
            continue

        # 12. STMIA / LDMIA: 1100x
        if (ins >> 12) == 0xC:
            l = (ins >> 11) & 1
            rn = (ins >> 8) & 7
            regs = [i for i in range(8) if (ins >> i) & 1]
            if l:
                s = f"  {{ uint32_t _a = r{rn}; "
                for idx, rg in enumerate(regs):
                    s += f"r{rg} = rc_rd32(_a + {idx * 4}u); "
                if rn not in regs:
                    s += f"r{rn} = _a + {len(regs) * 4}u; "
                s += "}"
                lines.append(s)
            else:
                s = f"  {{ uint32_t _a = r{rn}; "
                for idx, rg in enumerate(regs):
                    s += f"rc_wr32(_a + {idx * 4}u, r{rg}); "
                s += f"r{rn} = _a + {len(regs) * 4}u; }}"
                lines.append(s)
            continue

        # 13. Conditional branch: 1101
        if (ins >> 12) == 0xD:
            cond = (ins >> 8) & 15
            if cond < 14:
                imm = ins & 0xFF
                if imm & 0x80: imm -= 0x100
                tgt = (off + 4 + (imm << 1)) & 0xFFFFFFFF
                if start <= tgt < end and tgt in reachable:
                    lines.append(f"  if (rc_cond(cpsr, {cond}u)) goto L_{tgt:06X};")
                else:
                    lines.append(f"  if (rc_cond(cpsr, {cond}u)) {{ RC_SAVE_REGS(); ctx->r[15] = base + 0x{tgt:X}u; ctx->cpsr = cpsr | CPSR_T; return; }}")
                continue
            lines.append("  " + emit_fallback(off, True))
            continue

        # 14. Unconditional branch: 11100
        if (ins >> 11) == 0x1C:
            imm = ins & 0x7FF
            if imm & 0x400: imm -= 0x800
            tgt = (off + 4 + (imm << 1)) & 0xFFFFFFFF
            if start <= tgt < end and tgt in reachable:
                lines.append(f"  goto L_{tgt:06X};")
            else:
                lines.append(f"  RC_SAVE_REGS(); ctx->r[15] = base + 0x{tgt:X}u; ctx->cpsr = cpsr | CPSR_T; return;")
            continue

        lines.append("  " + emit_fallback(off, True))

    return lines, len(reachable)

def decode_arm_func(img, start, end, tramps, compiled_set, imp_name_to_idx):
    """BFS reachable ARMv5T instructions in [start, end) and emit C body."""
    reachable = {}
    targets = set()
    q = deque([start])
    while q:
        off = q.popleft()
        if off in reachable or off < start or off >= end or (off + 4) > len(img):
            continue
        ins = struct.unpack_from("<I", img, off)[0]
        reachable[off] = ins
        cond = ins >> 28
        # Unconditional B
        if cond == 0xE and ((ins >> 24) & 0xF) == 0xA:
            imm = ins & 0xFFFFFF
            if imm & 0x800000: imm -= 0x1000000
            tgt = (off + 8 + (imm << 2)) & 0xFFFFFFFF
            if start <= tgt < end:
                targets.add(tgt)
                q.append(tgt)
            continue
        # Conditional B
        if cond < 0xE and ((ins >> 24) & 0xF) == 0xA:
            imm = ins & 0xFFFFFF
            if imm & 0x800000: imm -= 0x1000000
            tgt = (off + 8 + (imm << 2)) & 0xFFFFFFFF
            if start <= tgt < end:
                targets.add(tgt)
                q.append(tgt)
            if off + 4 < end:
                q.append(off + 4)
            continue
        # Unconditional BX Rm
        if cond == 0xE and (ins & 0x0FFFFFF0) == 0x012FFF10:
            prev_w = struct.unpack_from("<I", img, off - 4)[0] if off >= start + 4 else 0
            if (prev_w & 0x0FFFFFFF) == 0x01A0E00F and off + 4 < end:
                q.append(off + 4)
            continue
        # Unconditional LDM ..., {..., pc}
        if cond == 0xE and ((ins >> 25) & 7) == 4 and ((ins >> 20) & 1) and (ins & 0x8000):
            continue
        # Unconditional LDR pc, ...
        if cond == 0xE and ((ins >> 26) & 3) == 1 and ((ins >> 20) & 1) and ((ins >> 12) & 15) == 15:
            continue
        # Unconditional DP writing pc (mov pc, lr etc.)
        if cond == 0xE and ((ins >> 26) & 3) == 0 and ((ins >> 12) & 15) == 15 and ((ins >> 21) & 15) not in (8, 9, 10, 11):
            continue
        if off + 4 < end:
            q.append(off + 4)

    lines = []
    for off in sorted(reachable.keys()):
        if off in targets:
            lines.append(f"L_{off:06X}:")
        ins = reachable[off]
        cond = ins >> 28
        pc8 = f"(base + 0x{off + 8:X}u)"

        # BLX imm (cond == 0xF)
        if cond == 0xF:
            if (ins & 0xFE000000) == 0xFA000000:
                imm = ins & 0xFFFFFF
                if imm & 0x800000: imm -= 0x1000000
                h = (ins >> 24) & 1
                tgt = (off + 8 + (imm << 2) + (h << 1)) & 0xFFFFFFFF
                lines.append("  " + emit_direct_call(tgt, off + 4, False, True, tramps, compiled_set, imp_name_to_idx))
            else:
                lines.append("  " + emit_fallback(off, False))
            continue

        # Wrap conditional instructions
        indent = "  "
        cond_open = ""
        cond_close = ""
        if cond < 0xE:
            cond_open = f"  if (rc_cond(cpsr, {cond}u)) {{\n"
            cond_close = "\n  }"
            indent = "    "

        def emit_stmt(stmt):
            if cond_open:
                lines.append(cond_open + indent + stmt + cond_close)
            else:
                lines.append("  " + stmt)

        # BX / BLX Rm
        if (ins & 0x0FFFFFF0) == 0x012FFF10:
            rm = ins & 15
            vm = pc8 if rm == 15 else f"r{rm}"
            prev_w = struct.unpack_from("<I", img, off - 4)[0] if off >= start + 4 else 0
            if (prev_w & 0x0FFFFFFF) == 0x01A0E00F:  # ARMv4T call: MOV lr, pc; BX Rm
                emit_stmt(f"r14 = base + 0x{off + 4:X}u; RC_SAVE_REGS(); arm_call(ctx, {vm}); if (ctx->halted) return; RC_RELOAD_REGS();")
            else:
                emit_stmt(f"RC_SAVE_REGS(); rc_set_pc_bx(ctx, {vm}); return;")
            continue
        if (ins & 0x0FFFFFF0) == 0x012FFF30:
            rm = ins & 15
            vm = pc8 if rm == 15 else f"r{rm}"
            emit_stmt(f"r14 = base + 0x{off + 4:X}u; RC_SAVE_REGS(); arm_call(ctx, {vm}); if (ctx->halted) return; RC_RELOAD_REGS();")
            continue

        # CLZ
        if (ins & 0x0FFF0FF0) == 0x016F0F10:
            rd = (ins >> 12) & 15; rm = ins & 15
            if rd == 15 or rm == 15:
                lines.append("  " + emit_fallback(off, False)); continue
            emit_stmt(f"r{rd} = rc_clz(r{rm});")
            continue

        # B / BL
        if ((ins >> 25) & 7) == 5:
            imm = ins & 0xFFFFFF
            if imm & 0x800000: imm -= 0x1000000
            tgt = (off + 8 + (imm << 2)) & 0xFFFFFFFF
            if (ins >> 24) & 1: # BL
                emit_stmt(emit_direct_call(tgt, off + 4, False, False, tramps, compiled_set, imp_name_to_idx))
            else: # B
                if start <= tgt < end and tgt in reachable:
                    emit_stmt(f"goto L_{tgt:06X};")
                else:
                    emit_stmt(f"RC_SAVE_REGS(); ctx->r[15] = base + 0x{tgt:X}u; ctx->cpsr = cpsr & ~CPSR_T; return;")
            continue

        # Multiply: MUL/MLA/UMULL/UMLAL/SMULL/SMLAL
        if (ins & 0x0FC000F0) == 0x00000090:
            a = (ins >> 21) & 1; s = (ins >> 20) & 1
            rd = (ins >> 16) & 15; rn = (ins >> 12) & 15; rs = (ins >> 8) & 15; rm = ins & 15
            if 15 in (rd, rs, rm) or (a and rn == 15):
                lines.append("  " + emit_fallback(off, False)); continue
            expr = f"(r{rm} * r{rs} + r{rn})" if a else f"(r{rm} * r{rs})"
            st = f"r{rd} = {expr};"
            if s: st += f" cpsr = rc_set_nz(cpsr, r{rd});"
            emit_stmt(st)
            continue
        if (ins & 0x0F8000F0) == 0x00800090:
            u = (ins >> 22) & 1; a = (ins >> 21) & 1; s = (ins >> 20) & 1
            rdhi = (ins >> 16) & 15; rdlo = (ins >> 12) & 15; rs = (ins >> 8) & 15; rm = ins & 15
            if 15 in (rdhi, rdlo, rs, rm):
                lines.append("  " + emit_fallback(off, False)); continue
            if u: # signed
                acc = f" + (int64_t)(((uint64_t)r{rdhi} << 32) | r{rdlo})" if a else ""
                st = f"{{ uint64_t _r = (uint64_t)((int64_t)(int32_t)r{rm} * (int64_t)(int32_t)r{rs}{acc}); r{rdlo} = (uint32_t)_r; r{rdhi} = (uint32_t)(_r >> 32); }}"
            else:
                acc = f" + (((uint64_t)r{rdhi} << 32) | r{rdlo})" if a else ""
                st = f"{{ uint64_t _r = (uint64_t)r{rm} * (uint64_t)r{rs}{acc}; r{rdlo} = (uint32_t)_r; r{rdhi} = (uint32_t)(_r >> 32); }}"
            if s:
                st += f" cpsr = (cpsr & ~(CPSR_N | CPSR_Z)) | ((r{rdhi} & 0x80000000u) ? CPSR_N : 0u) | ((r{rdhi} == 0u && r{rdlo} == 0u) ? CPSR_Z : 0u);"
            emit_stmt(st)
            continue

        # ARMv5 DSP signed multiply: SMULxy, SMLAxy, SMULWy, SMLAWy
        if ((ins >> 25) & 7) == 0 and (ins & 0x0F900090) == 0x01000080:
            op = (ins >> 21) & 3; rd = (ins >> 16) & 15; rn = (ins >> 12) & 15
            rs = (ins >> 8) & 15; y = (ins >> 6) & 1; x = (ins >> 5) & 1; rm = ins & 15
            if 15 in (rd, rs, rm) or (op in (0, 1) and rn == 15):
                lines.append("  " + emit_fallback(off, False)); continue
            a16 = f"(int32_t)(int16_t)(r{rm} >> 16)" if x else f"(int32_t)(int16_t)(r{rm} & 0xFFFFu)"
            b16 = f"(int32_t)(int16_t)(r{rs} >> 16)" if y else f"(int32_t)(int16_t)(r{rs} & 0xFFFFu)"
            if op == 0:
                emit_stmt(f"r{rd} = (uint32_t)({a16} * {b16} + (int32_t)r{rn});")
            elif op == 1:
                if x:
                    emit_stmt(f"r{rd} = (uint32_t)(((int64_t)(int32_t)r{rm} * (int64_t){b16}) >> 16);")
                else:
                    emit_stmt(f"r{rd} = (uint32_t)((((int64_t)(int32_t)r{rm} * (int64_t){b16}) >> 16) + (int32_t)r{rn});")
            elif op == 3:
                emit_stmt(f"r{rd} = (uint32_t)({a16} * {b16});")
            else:
                lines.append("  " + emit_fallback(off, False))
            continue

        # Halfword / signed byte / LDRD / STRD: 000xxxx...1xx1
        if ((ins >> 25) & 7) == 0 and (ins & 0x90) == 0x90 and ((ins >> 5) & 3) != 0:
            p = (ins >> 24) & 1; u = (ins >> 23) & 1; i_bit = (ins >> 22) & 1
            w = (ins >> 21) & 1; l = (ins >> 20) & 1
            rn = (ins >> 16) & 15; rd = (ins >> 12) & 15; sh = (ins >> 5) & 3
            if rd == 15 or (not l and sh in (2, 3) and rd >= 14) or (not i_bit and (ins & 15) == 15):
                lines.append("  " + emit_fallback(off, False)); continue
            base_e = pc8 if rn == 15 else f"r{rn}"
            if i_bit:
                off_e = f"{(((ins >> 8) & 15) << 4) | (ins & 15)}u"
            else:
                off_e = f"r{ins & 15}"
            ea_e = f"({base_e} {'+' if u else '-'} {off_e})"
            addr_e = ea_e if p else base_e
            st = f"{{ uint32_t _ea = {ea_e}; uint32_t _a = {addr_e}; "
            if l:
                if sh == 1:   st += f"r{rd} = rc_rd16(_a); "
                elif sh == 2: st += f"r{rd} = (uint32_t)rc_rds8(_a); "
                else:         st += f"r{rd} = (uint32_t)rc_rds16(_a); "
            else:
                if sh == 1:   st += f"rc_wr16(_a, (uint16_t)r{rd}); "
                elif sh == 2: st += f"r{rd} = rc_rd32(_a); r{rd + 1} = rc_rd32(_a + 4u); "
                else:         st += f"rc_wr32(_a, r{rd}); rc_wr32(_a + 4u, r{rd + 1}); "
            if (not p or w) and rn != 15 and (not l or rn != rd):
                st += f"r{rn} = _ea; "
            st += "}"
            emit_stmt(st)
            continue

        # ARMv6 media: SXTB/SXTH/UXTB/UXTH/SXTAB/SXTAH/UXTAB/UXTAH & REV/REV16
        if ((ins >> 26) & 3) == 1 and (ins & 0x02000010) == 0x02000010:
            if (ins & 0x0FF000F0) == 0x06BF0030 and ((ins >> 4) & 0xF) == 3: # REV
                rd = (ins >> 12) & 15; rm = ins & 15
                if rd == 15 or rm == 15: lines.append("  " + emit_fallback(off, False)); continue
                emit_stmt(f"r{rd} = __builtin_bswap32(r{rm});")
                continue
            if (ins & 0x0FF000F0) == 0x06BF00B0 and ((ins >> 4) & 0xF) == 0xB: # REV16
                rd = (ins >> 12) & 15; rm = ins & 15
                if rd == 15 or rm == 15: lines.append("  " + emit_fallback(off, False)); continue
                emit_stmt(f"r{rd} = ((r{rm} & 0x00FF00FFu) << 8) | ((r{rm} >> 8) & 0x00FF00FFu);")
                continue
            if (ins & 0x0FA000F0) == 0x06A00070: # SXTB(A) / UXTB(A) / SXTH(A) / UXTH(A)
                op_ext = (ins >> 20) & 7 # 2=SXTB, 3=SXTH, 6=UXTB, 7=UXTH
                rn = (ins >> 16) & 15; rd = (ins >> 12) & 15; rot = ((ins >> 10) & 3) * 8; rm = ins & 15
                if rd == 15 or rm == 15: lines.append("  " + emit_fallback(off, False)); continue
                src = f"rc_ror32(r{rm}, {rot}u)" if rot else f"r{rm}"
                if op_ext == 2:   val = f"(uint32_t)(int32_t)(int8_t)({src})"
                elif op_ext == 3: val = f"(uint32_t)(int32_t)(int16_t)({src})"
                elif op_ext == 6: val = f"(({src}) & 0xFFu)"
                elif op_ext == 7: val = f"(({src}) & 0xFFFFu)"
                else: val = None
                if val is not None:
                    if rn == 15: emit_stmt(f"r{rd} = {val};")
                    else:        emit_stmt(f"r{rd} = r{rn} + {val};")
                    continue
            lines.append("  " + emit_fallback(off, False)); continue

        # Single data transfer LDR/STR/LDRB/STRB: 01xxxxxx
        if ((ins >> 26) & 3) == 1:
            if (ins & 0x02000010) == 0x02000010: # Media / undefined
                lines.append("  " + emit_fallback(off, False)); continue
            i_bit = (ins >> 25) & 1; p = (ins >> 24) & 1; u = (ins >> 23) & 1
            b = (ins >> 22) & 1; w = (ins >> 21) & 1; l = (ins >> 20) & 1
            rn = (ins >> 16) & 15; rd = (ins >> 12) & 15
            base_e = pc8 if rn == 15 else f"r{rn}"
            if not i_bit:
                off_e = f"{ins & 0xFFF}u"
            else:
                rm = ins & 15; stype = (ins >> 5) & 3; samt = (ins >> 7) & 31
                if rm == 15:
                    lines.append("  " + emit_fallback(off, False)); continue
                if samt == 0 and stype == 0:
                    off_e = f"r{rm}"
                else:
                    off_e = f"rc_arm_shift(cpsr, r{rm}, {stype}u, {samt}u, 0, &_sc)"
            ea_e = f"({base_e} {'+' if u else '-'} {off_e})"
            addr_e = ea_e if p else base_e
            st = f"{{ uint32_t _sc = 0; (void)_sc; uint32_t _ea = {ea_e}; uint32_t _a = {addr_e}; "
            if (not p or w) and rn != 15 and (not l or rn != rd):
                wb = f"r{rn} = _ea; "
            else:
                wb = ""
            if l:
                val_e = "rc_rd8(_a)" if b else "rc_rd32(_a)"
                if rd == 15:
                    st += f"uint32_t _v = {val_e}; {wb}RC_SAVE_REGS(); rc_set_pc_bx(ctx, _v); return; }}"
                else:
                    st += f"r{rd} = {val_e}; {wb}}}"
            else:
                v_rd = f"(base + 0x{off + 12:X}u)" if rd == 15 else f"r{rd}"
                if b: st += f"rc_wr8(_a, (uint8_t){v_rd}); {wb}}}"
                else: st += f"rc_wr32(_a, {v_rd}); {wb}}}"
            emit_stmt(st)
            continue

        # Block data transfer LDM/STM: 100xxxxx
        if ((ins >> 25) & 7) == 4:
            p = (ins >> 24) & 1; u = (ins >> 23) & 1; s = (ins >> 22) & 1
            w = (ins >> 21) & 1; l = (ins >> 20) & 1; rn = (ins >> 16) & 15
            rlist = ins & 0xFFFF
            if s or rn == 15:
                lines.append("  " + emit_fallback(off, False)); continue
            regs = [i for i in range(16) if (rlist >> i) & 1]
            n = len(regs)
            if n == 0:
                continue
            if u:
                start_e = f"(r{rn} + 4u)" if p else f"r{rn}"
                wb_e = f"(r{rn} + {n * 4}u)"
            else:
                start_e = f"(r{rn} - {n * 4}u)" if p else f"(r{rn} - {(n - 1) * 4}u)"
                wb_e = f"(r{rn} - {n * 4}u)"
            st = f"{{ uint32_t _a = {start_e}; uint32_t _wb = {wb_e}; "
            if l:
                has_pc = 15 in regs
                for idx, rg in enumerate(regs):
                    if rg == 15:
                        st += f"uint32_t _npc = rc_rd32(_a + {idx * 4}u); "
                    else:
                        st += f"r{rg} = rc_rd32(_a + {idx * 4}u); "
                if w and (rn not in regs):
                    st += f"r{rn} = _wb; "
                if has_pc:
                    st += "RC_SAVE_REGS(); rc_set_pc_bx(ctx, _npc); return; }"
                else:
                    st += "}"
            else:
                for idx, rg in enumerate(regs):
                    v_rg = f"(base + 0x{off + 12:X}u)" if rg == 15 else f"r{rg}"
                    st += f"rc_wr32(_a + {idx * 4}u, {v_rg}); "
                if w:
                    st += f"r{rn} = _wb; "
                st += "}"
            emit_stmt(st)
            continue

        # Data Processing: 00xxxxxx
        if ((ins >> 26) & 3) == 0:
            i_bit = (ins >> 25) & 1
            op = (ins >> 21) & 15
            s_bit = (ins >> 20) & 1
            rn = (ins >> 16) & 15
            rd = (ins >> 12) & 15
            if not s_bit and op in (8, 9, 10, 11): # MRS/MSR/QADD etc.
                lines.append("  " + emit_fallback(off, False)); continue
            if s_bit and rd == 15 and op not in (8, 9, 10, 11): # S-bit exception return
                lines.append("  " + emit_fallback(off, False)); continue

            rn_e = pc8 if rn == 15 else f"r{rn}"
            if i_bit:
                rot = ((ins >> 8) & 15) * 2
                imm = ins & 0xFF
                val = ((imm >> rot) | (imm << (32 - rot))) & 0xFFFFFFFF if rot else imm
                op2_prep = f"uint32_t _o2 = 0x{val:X}u; uint32_t _sc = {('(cpsr & CPSR_C) ? 1u : 0u' if rot == 0 else str((val >> 31) & 1) + 'u')};"
            else:
                rm = ins & 15; stype = (ins >> 5) & 3
                rm_e = pc8 if rm == 15 else f"r{rm}"
                if ins & 0x10:
                    rs = (ins >> 8) & 15
                    if rs == 15:
                        lines.append("  " + emit_fallback(off, False)); continue
                    if rm == 15: rm_e = f"(base + 0x{off + 12:X}u)"
                    if rn == 15: rn_e = f"(base + 0x{off + 12:X}u)"
                    op2_prep = f"uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, {rm_e}, {stype}u, r{rs}, 1, &_sc);"
                else:
                    samt = (ins >> 7) & 31
                    if samt == 0 and stype == 0:
                        op2_prep = f"uint32_t _o2 = {rm_e}; uint32_t _sc = (cpsr & CPSR_C) ? 1u : 0u;"
                    else:
                        op2_prep = f"uint32_t _sc; uint32_t _o2 = rc_arm_shift(cpsr, {rm_e}, {stype}u, {samt}u, 0, &_sc);"

            # Compute result
            st = f"{{ {op2_prep} (void)_sc; "
            write_rd = op not in (8, 9, 10, 11)
            if op == 0:    st += f"uint32_t _res = {rn_e} & _o2;"
            elif op == 1:  st += f"uint32_t _res = {rn_e} ^ _o2;"
            elif op == 2:  st += f"uint32_t _res = {'rc_sub_f(&cpsr, ' + rn_e + ', _o2, 0u)' if s_bit else '(' + rn_e + ' - _o2)'};"
            elif op == 3:  st += f"uint32_t _res = {'rc_sub_f(&cpsr, _o2, ' + rn_e + ', 0u)' if s_bit else '(_o2 - ' + rn_e + ')'};"
            elif op == 4:  st += f"uint32_t _res = {'rc_add_f(&cpsr, ' + rn_e + ', _o2, 0u)' if s_bit else '(' + rn_e + ' + _o2)'};"
            elif op == 5:  st += f"uint32_t _res = {'rc_add_f(&cpsr, ' + rn_e + ', _o2, (cpsr & CPSR_C) ? 1u : 0u)' if s_bit else '(' + rn_e + ' + _o2 + ((cpsr & CPSR_C) ? 1u : 0u))'};"
            elif op == 6:  st += f"uint32_t _res = {'rc_sub_f(&cpsr, ' + rn_e + ', _o2, (cpsr & CPSR_C) ? 0u : 1u)' if s_bit else '(' + rn_e + ' - _o2 - ((cpsr & CPSR_C) ? 0u : 1u))'};"
            elif op == 7:  st += f"uint32_t _res = {'rc_sub_f(&cpsr, _o2, ' + rn_e + ', (cpsr & CPSR_C) ? 0u : 1u)' if s_bit else '(_o2 - ' + rn_e + ' - ((cpsr & CPSR_C) ? 0u : 1u))'};"
            elif op == 8:  st += f"cpsr = rc_set_nzc(cpsr, {rn_e} & _o2, _sc);"
            elif op == 9:  st += f"cpsr = rc_set_nzc(cpsr, {rn_e} ^ _o2, _sc);"
            elif op == 10: st += f"(void)rc_sub_f(&cpsr, {rn_e}, _o2, 0u);"
            elif op == 11: st += f"(void)rc_add_f(&cpsr, {rn_e}, _o2, 0u);"
            elif op == 12: st += f"uint32_t _res = {rn_e} | _o2;"
            elif op == 13: st += f"uint32_t _res = _o2;"
            elif op == 14: st += f"uint32_t _res = {rn_e} & ~_o2;"
            else:          st += f"uint32_t _res = ~_o2;"

            if write_rd:
                if s_bit and op in (0, 1, 12, 13, 14, 15):
                    st += " cpsr = rc_set_nzc(cpsr, _res, _sc);"
                if rd == 15:
                    st += " RC_SAVE_REGS(); ctx->r[15] = _res & ~3u; ctx->cpsr = cpsr & ~CPSR_T; return; }"
                else:
                    st += f" r{rd} = _res; }}"
            else:
                st += " }"
            emit_stmt(st)
            continue

        lines.append("  " + emit_fallback(off, False))

    return lines, len(reachable)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--range", default="", help="Optional hex range START:END (e.g. 09E000:0C6000)")
    ap.add_argument("--chunk", type=int, default=500, help="Functions per C file")
    ap.add_argument("--only-chunk", type=int, default=-1, help="Only regenerate this single chunk index")
    ap.add_argument("--out", default=r"d:\PROYECTOS\psp\psp_recomp\src\gen")
    args = ap.parse_args()

    img = load_xe3u(r"d:\PROYECTOS\psp\extracted\biohazard.s3e.bin")
    with open(r"d:\PROYECTOS\psp\tools\recomp\imports.json") as f:
        imp_data = json.load(f)
    imp_names = imp_data["imports"]
    imp_name_to_idx = {n: i for i, n in enumerate(imp_names)}
    iat_map = {int(k, 16): v for k, v in imp_data["iat"].items()}
    tramps = detect_iat_trampolines(img, iat_map)
    print(f"Detected {len(tramps)} IAT trampolines")

    with open(r"d:\PROYECTOS\psp\tools\recomp\functions.json") as f:
        fn_data = json.load(f)
    code_end = fn_data["code_end"] - LINK_BASE
    raw_fns = sorted((addr - LINK_BASE, is_t) for addr, is_t in fn_data["functions"] if (addr - LINK_BASE) >= 0x000BA8)

    # Filter range if requested
    r_start, r_end = 0x000BA8, code_end
    if args.range:
        a, b = args.range.split(":")
        r_start, r_end = int(a, 16), int(b, 16)

    # Build (start, end, is_thumb) tuples
    selected = []
    for i, (off, is_t) in enumerate(raw_fns):
        nxt = raw_fns[i + 1][0] if i + 1 < len(raw_fns) else code_end
        if nxt <= off:
            continue
        if r_start <= off < r_end:
            selected.append((off, nxt, is_t))

    compiled_set = {off for off, _, _ in selected}
    print(f"Compiling {len(selected)} functions in 0x{r_start:06X}..0x{r_end:06X} into {args.out}")

    os.makedirs(args.out, exist_ok=True)
    if args.only_chunk < 0:
        # Clean old generated files
        for fn in os.listdir(args.out):
            if fn.endswith(".c") or fn.endswith(".h"):
                os.remove(os.path.join(args.out, fn))

        # Write declarations header
        with open(os.path.join(args.out, "recomp_decls.h"), "w") as hf:
            hf.write("#ifndef RECOMP_DECLS_H\n#define RECOMP_DECLS_H\n#include \"arm_ctx.h\"\n")
            for off, _, _ in selected:
                hf.write(f"void fn_{off:06X}(ArmCtx *ctx);\n")
            hf.write("void recomp_register_all(void);\n#endif\n")

    total_insns = 0
    chunk_idx = 0
    for c_start in range(0, len(selected), args.chunk):
        chunk = selected[c_start:c_start + args.chunk]
        if args.only_chunk >= 0 and chunk_idx != args.only_chunk:
            chunk_idx += 1
            continue
        cpath = os.path.join(args.out, f"recomp_{chunk_idx:03d}.c")
        with open(cpath, "w") as cf:
            cf.write('#include "recomp_helpers.h"\n#include "recomp_decls.h"\n\n')
            for off, end, is_t in chunk:
                if is_t:
                    body, nins = decode_thumb_func(img, off, end, tramps, compiled_set, imp_name_to_idx)
                else:
                    body, nins = decode_arm_func(img, off, end, tramps, compiled_set, imp_name_to_idx)
                total_insns += nins
                cf.write(f"void fn_{off:06X}(ArmCtx *ctx) {{\n")
                cf.write("  RC_LOAD_REGS();\n")
                for line in body:
                    cf.write(line + "\n")
                # Safety tail if path reaches end of function without explicit return
                cf.write("  " + emit_fallback(end, bool(is_t)) + "\n")
                cf.write("}\n\n")
        chunk_idx += 1

    if args.only_chunk < 0:
        # Write registration file
        with open(os.path.join(args.out, "recomp_register.c"), "w") as rf:
            rf.write('#include "arm_ctx.h"\n#include "recomp_decls.h"\n\n')
            rf.write("void recomp_register_all(void) {\n  if (!g_recomp_table_arm || !g_recomp_table_thumb) return;\n")
            for off, _, is_t in selected:
                if is_t:
                    rf.write(f"  g_recomp_table_thumb[0x{off:06X}u >> 1] = fn_{off:06X};\n")
                else:
                    rf.write(f"  g_recomp_table_arm[0x{off:06X}u >> 2] = fn_{off:06X};\n")
            rf.write("}\n")

    print(f"DONE! Generated {chunk_idx} C chunks ({len(selected)} functions, {total_insns} instructions)")

if __name__ == "__main__":
    main()
