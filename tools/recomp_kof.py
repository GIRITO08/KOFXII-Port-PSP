#!/usr/bin/env python3
"""
Static ARMv5TE / Thumb-1 ELF32 -> C Recompiler for The King of Fighters-i 2012 (Android -> PSP).
Reuses the proven ARMv5TE/Thumb-1 instruction decoder from recomp_codegen.py.
"""
import os, sys, struct, zipfile

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import recomp_codegen as rc

# Disable RE: Degeneration-specific magic addresses
rc.SWITCH8_HELPER = -1

PROJ_ROOT = r"d:\PROYECTOS\The King of Fighters 2012"
APK_PATH  = os.path.join(PROJ_ROOT, "The King of Fighters 2012 ByDyzekAndroid.apk")
OUT_SRC   = os.path.join(PROJ_ROOT, "psp_recomp", "src")
OUT_GEN   = os.path.join(OUT_SRC, "gen")
REL_DIR   = os.path.join(PROJ_ROOT, "release", "KOF2012")

def extract_apk_assets():
    os.makedirs(os.path.join(REL_DIR, "data"), exist_ok=True)
    os.makedirs(os.path.join(REL_DIR, "assets"), exist_ok=True)
    so_out = os.path.join(REL_DIR, "data", "libmain.so")
    with zipfile.ZipFile(APK_PATH, "r") as z:
        with open(so_out, "wb") as f:
            f.write(z.read("lib/armeabi/libmain.so"))
        cnt = 0
        for info in z.infolist():
            if info.filename.startswith("assets/") and not info.is_dir():
                dst = os.path.join(REL_DIR, info.filename.replace("/", os.sep))
                os.makedirs(os.path.dirname(dst), exist_ok=True)
                if not os.path.exists(dst):
                    with open(dst, "wb") as f:
                        f.write(z.read(info.filename))
                    cnt += 1
    print(f"Extracted libmain.so and {cnt} new APK assets into {REL_DIR}")
    return so_out

def parse_elf(so_path):
    with open(so_path, "rb") as f:
        raw = f.read()

    e_phoff, e_shoff = struct.unpack_from("<II", raw, 28)
    e_phentsize, e_phnum, e_shentsize, e_shnum, e_shstrndx = struct.unpack_from("<HHHHH", raw, 42)

    # Build flat virtual image from PT_LOAD segments
    max_va = 0
    loads = []
    for i in range(e_phnum):
        p_type, p_off, p_va, p_pa, p_fsz, p_msz, p_flg, p_aln = struct.unpack_from("<IIIIIIII", raw, e_phoff + i * e_phentsize)
        if p_type == 1:
            loads.append((p_off, p_va, p_fsz, p_msz))
            if p_va + p_msz > max_va:
                max_va = p_va + p_msz
    img = bytearray(max_va)
    for p_off, p_va, p_fsz, p_msz in loads:
        img[p_va:p_va + p_fsz] = raw[p_off:p_off + p_fsz]

    shstr_off = struct.unpack_from("<I", raw, e_shoff + e_shstrndx * e_shentsize + 16)[0]
    def get_str(tbl, idx):
        end = raw.find(b"\0", tbl + idx)
        return raw[tbl + idx:end].decode("latin1", errors="replace")

    sects = {}
    for i in range(e_shnum):
        sh_name, sh_type, sh_flags, sh_addr, sh_offset, sh_size, sh_link, sh_info, sh_align, sh_entsize = struct.unpack_from("<IIIIIIIIII", raw, e_shoff + i * e_shentsize)
        sects[get_str(shstr_off, sh_name)] = (sh_addr, sh_offset, sh_size, sh_entsize)

    dynstr_off = sects[".dynstr"][1]
    dynsym_addr, dynsym_off, dynsym_sz, dynsym_entsz = sects[".dynsym"]

    def sym_name(sym_idx):
        st_name = struct.unpack_from("<I", raw, dynsym_off + sym_idx * dynsym_entsz)[0]
        return get_str(dynstr_off, st_name)

    # Parse .rel.plt (JUMP_SLOT -> GOT vaddr -> sym_name)
    got_to_imp = {}
    imp_names = []
    imp_name_to_idx = {}
    def add_imp(nm):
        if nm not in imp_name_to_idx:
            imp_name_to_idx[nm] = len(imp_names)
            imp_names.append(nm)
        return imp_name_to_idx[nm]

    relplt_va, relplt_off, relplt_sz, _ = sects[".rel.plt"]
    for r in range(0, relplt_sz, 8):
        r_off, r_info = struct.unpack_from("<II", raw, relplt_off + r)
        rt = r_info & 0xFF
        sidx = r_info >> 8
        if rt == 22: # R_ARM_JUMP_SLOT
            nm = sym_name(sidx)
            add_imp(nm)
            got_to_imp[r_off] = nm

    # Parse .rel.dyn (GLOB_DAT)
    glob_dat = []
    reldyn_va, reldyn_off, reldyn_sz, _ = sects[".rel.dyn"]
    for r in range(0, reldyn_sz, 8):
        r_off, r_info = struct.unpack_from("<II", raw, reldyn_off + r)
        rt = r_info & 0xFF
        sidx = r_info >> 8
        if rt == 21: # R_ARM_GLOB_DAT
            nm = sym_name(sidx)
            add_imp(nm)
            glob_dat.append((r_off, nm))

    # Detect ARM PLT stubs in .plt
    plt_va, plt_off, plt_sz, _ = sects[".plt"]
    tramps = {}
    for off in range(plt_va, plt_va + plt_sz - 8, 4):
        w0, w1, w2 = struct.unpack_from("<III", img, off)
        if (w0 & 0xFFFFF000) == 0xE28FC000 and (w1 & 0xFFFFF000) == 0xE28CC000 and (w2 & 0xFFFFF000) == 0xE5BCF000:
            def ror(v, r): return ((v >> r) | (v << (32 - r))) & 0xFFFFFFFF if r else v
            i0 = ror(w0 & 0xFF, ((w0 >> 8) & 0xF) * 2)
            i1 = ror(w1 & 0xFF, ((w1 >> 8) & 0xF) * 2)
            i2 = w2 & 0xFFF
            tgt = off + 8 + i0 + i1 + i2
            if tgt in got_to_imp:
                tramps[off] = got_to_imp[tgt]

    print(f"ELF image: 0x{max_va:06X} bytes | PLT stubs: {len(tramps)}/{len(got_to_imp)} | GLOB_DAT: {len(glob_dat)} | Total imports: {len(imp_names)}")

    # Collect functions from .dynsym + JNI exports
    text_va, text_off, text_sz, _ = sects[".text"]
    text_end = text_va + text_sz
    fn_map = {} # addr -> is_thumb
    fn_names = {} # addr -> mangled symbol name
    dynsym_ranges = [] # (start, end, is_thumb)
    jni_exports = {}
    for i in range(0, dynsym_sz, dynsym_entsz):
        st_name, st_value, st_size, st_info, st_other, st_shndx = struct.unpack_from("<IIIBBH", raw, dynsym_off + i)
        if st_shndx == 0 or st_value == 0:
            continue
        is_t = bool(st_value & 1)
        addr = st_value & ~1
        if text_va <= addr < text_end:
            nm = get_str(dynstr_off, st_name)
            if (st_info & 0xF) == 2:
                fn_map[addr] = is_t
                if nm:
                    fn_names[addr] = nm
                if st_size > 0:
                    dynsym_ranges.append((addr, addr + st_size, is_t))
            if nm.startswith("Java_") or nm == "JNI_OnLoad":
                jni_exports[nm] = (addr, is_t)

    # Build a fast bitmap of bytes strictly inside .dynsym functions (and ARM regions)
    inside_dynsym = bytearray(text_end - text_va)
    in_arm_fn = bytearray(text_end - text_va)
    for s, e, is_t in dynsym_ranges:
        s0 = max(s, text_va)
        e0 = min(e, text_end)
        if e0 > s0 + 1:
            inside_dynsym[s0 + 1 - text_va : e0 - text_va] = b"\x01" * (e0 - s0 - 1)
        if not is_t and e0 > s0:
            in_arm_fn[s0 - text_va : e0 - text_va] = b"\x01" * (e0 - s0)

    # Also discover internal functions via Thumb BL/BLX in Thumb regions of .text
    for off in range(text_va, text_end - 4, 2):
        if in_arm_fn[off - text_va]:
            continue
        ins = struct.unpack_from("<H", img, off)[0]
        if (ins >> 11) == 0x1E:
            ins2 = struct.unpack_from("<H", img, off + 2)[0]
            op2 = ins2 >> 11
            if op2 in (0x1F, 0x1D):
                hi = ins & 0x7FF
                if hi & 0x400: hi -= 0x800
                tgt = (off + 4 + (hi << 12) + ((ins2 & 0x7FF) << 1)) & 0xFFFFFFFF
                if op2 == 0x1D:
                    tgt &= ~3
                    if text_va <= tgt < text_end and tgt not in fn_map and not inside_dynsym[tgt - text_va]:
                        fn_map[tgt] = False
                else:
                    if text_va <= tgt < text_end and tgt not in fn_map and not inside_dynsym[tgt - text_va]:
                        fn_map[tgt] = True

    sorted_fns = sorted(fn_map.items())
    print(f"Discovered {len(sorted_fns)} functions in .text (0x{text_va:06X}..0x{text_end:06X})")
    return bytes(img), max_va, text_va, text_end, tramps, imp_names, imp_name_to_idx, got_to_imp, glob_dat, jni_exports, sorted_fns, fn_names

def should_exclude(addr, nm):
    # Always keep custom-hooked GamePad functions
    if addr in (0x0AD264, 0x0AD6E8, 0x0ADAB0, 0x0ADCB8):
        return False
    # Cold subsystems (run smoothly in arm_interp.c when visited, save ~7.0 MB permanent RAM!)
    # NOTE: Keep TouchTranslator + AudioPresenterSL + Sound_* compiled for battle controls & 30 FPS!
    for c in ("CBluetooth", "ReplayDataControl", "OCMediaMovie",
              "MediaSoundSL",
              "TexString", "CFile", "CharacterDataInit", "Java_com_snkplaymore"):
        if c in nm:
            return True
    if "_ZN7AppMain" in nm:
        import re
        m = re.match(r"^_ZN7AppMain(\d+)([A-Za-z0-9_]+)", nm)
        if m:
            meth = m.group(2)[:int(m.group(1))]
            if meth.startswith("SC_"):
                keep_sc = ("SC_BattleLoop", "SC_BattleDraw", "SC_BattleInit", "SC_BattleWait",
                           "SC_Kakeai", "SC_CharaSelect")
                if not any(meth.startswith(k) for k in keep_sc):
                    return True
            if meth.startswith("GT_"):
                keep_gt = ("GT_CancelInput", "GT_SpecialInput", "GT_SSpecialInput", "GT_AirSSpecial",
                           "GT_StandAtk", "GT_NeoMax", "GT_SetPlayerParam", "GT_CockPit", "GT_PowerGauge")
                if not any(meth.startswith(k) for k in keep_gt):
                    return True
            cold_prefixes = ("Sub", "Touch", "NLD", "PSHL", "Act", "Set", "Debug", "PadSetting",
                             "DataSendBlue", "SetWifi", "SetPlayerCar", "PopupWindow", "DrawOption",
                             "DrawChalleng", "DrawRecipe", "DrawComboRec", "UnderExplain", "SaveData",
                             "CreateGouran", "Suspend", "Finalize", "Created",
                             "Draw_", "Calc_", "Load_", "Button_", "GameResult", "RoundResult",
                             "ExitClear", "Free", "Release")
            if any(meth.startswith(p) for p in cold_prefixes):
                return True
    return False

def sanitize_ident(s):
    return "".join(c if (c.isalnum() or c == "_") else "_" for c in s)

def main():
    so_path = extract_apk_assets()
    img, max_va, text_va, text_end, tramps, imp_names, imp_name_to_idx, got_to_imp, glob_dat, jni_exports, sorted_fns, fn_names = parse_elf(so_path)

    os.makedirs(OUT_SRC, exist_ok=True)
    os.makedirs(OUT_GEN, exist_ok=True)

    # 1. Write kof_imports.h
    imp_hdr = os.path.join(OUT_SRC, "kof_imports.h")
    with open(imp_hdr, "w") as f:
        f.write("#ifndef KOF_IMPORTS_H\n#define KOF_IMPORTS_H\n#include <stdint.h>\n\n")
        f.write(f"#define KOF_IMAGE_SIZE  0x{max_va:06X}u\n")
        f.write(f"#define KOF_TEXT_START  0x{text_va:06X}u\n")
        f.write(f"#define KOF_CODE_END    0x{text_end:06X}u\n")
        f.write(f"#define NUM_KOF_IMPORTS {len(imp_names)}\n\n")
        f.write("enum {\n")
        for i, nm in enumerate(imp_names):
            f.write(f"    IMP_{sanitize_ident(nm)} = {i},\n")
        f.write("};\n\n")
        f.write("static const char * const g_kof_import_names[NUM_KOF_IMPORTS] = {\n")
        for nm in imp_names:
            f.write(f'    "{nm}",\n')
        f.write("};\n\n")
        f.write("typedef struct { uint32_t plt_off; uint16_t imp_idx; } KofPltEntry;\n")
        f.write(f"#define NUM_KOF_PLT {len(tramps)}\n")
        f.write("static const KofPltEntry g_kof_plt[NUM_KOF_PLT] = {\n")
        for off, nm in sorted(tramps.items()):
            f.write(f"    {{ 0x{off:06X}u, {imp_name_to_idx[nm]}u }},\n")
        f.write("};\n\n")
        f.write("typedef struct { uint32_t got_off; uint16_t imp_idx; } KofGotEntry;\n")
        f.write(f"#define NUM_KOF_GOT_PLT {len(got_to_imp)}\n")
        f.write("static const KofGotEntry g_kof_got_plt[NUM_KOF_GOT_PLT] = {\n")
        for off, nm in sorted(got_to_imp.items()):
            f.write(f"    {{ 0x{off:06X}u, {imp_name_to_idx[nm]}u }},\n")
        f.write("};\n\n")
        f.write(f"#define NUM_KOF_GLOB_DAT {len(glob_dat)}\n")
        f.write("static const KofGotEntry g_kof_glob_dat[NUM_KOF_GLOB_DAT] = {\n")
        for off, nm in sorted(glob_dat):
            f.write(f"    {{ 0x{off:06X}u, {imp_name_to_idx[nm]}u }},\n")
        f.write("};\n\n")
        f.write("/* JNI export addresses (bit 0 = Thumb) */\n")
        for nm, (addr, is_t) in sorted(jni_exports.items()):
            short = nm.replace("Java_com_snkplaymore_android010_", "JNI_")
            f.write(f"#define {sanitize_ident(short)} (0x{addr:06X}u | {1 if is_t else 0}u)\n")
        f.write("\n#endif\n")
    print(f"Wrote {imp_hdr}")

    # 2. Clean old gen files
    for fn in os.listdir(OUT_GEN):
        if fn.endswith(".c") or fn.endswith(".h"):
            os.remove(os.path.join(OUT_GEN, fn))

    selected = []
    excluded_cnt = 0
    for i, (off, is_t) in enumerate(sorted_fns):
        nxt = sorted_fns[i + 1][0] if i + 1 < len(sorted_fns) else text_end
        if nxt > off:
            if should_exclude(off, fn_names.get(off, "")):
                excluded_cnt += 1
            else:
                selected.append((off, nxt, is_t))
    print(f"Selected {len(selected)} hot functions for static recomp (excluded {excluded_cnt} cold -> arm_interp)")

    compiled_set = {off for off, _, _ in selected}

    with open(os.path.join(OUT_GEN, "recomp_decls.h"), "w") as hf:
        hf.write('#ifndef RECOMP_DECLS_H\n#define RECOMP_DECLS_H\n#include "arm_ctx.h"\n')
        for off, _, _ in selected:
            hf.write(f"void fn_{off:06X}(ArmCtx *ctx);\n")
        hf.write("void recomp_register_all(void);\n#endif\n")

    # 3. Emit C chunks (500 functions per chunk -> ~9 files!)
    chunk_sz = 500
    chunk_idx = 0
    total_insns = 0
    for c_start in range(0, len(selected), chunk_sz):
        chunk = selected[c_start:c_start + chunk_sz]
        cpath = os.path.join(OUT_GEN, f"recomp_{chunk_idx:03d}.c")
        with open(cpath, "w") as cf:
            cf.write('#include "recomp_helpers.h"\n#include "recomp_decls.h"\n\n')
            for off, end, is_t in chunk:
                if is_t:
                    body, nins = rc.decode_thumb_func(img, off, end, tramps, compiled_set, imp_name_to_idx)
                else:
                    body, nins = rc.decode_arm_func(img, off, end, tramps, compiled_set, imp_name_to_idx)
                total_insns += nins
                cf.write(f"void fn_{off:06X}(ArmCtx *ctx) {{\n")
                cf.write("  RC_LOAD_REGS();\n")
                if off in (0x0AD6E8, 0x0ADAB0, 0x0ADCB8):
                    # Hide Android on-screen touch overlay (DrawButton/DrawStick/DrawStick2)
                    cf.write("  RC_SAVE_REGS(); rc_set_pc_bx(ctx, r14); return;\n")
                else:
                    for line in body:
                        out_line = line.replace("s3e_import_call", "kof_import_call")
                        cf.write(out_line + "\n")
                        if off == 0x0AD264 and out_line.strip() == "L_0AD610:":
                            cf.write("  { extern void kof_gamepad_post_setkey(uint32_t pad_this); kof_gamepad_post_setkey(r4); }\n")
                    cf.write("  " + rc.emit_fallback(end, bool(is_t)) + "\n")
                cf.write("}\n\n")
        chunk_idx += 1

    with open(os.path.join(OUT_GEN, "recomp_register.c"), "w") as rf:
        rf.write('#include "arm_ctx.h"\n#include "recomp_decls.h"\n\n')
        rf.write("void recomp_register_all(void) {\n  if (!g_recomp_table_arm || !g_recomp_table_thumb) return;\n")
        for off, _, is_t in selected:
            if is_t:
                rf.write(f"  g_recomp_table_thumb[0x{off:06X}u >> 1] = fn_{off:06X};\n")
            else:
                rf.write(f"  g_recomp_table_arm[0x{off:06X}u >> 2] = fn_{off:06X};\n")
        rf.write("}\n")

    print(f"SUCCESS! Generated {chunk_idx} C chunks ({len(selected)} functions, {total_insns} instructions)")

if __name__ == "__main__":
    main()
