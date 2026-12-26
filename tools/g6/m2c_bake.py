"""m2c bake-off (measurement only): m2c's ARM target on our functions, judged like autoport's Ghidra drafts.

    python3 -I tools/g6/m2c_bake.py [--n 300] [--seed 1] [--show DllBag:0x00006930]

The sample is autoport's (same seed, size bounds, SDK skipped). Each function: capstone disassembly of the image
ghidra_run.py made (CRO relocations applied) -> GNU as text m2c parses (local labels, ldr =literal, bl to the
manifest's names), m2c -t arm from $G6_ROOT/ref/m2c (read-only; pycparser in $G6_ROOT/venv), its C wrapped
(types.h, M2C_* helpers, extern "C" callees with (...)) and judged by match.check_parallel on as-rev2.
Counts: m2c ok / m2c error, compile errors, match, near (<= 8 words). Timing in logs/timings.tsv (m2c_bake)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import os
import re
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import capstone
CCS = ("eq", "ne", "cs", "cc", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "hs", "lo")
import autoport
import ghidra_run
import match
import timing

M2C = f"{_G6_ROOT}/ref/m2c"
PY = f"{_G6_ROOT}/venv/bin/python"
WORK = Path(f"{_G6_ROOT}/farm/m2c_work")
PRE = """#include "types.h"
// m2c draft (measurement)
#define M2C_FIELD(expr, type, offset) (*(type *)((u8 *)(expr) + (offset)))
#define M2C_ERROR(x) 0
typedef long long s64;
"""


_MACROS_H = Path(M2C, "m2c_macros.h")     # empty without m2c: the keep rule imports this module too
MACROS_OLD = re.sub(r"(?m)^#(?:ifndef|endif|define M2C_MACROS_H).*$", "", _MACROS_H.read_text() if _MACROS_H.is_file() else "")
# g6t215: m2c's header defines its ARM instruction macros as dummies ((0)), so a draft using one silently compiled
# to 0 (g6t209: every magic division). Real definitions, probed with armcc 4.1 (farm/g6t215/probe_macros.txt):
# MULTU_HI/MULT_HI -> umull/smull, ROTATE_RIGHT (an inline function: the macro form duplicated its argument and lost
# the ror) -> ror, CLZ -> clz, BSWAP32 -> rev, BSWAP16X2 -> rev16, BSWAP16 -> rev16 + sxth (revsh has no
# intrinsic in 4.1), ARM_RRX -> lsr/orr. Left as m2c has them: M2C_CARRY / M2C_OVERFLOW (adc/sbc chains m2c does
# not model: no expression is right), REVERSE_BITS (rbit is ARMv7, not MPCore), DMULT*_HI (MIPS), the cache /
# sync / GBR / VBR / TAS ones (other CPUs), M2C_ERROR (drafts with it are refused: m2c_draft.UNRESOLVED).
REAL = {
    "MULT_HI(a, b)": "((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))",
    "MULTU_HI(a, b)": "((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))",
    "CLZ(x)": "((u32) __clz((u32) (x)))",
    "ROTATE_RIGHT(x, shift)": "M2C_ror((u32) (x), (u32) (shift))",
    "BSWAP32(x)": "((u32) __rev((u32) (x)))",
    "BSWAP16X2(x)": "M2C_rev16((u32) (x))",
    "BSWAP16(x)": "((s16) M2C_rev16((u32) (x)))",
    "ARM_RRX(x, carry)": "((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))",
}
HELPERS = ("static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }\n"
           "static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }\n")


def _real(text):
    n = 0
    for k, v in REAL.items():
        text, c = re.subn(r"(?m)^#define %s \(0\)$" % re.escape(k), lambda m: "#define %s %s" % (k, v), text)
        n += c
    return text.replace("#define GLUE_F64", HELPERS + "#define GLUE_F64", 1), n


MACROS_215, _NREAL = _real(MACROS_OLD)
# g6t818 (found by g6t808): m2c's header defines M2C_BITWISE(type, expr) as ((type)(expr)), a VALUE conversion, so
# 'M2C_BITWISE(s32, x) > 0x3F800000' converted the float (vcvt; (s32) 1.5f is 1) where the game moves its bits
# (vmov r0, s0; cmp r0, #0x3f800000). The bit cast it is named for: same-size operands are reread through the
# address (armcc 4.1 -O3 folds it to the register move), any other pair keeps the conversion m2c's header had.
BITWISE_OLD = "#define M2C_BITWISE(type, expr) ((type)(expr))"
BITWISE = ("template <class T, class U> static inline T M2C_bitcast(U x) "
           "{ return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }\n"
           "#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))")
MACROS = MACROS_215.replace(BITWISE_OLD, BITWISE, 1)
# g6t979 (#171): BITWISE instantiates both arms, so a same-size pointer <-> float pair (M2C_BITWISE(f32, p)) fails
# on the (T)x arm; a draft that hits it gets this spelling (the arm chosen by size at compile time, the same code)
BITWISE_BC = ("template <bool S> struct M2C_bc { template <class T, class U> static T f(U x) { return (T)x; } };\n"
              "template <> struct M2C_bc<true> { template <class T, class U> static T f(U x) { return *(T *)&x; } };\n"
              "template <class T, class U> static inline T M2C_bitcast(U x) "
              "{ return M2C_bc<sizeof(T) == sizeof(U)>::template f<T>(x); }\n"
              "#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))")
MACROS_BC = MACROS.replace(BITWISE, BITWISE_BC, 1)
PRELUDES = (MACROS, MACROS_BC, MACROS_215, MACROS_OLD)      # newest first; every prelude a kept draft may carry


def split_macros(src):
    """(head, body) of a draft around its m2c prelude (the current one, the g6t215 one with the value-cast
    M2C_BITWISE, or the pre-g6t215 dummy one); (src, '') without."""
    for m in PRELUDES:
        if m in src:
            return tuple(src.split(m, 1))
    return src, ""


def strip_macros(src):
    """SRC without its m2c prelude (any generation)."""
    for m in PRELUDES:
        if m in src:
            return src.replace(m, "", 1)
    return src


def real_prelude(src):
    """a draft with an older prelude (pre-g6t215 dummies, or the g6t215 one whose M2C_BITWISE is a value cast)
    given the current one (unchanged otherwise)."""
    for m in PRELUDES[1:]:
        if m in src and m not in (MACROS, MACROS_BC):
            return src.replace(m, MACROS, 1)
    if BITWISE_OLD in src and "M2C_bitcast" not in src:     # g6t821: an older m2c header around the same value-cast define (40 kept rows)
        return src.replace(BITWISE_OLD, BITWISE, 1)
    return src


JTLDR = re.compile(r"pc, \[pc, (r\d+|sb|sl|fp|ip), lsl #2\]$")      # g6t667: sl/sb/fp/ip index registers (armcc's allocator uses them)


_IMGS = {}


def main_addr(mod, val):
    """g6t127: the main version's address of a Rev 2 address (the judge reads names as main-version addresses)."""
    if os.environ.get("M2C_UNTR") == "0":       # g6t141: before/after measurement of the naming change
        return val
    try:
        import config
        import match
        if mod not in _IMGS:
            _IMGS[mod] = config.Image(mod, "as-rev2")
        r = match.untranslate(_IMGS[mod], val)
    except Exception:
        return val
    return val if r is None else r


def reloc_named(mod, at):
    """g6t307: may a literal-pool word of MOD at AT be named as a symbol? A CRO module's own addresses are all
    relocated words (the loader adds the segment base), so a module word the relocation table leaves alone is a
    plain number (a field offset like 0x10AC that m2c had spelled &data_<Mod>_000010AC + p: #847/#75 drafts)."""
    if mod == "code.bin" or os.environ.get("M2C_RELOCNAME") == "0":
        return True
    try:
        import config
        if mod not in _IMGS:
            _IMGS[mod] = config.Image(mod, "as-rev2")
        return _IMGS[mod].reloc(at) is not None
    except Exception:
        return True


def static_word(mod, at, here=False):
    """g6t136: the name of a module's literal-pool word that the loader fills from static.crs (a CRO 'far'
    |static| relocation: the file holds 0, so m2c saw the literal 0 and the drafts passed 0 where the game
    passes an address of the executable): sub_<v1.4> at a code.bin function start, else data_<v1.4>; None
    for code.bin, an unrelocated word or another kind of relocation."""
    if mod == "code.bin":
        return None
    try:
        import config
        import functable
        import match
        if mod not in _IMGS:
            _IMGS[mod] = config.Image(mod, "as-rev2")
        r = _IMGS[mod].reloc(at)
        if r and r[0] == "here" and here:
            # a pointer into this module that the value namer leaves as a number (its .data, past the ro
            # segments): the judge reads data_<Module>_<v1.4> as the module's own address
            return "data_%s_%08X" % (mod, main_addr(mod, r[1]))
        if not r or r[0] != "far" or r[1][0] != "|static|":
            return None
        tag = match.static_tag(r[1][1])
        if tag is None:
            return None
        if "code.bin" not in _IMGS:
            _IMGS["code.bin"] = config.Image("code.bin", "as-rev2")
        main = match.untranslate(_IMGS["code.bin"], (tag + r[1][2]) & 0xFFFFFFFF)
    except Exception:
        return None
    if main is None:
        return None
    if main in functable.table().get("code.bin", {}) or (main & ~1) in functable.table().get("code.bin", {}):
        return "sub_%08X" % (main & ~1)
    return None if main & 3 else "data_%08X" % main


def _jump_tables(img, data, start, end, base):
    """g6t127: armcc's cmp rX,#N; ldrlo pc,[pc,rX,lsl #2] + N inline target words (CRO relocations already in the
    image) as m2c's add<cc> pc,pc,rX,lsl #2 + a b per entry. ({entry address: branch target}, {ldr address: add})"""
    md2 = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    md2.skipdata = True
    ins = [(i.address, i.mnemonic, i.op_str) for i in md2.disasm(data, start)]
    ents, adds = {}, {}
    for i, (a, mn, op) in enumerate(ins):
        m = JTLDR.match(op)
        if a in ents or mn not in ("ldrlo", "ldrls", "ldrcc") or not m:
            continue
        n = None
        for b in reversed(ins[max(0, i - 32):i]):       # g6t667: was 6; the cmp sits up to ~20 insns back (prologue work, vpush, pool loads in between)
            if b[1] == "cmp" and b[2].startswith(m.group(1) + ", #"):
                n = int(b[2].split("#")[1], 0) + (1 if mn == "ldrls" else 0)
                break
            if re.fullmatch(r"b(l|x|lx)?(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?", b[1]) or b[1] in ("pop", "ldm", "ldmia") or (b[2].startswith(m.group(1) + ",") and not b[1].startswith("str")):   # g6t1673: a store of the index does not redefine it
                break           # a branch or a redefinition of the index register ends the search
        if not n or n > 512 or a + 8 + 4 * n > end:
            continue
        adds[a] = "add%s pc, pc, %s, lsl #2" % (mn[3:], m.group(1))
        for k in range(n):
            t = int.from_bytes(img[a + 8 + 4 * k - base:a + 12 + 4 * k - base], "little")
            ents[a + 8 + 4 * k] = ".L%X" % t if start <= t < end else "_m2c_ret"
    return ents, adds


FLOWEND = re.compile(r"(b|bx|mov pc,|ldr pc,|(pop|ldm\w*) .*\bpc\}|add pc, )")


def _decodes(md, data, start, pool):
    """every non-pool word of an ARM body that a linear sweep meets is an instruction (pool words: the ldr pc targets
    met so far, as asm_of collects them)."""
    pool = set(pool)
    for k in range(0, len(data) - 3, 4):
        at = start + k
        if at in pool:
            continue
        got = next(md.disasm(data[k:k + 4], at, 1), None)
        if got is None:
            return False
        m = re.match(r"\w+, \[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$", got.op_str)
        if m and got.mnemonic.startswith(("ldr", "vldr")):
            tgt = ((at + 8) & ~3) + int(m.group(1) or "0", 0)
            pool.add(tgt)
            if got.mnemonic.startswith("vldr") and got.op_str[0] == "d":
                pool.add(tgt + 4)
    return True


def _reach(md, data, start, end, jt, jtat=()):
    """g6t834: the addresses of an ARM body control flow reaches from its entry (branch targets, fall through, jump
    table entries); an unconditional b / bx / pc load / pop {pc} ends a path."""
    seen, todo = set(), [start]
    while todo:
        at = todo.pop()
        while start <= at < end and at not in seen:
            seen.add(at)
            if at in jt:
                if jt[at].startswith(".L"):
                    todo.append(int(jt[at][2:], 16))
                break
            got = next(md.disasm(data[at - start:at - start + 4], at, 1), None)
            if got is None:
                break
            t = got.mnemonic + " " + got.op_str
            b = re.match(r"b(eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al|)\s+#(0x[0-9a-f]+)$", t)     # not bl / blx (calls)
            if b:
                todo.append(int(b.group(2), 16))
                if b.group(1) in ("", "al"):
                    break
            elif FLOWEND.match(t) and got.mnemonic in ("b", "bx", "mov", "ldr", "pop", "ldm", "ldmia", "ldmib", "ldmda", "ldmdb", "add"):
                break
            if at in jtat:
                todo += [a for a in jt if a > at]
            elif re.match(r"(ldr\w* pc, \[pc, |add\w* pc, pc, )", t):
                return None         # a table dispatch nobody resolved: its targets are unknown
            at += 4
    return seen


PCADR = re.compile(r"(add|sub)(%s)? (r\d+|sb|sl|fp|ip), pc, #(0x[0-9a-f]+|\d+)$" % "|".join(CCS))    # g6t834: + predicated (addne r1, pc, #N)


def pc_adr(ins, sym):
    """g6t667: armcc's address-of-data idiom (sub rD, pc, #X, then sub or add rD, rD, #Y): the pc-relative address as a
    literal (m2c has no register pc: 'Read from unset register $pc' made ~290 CRO functions undraftable)."""
    out, k = [], 0
    while k < len(ins):
        at, t = ins[k]
        m = t and PCADR.match(t)
        if not m:
            out.append((at, t))
            k += 1
            continue
        cc, rd = m.group(2) or "", m.group(3)
        v = at + 8 + (1 if m.group(1) == "add" else -1) * int(m.group(4), 0)
        k += 1
        while k < len(ins) and ins[k][1]:
            m2 = re.fullmatch(r"(add|sub)%s %s, %s, #(0x[0-9a-f]+|\d+)" % (cc, rd, rd), ins[k][1])
            if not m2:
                break
            v += (1 if m2.group(1) == "add" else -1) * int(m2.group(2), 0)
            k += 1
        name = sym(v) if sym else None
        out.append((at, "ldr%s %s, =%s" % (cc, rd, name or "0x%X" % v)))
    return out


def offset_literals(ins, rawval):
    """g6t525: a literal pool word whose value falls in the code range was named as a function (sub_*), but when the
    register it loads is only ever the OFFSET of a register-offset address or an add (add rD, rB, rX / ldr rD, [rB, rX]),
    the word is a number (a field offset of a big object: 0x101C90 = 32 * 0x80E4 + 0x10), not a function address.  Such a
    literal is written as its number (m2c: an integer, not &sub_xxx used as a pointer: armcc #847/#42 errors)."""
    out = list(ins)
    for k, (at, t) in enumerate(ins):
        m = t and re.fullmatch(r"ldr (r\d+|sb|sl|fp|ip), =(sub_\w+?_([0-9A-F]{8}))", t)
        if not m:
            continue
        rx, name = m.group(1), m.group(2)
        uses = 0
        ok = True
        for at2, t2 in ins[k + 1:]:
            if t2 and re.match(r"bl\w*\s", t2) and rx in ("r0", "r1", "r2", "r3", "ip"):
                break           # the call clobbers it: the register's next value is another one
            if t2 and re.match(r"(?:mov|mvn|ldr|add|sub|rsb|and|orr|eor|bic|lsl|lsr|asr|mul|mla|umull|smull)\w*\s+%s," % rx, t2) \
                    and not re.search(r"[, ]%s\b" % rx, t2.partition(",")[2]) and not t2.startswith("ldr%s" % "") * 0:
                break           # written again: a new value
            if not t2 or re.match(r"(?:bl?|bx|blx|b\w\w)\s", t2) and rx in t2.split(None, 1)[1].replace("[", " "):
                ok = ok and not (t2 and re.match(r"(?:bx|blx)\s+" + rx + r"$", t2))
                continue
            mn, _, ops = t2.partition(" ")
            if not re.search(r"\b%s\b" % rx, ops):
                continue
            if mn in ("push", "pop") or mn.startswith(("ldm", "stm")):
                continue        # the callee-saved register's save / restore
            parts = [x.strip() for x in re.split(r",\s*(?![^\[]*\])", ops)]
            if re.fullmatch(r"(?:add|ldr|ldrb|ldrh|ldrsb|ldrsh|str|strb|strh)(?:eq|ne|cs|cc|mi|pl|hs|lo|hi|ls|ge|lt|gt|le)?", mn):
                if mn.startswith("add") and len(parts) == 3 and parts[2] == rx and parts[1] != rx and parts[0] != rx:
                    uses += 1
                    continue
                mm = re.fullmatch(r"\[(\w+), %s\]" % rx, parts[-1]) if len(parts) >= 2 else None
                if mm and mm.group(1) != rx and parts[0] != rx:
                    uses += 1
                    continue
            ok = False
            break
        if ok and uses:
            out[k] = (at, "ldr %s, =0x%X" % (rx, rawval[at]))
    return out


def asm_of(mod, start, end, mode, names, base, sym=None):
    """GNU as text of one function for m2c; sym(value) names a literal pool word (a function or data_ symbol)."""
    img = (ghidra_run.CACHE / "_img" / (mod + ".bin")).read_bytes()
    data = img[start - base:end - base]
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_THUMB if mode == "thumb" else capstone.CS_MODE_ARM)
    md.syntax = capstone.CS_OPT_SYNTAX_DEFAULT
    pool, ins, at = set(), [], start
    jt, jtat, rawval = {}, {}, {}
    if mode != "thumb" and os.environ.get("M2C_JT", "1") != "0":
        jt, jtat = _jump_tables(img, data, start, end, base)      # g6t127: armcc's ldrlo pc table, as add pc
        pool |= set(jt)
    reach, island, last = None, False, end
    if mode != "thumb" and os.environ.get("G6_REACH", "1") != "0":
        # g6t834: only the words control flow reaches are code. (1) a word of the body that is no instruction (a string
        # / data island armcc put inside the function, behind a branch) is skipped like a pool word; (2) so are the
        # words behind the last reachable instruction (pool words only a neighbour function loads: they decoded as
        # junk like "strdeq r0, r1, [r0], -r2", which m2c dies on). Everything else keeps the linear sweep (same asm,
        # same m2c cache key). A dispatch _jump_tables did not resolve: no reach set (as before).
        reach = _reach(md, data, start, end, jt, jtat)
        island = not _decodes(md, data, start, pool)
        if reach:
            last = max(reach)
    while at < end:
        if reach and at not in reach and at not in jt and at not in jtat and (island or at > last):
            at += 4
            continue
        if at in jtat:
            ins.append((at, jtat[at]))
            at += 4
            continue
        if at in jt:
            ins.append((at, "b %s" % jt[at]))
            at += 4
            continue
        if at in pool:
            at += 4
            continue
        got = next(md.disasm(data[at - start:at - start + 4], at, 1), None)
        if got is None:
            return None
        m = re.match(r"(r\d+|sb|sl|fp|ip|lr|sp), \[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$", got.op_str)
        if got.mnemonic.startswith("ldr") and m:
            tgt = ((at + (4 if mode == "thumb" else 8)) & ~3) + int(m.group(2) or "0", 0)
            # g6t834: a pool word of a neighbour function (armcc shares one literal pool between the functions of a
            # section; shared-tail fragments load from the pool behind the next function): the same word, read from
            # the image, only not skipped as part of this body (was: no asm, 51 work rows)
            near = (os.environ.get("G6_FARPOOL", "1") != "0" and mode != "thumb" and base <= tgt
                    and tgt - base + 4 <= len(img) and abs(tgt - at) <= 0x1008)
            if start <= tgt < end or near:
                if start <= tgt < end:
                    pool.add(tgt)
                val = int.from_bytes(img[tgt - base:tgt - base + 4], "little")
                # g6t136: a CRO word the loader fills (0 + static.crs reloc; a pointer into this module's .data)
                far = static_word(mod, tgt) if sym and not val else None
                name = far or (sym and reloc_named(mod, tgt) and sym(val)) or (sym and static_word(mod, tgt, here=True))
                # g6t182: a predicated pool load (ldreq/ldrne: armcc's ternary of two literals) keeps its condition
                cc = got.mnemonic[3:] if got.mnemonic[3:] in CCS else ""
                rawval[at] = val
                ins.append((at, "ldr%s %s, =%s" % (cc, m.group(1), name or "0x%X" % val)))
            else:
                ins.append((at, None))
        elif os.environ.get("M2C_ARM", "1") != "0" and got.mnemonic.startswith("vldr") and re.match(r"([sd]\d+), \[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$",
                                                          got.op_str):
            # g6t109: a float pool word, as the literal the m2c_arm extension reads (the pool is not code)
            m = re.match(r"([sd]\d+), \[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]$", got.op_str)
            tgt = ((at + (4 if mode == "thumb" else 8)) & ~3) + int(m.group(2) or "0", 0)
            n = 8 if m.group(1)[0] == "d" else 4
            if start <= tgt and tgt + n <= end:
                pool |= set(range(tgt, tgt + n, 4))
                val = int.from_bytes(img[tgt - base:tgt - base + n], "little")
                ins.append((at, "%s %s, =0x%X" % (got.mnemonic, m.group(1), val)))
            else:
                ins.append((at, got.mnemonic + " " + got.op_str))
        else:
            ins.append((at, got.mnemonic + " " + got.op_str))
        at += got.size
    if os.environ.get("G6_PCADR", "1") != "0" and mode != "thumb":
        ins = pc_adr(ins, sym)
    if os.environ.get("G6_OFFLIT", "1") != "0":
        ins = offset_literals(ins, rawval)
    labels, out = set(), []
    for k, (at, t) in enumerate(ins):
        if t is None:
            return None
        b = re.match(r"(b\w*|cbn?z|bl|blx)\s+(?:(r\d+), )?#(0x[0-9a-f]+)$", t)
        if b:
            tgt = int(b.group(3), 16)
            if b.group(1) in ("bl", "blx") or not start <= tgt < end:
                name = names.get(tgt) or "sub_%s_%08X" % (mod.replace("code.bin", "main"), main_addr(mod, tgt))
                op, cond = branch_cond(b.group(1))
                nxt = ins[k + 1][0] if k + 1 < len(ins) else None
                if cond and nxt is not None:
                    # g6t125: a conditional call (blne) or conditional tail call (bne out of the function) was
                    # written as an unconditional b: m2c then ended the function there (stub drafts). m2c has no
                    # conditional bl: skip over the call on the inverse condition.
                    labels.add(nxt)
                    out.append((None, "b%s .L%X" % (INVERSE[cond], nxt)))
                t = "%s %s" % ("bl" if op in ("bl", "blx") else "b", name)
            else:
                labels.add(tgt)
                t = "%s %s.L%X" % (b.group(1), (b.group(2) + ", ") if b.group(2) else "", tgt)
        elif t.startswith("b .L"):
            labels.add(int(t[4:], 16))
        out.append((at, t))
    lines = ["%s:" % names.get(start, "f")]
    for at, t in out:
        if at is not None and at in labels:
            lines.append(".L%X:" % at)
        lines.append("\t" + t)
    return "\n".join(lines) + "\n"


INVERSE = {"eq": "ne", "ne": "eq", "hs": "lo", "cs": "cc", "lo": "hs", "cc": "cs", "mi": "pl", "pl": "mi",
           "vs": "vc", "vc": "vs", "hi": "ls", "ls": "hi", "ge": "lt", "lt": "ge", "gt": "le", "le": "gt"}


def branch_cond(mn):
    """(op, cond) of a branch mnemonic: bne -> (b, ne), blne -> (bl, ne), blxeq -> (blx, eq), bl -> (bl, '').
    b+cond is tried first: bls/blt/ble/blo are conditional b, a conditional bl is blls/bllt/blle/bllo."""
    mn = mn.split(".")[0]
    for op in ("b", "bl", "blx"):
        if mn.startswith(op) and mn[len(op):] in INVERSE:
            return op, mn[len(op):]
    return mn, ""


def m2c(asm):
    env = dict(os.environ, PYTHONPATH=M2C, PYTHONDONTWRITEBYTECODE="1")
    r = subprocess.run(["nice", "-n", "19", PY, "-c", "import sys,m2c.main as m;sys.exit(m.main())", "-t", "arm",
                        "--valid-syntax", "/dev/stdin"], input=asm, capture_output=True, text=True, env=env, timeout=60)
    return r.returncode, r.stdout, r.stderr


LOOSE = False


def wrap(c, name):
    c = re.sub(r"(?m)^\?\s", "s32 ", c)
    c = re.sub(r"\?\s*\*", "s32 *", c)
    c = re.sub(r"(?m)^(\w[\w \*]*?\b)%s\(" % re.escape(name), r'extern "C" \1%s(' % name, c, count=1)
    decl = sorted(set(re.findall(r"\b(sub_\w+_[0-9A-F]{8})\(", c)) - {name})
    c = re.sub(r"(?m)^.*/\* extern \*/\s*$", "", c)    # m2c's own guessed prototypes: ours are (...)
    c = re.sub(r"(?m)^#include .*$", "", c)
    if LOOSE:       # C-isms m2c relies on: void * arithmetic, int <-> pointer assignment
        c = re.sub(r"\bvoid \*", "u8 *", c)
        glob = sorted(set(re.findall(r"\b(D_[0-9A-F]{8}|data_\w+)\b", c)))
        c = "".join("extern u8 %s[];\n" % g for g in glob) + c
    return PRE + MACROS + "".join('extern "C" int %s(...);\n' % d for d in decl) + c


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--show")
    ap.add_argument("--loose", action="store_true", help="void * as u8 *, unknown globals as u8 arrays")
    a = ap.parse_args()
    global LOOSE
    LOOSE = a.loose
    t0 = time.time()
    queue = ghidra_run.queue_rows()
    funcs = ghidra_run.functions()
    if a.show:
        mod, main_addr = match.split_where(a.show)
        pick = [(mod, int(r["start"], 16)) for r in funcs[mod] if r["main"] and int(r["main"], 16) == main_addr]
    else:
        pick = autoport.sample(queue, a.n, a.seed, 12, 800)
    rows = {(m, int(r["start"], 16)): r for m, rs in funcs.items() for r in rs}
    global WORK             # g6t98: a work dir per run, removed at exit
    import rundir
    WORK = rundir.make("m2c_work")
    names, todo, why = {}, [], {}
    for mod, start in pick:
        nm = names.setdefault(mod, {int(v, 16): k for k, v in autoport.names_of(mod).items()})
        name = nm.get(start)
        if name and re.match(r"_ZN\d*(nn|nnsh|gl)|_ZN2nn|_ZN3nn|^svc|^nn_|^_Z\d*nn", name):
            why["sdk"] = why.get("sdk", 0) + 1
            continue
        r = rows[(mod, start)]
        base = 0x100000 if mod == "code.bin" else 0
        asm = asm_of(mod, start, int(r["end"], 16), r["mode"], nm, base)
        if asm is None or not name or (mod, start) not in queue:
            why["no asm"] = why.get("no asm", 0) + 1
            continue
        todo.append((mod, start, name, asm))
    t1 = time.time()
    with ThreadPoolExecutor(12) as ex:
        outs = list(ex.map(lambda j: m2c(j[3]), todo))
    t2 = time.time()
    jobs, meta = [], []
    for (mod, start, name, asm), (rc, out, err) in zip(todo, outs):
        if a.show:
            print(asm, out, err[-2000:])
        if rc != 0 or not out.strip():
            k = "m2c error: " + (err.strip().splitlines() or ["?"])[-1][:50]
            why[k] = why.get(k, 0) + 1
            continue
        where = queue[(mod, start)]["where"]
        src = "//! %s %s\n" % (match.canon_where(where), name) + wrap(out, name)
        path = WORK / ("%s_%08X.cpp" % (mod, start))
        jobs.append((str(path), [(match.canon_where(where), name)], src))
        meta.append((mod, start))
    res = match.check_parallel(jobs) if jobs else []
    t3 = time.time()
    st = {}
    near = 0
    for (results, tricks) in res:
        s, diffs, opens, size = results[0]
        st[s] = st.get(s, 0) + 1
        near += s == "differ" and diffs <= 8
    if a.show and res:
        print(Path(jobs[0][0]).read_text()[:3000] if Path(jobs[0][0]).exists() else jobs[0][2][:3000], res[0])
    print("m2c bake: %d picked, %d m2c ok, verdicts %s, near<=8w %d" % (len(pick), len(jobs), st, near))
    print("not judged: %s" % dict(sorted(why.items(), key=lambda x: -x[1])[:12]))
    print("asm %.1f s, m2c %.1f s, compile+judge %.1f s" % (t1 - t0, t2 - t1, t3 - t2))
    timing.log("m2c_bake", t3 - t0, 0, len(pick), "m2c ok %d match %d" % (len(jobs), st.get("match", 0)))


if __name__ == "__main__":
    main()
