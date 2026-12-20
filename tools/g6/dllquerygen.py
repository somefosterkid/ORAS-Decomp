"""g6t560: generator for the Dll interface query function every Dll module exports (family: cmp r1,#5 switch,
selectors 0..4 fill out[0..1] or read/write one module global, default calls an empty logger twice and returns
a failure Result). usage: dllquerygen.py WHERE OUTFILE   (reads the game's code, writes a hand_judge file)
The shape is verified word by word against the game, so a member that differs is refused, not guessed."""
import re, struct, sys, csv
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import config, match, m2c_bake  # noqa

def ldrpc(w, at):
    """address of the literal an `ldr rX,[pc,#imm]` at AT loads (None if the word is another instruction)"""
    if (w & 0x0F7F0000) != 0x051F0000 and (w & 0x0F7F0000) != 0x055F0000 and (w & 0x0F7F0000) != 0x051F0000:
        if (w & 0x0F5F0000) != 0x051F0000:
            return None
    off = w & 0xFFF
    return at + 8 + (off if w & 0x00800000 else -off)

# The shape of the query function this generator rewrites: five fixed words at its head (each is one ARM instruction)
SHAPE = [
    0xE59F2080,     # ldr r2, [pc, #0x80]        literal G (checked as an ldr pc-relative below)
    0xE3510005,     # cmp r1, #5                 query kind in 0..5
    0xE92D4010,     # push {r4, lr}
    0x379FF101,     # ldrcc pc, [pc, r1, lsl #2] jump table for the kinds
    0xEA000015,     # b #+0x5c                   default arm
]
# The other fixed words the shape checks in gen() (W = the 29 words of the function, others are literal loads or branches):
#   0xE5820000 = str r0, [r2]          0xE5921000 = ldr r1, [r2]       0xE5801000 = str r1, [r0]
#   0xE5801004 = str r1, [r0, #4]      0xE3A00000 = mov r0, #0         0xE8BD8010 = pop {r4, pc}
#   W[10] >> 16 == 0xE59F: ldr rX, [pc, #imm]    W[11], W[13], W[20] >> 24 == 0xEA: b (always)

def gen(where, out, callee=None):
    mod = where.rpartition(":")[0]
    image, a, _ = match.locate(where)
    img = config.Image(mod, "as-rev2")
    code = image.bytes(a, 0x90)
    W = [struct.unpack_from("<I", code, i)[0] for i in range(0, len(code), 4)]
    # fixed layout of the 29-word game function
    if W[1:4] != [0xE3510005, 0xE92D4010, 0x379FF101] or W[4] != 0xEA000015:
        return "shape: head"
    lit = {}
    for idx, name in ((0, "G"), (10, "K0"), (17, "A"), (19, "B"), (21, "C"), (23, "D")):
        t = ldrpc(W[idx], a + 4 * idx)
        if t is None:
            return "shape: ldr at %d" % idx
        lit[name] = t
    if W[10] >> 16 != 0xE59F or W[11] >> 24 != 0xEA or W[12] != 0xE5820000 or W[13] >> 24 != 0xEA or W[14] != 0xE5921000 or W[15] != 0xE5801000:
        return "shape: body %s" % [hex(x) for x in W[10:16]]
    if W[18] != 0xE5801000 or W[20] >> 24 != 0xEA or W[22] != 0xE5801000 or W[24] != 0xE5801004 or W[25] != 0xE3A00000 or W[26] != 0xE8BD8010:
        return "shape: body2"
    def sym(at):
        r = img.reloc(at)
        v = struct.unpack("<I", image.bytes(at, 4))[0]
        if r is None:
            return "abs_00000000" if v == 0 else None
        if r[0] != "here":
            return None
        return "data_%s_%08X" % (mod, m2c_bake.main_addr(mod, r[1]))
    names = {k: sym(v) for k, v in lit.items()}
    if None in names.values():
        return "shape: literal names %s" % names
    # the three constants of the default arm
    cons = []
    for idx in (27, 29, 32):
        t = ldrpc(W[idx], a + 4 * idx)
        if t is None:
            return "shape: default %d" % idx
        cons.append(struct.unpack("<I", image.bytes(t, 4))[0])
    d = names["D"]
    if d == names["C"]:
        d = "sub_%s" % d[5:]          # the game has two objects at one address (linker folded); judge name
    ext = sorted({names["K0"], names["A"], names["B"], names["C"]} - {"abs_00000000"})
    s0 = ["extern char abs_00000000[];"] if names["K0"] == "abs_00000000" else []
    cal = callee      # the logger bl is a nop in the game (armlink inlined the empty function): pass its name (see usage)
    if cal is None:
        return "shape: callee name needed"
    s = ['//! %s sub_%s_%08X' % (where, mod, a), '#include "types.h"', '']
    s.append('extern "C" void %s(const char *);' % cal)
    s += ["extern char abs_%08X[];" % c for c in cons[:2]]
    s += s0
    for e in ext:
        s.append("extern s32 %s;" % e)
    if d != names["C"]:
        s.append("extern s32 %s;" % d)
    s.append("extern void *%s;" % names["G"])
    s += ['extern "C" s32 sub_%s_%08X(void **out, u32 sel)' % (mod, a), "{", "    switch (sel) {"]
    s += ["    case 0:", "        out[0] = %s;" % (names["K0"] if names["K0"].startswith("abs_") else "&" + names["K0"]), "        break;",
          "    case 1:", "        %s = out;" % names["G"], "        break;",
          "    case 2:", "        out[0] = %s;" % names["G"], "        break;",
          "    case 3:", "        out[0] = &%s;" % names["A"], "        out[1] = &%s;" % names["B"], "        break;",
          "    case 4:", "        out[0] = &%s;" % names["C"], "        out[1] = &%s;" % d, "        break;",
          "    default:", "        %s(abs_%08X);" % (cal, cons[0]), "        %s(abs_%08X);" % (cal, cons[1]),
          "        return 0x%X;" % cons[2], "    }", "    return 0;", "}", ""]
    Path(out).write_text("\n".join(s))
    return None

NAMES = {"abs_00000000": "DllQuery_NoObject", **{"abs_%08X" % (0x30000000 + o): "DllQuery_TraceStr%03X" % o for o in (0, 0x26, 0x65, 0x85, 0x8B, 0xAB)}}

def land(draft, root):
    """g6t565: turn a draft (abs_ externs) into the port-ready source: include/MOD/MOD_DllQuery.h (the module's
    data externs + trace callee, port fallback) and src/MOD/MOD_ADDR.cpp using include/cro/DllQuery.h."""
    m = re.search(r"^//! (\w+):0x([0-9A-F]+) (\S+)", draft, re.M)
    mod, addr, fn = m.group(1), m.group(2), m.group(3)
    ext = [l for l in draft.splitlines() if l.startswith("extern ") and "abs_" not in l and '"C"' not in l and fn not in l]
    cal = re.search(r'extern "C" void (f_\w+)\(const char \*\);', draft).group(1)
    guard = "INCLUDE_%s_%s_DLLQUERY_H" % (mod.upper(), addr)
    hdr = ["// module data and trace callee used by the Dll interface query %s (g6t565)" % fn,
           "#ifndef " + guard, "#define " + guard, "", '#include "cro/DllQuery.h"', "", "#ifdef __CC_ARM",
           'extern "C" void %s(const char *);' % cal, "#else",
           "static inline void %s(const char *) {}" % cal, "#endif", ""] + ext + ["", "#endif", ""]
    body = draft[draft.index('extern "C" s32 ' + fn):]
    for k, v in NAMES.items():
        body = body.replace(k, v)
    for n, v in enumerate(("DLLQUERY_GET_ROOT", "DLLQUERY_SET_HOST", "DLLQUERY_GET_HOST", "DLLQUERY_GET_TABLE_PAIR_A", "DLLQUERY_GET_TABLE_PAIR_B")):
        body = body.replace("case %d:" % n, "case %s:" % v)
    body = re.sub(r"return 0x[0-9A-F]+;", "return DLLQUERY_RESULT_BAD_SELECTOR;", body)
    hn = "%s/%s_DllQuery_%s.h" % (mod, mod, addr)
    src = ['#include "%s"' % hn, "", "//! %s:0x%s %s" % (mod, addr, fn), body]
    (Path(root) / "include" / mod).mkdir(parents=True, exist_ok=True)
    (Path(root) / "src" / mod).mkdir(parents=True, exist_ok=True)
    (Path(root) / "include" / hn).write_text("\n".join(hdr))
    out = Path(root) / "src" / mod / ("%s_%s.cpp" % (mod, addr))
    out.write_text("\n".join(src))
    return out

if __name__ == "__main__":
    if sys.argv[1] == "--land":      # --land ROOT DRAFT...
        for d in sys.argv[3:]:
            print(land(Path(d).read_text(), sys.argv[2]))
        sys.exit(0)
    r = gen(sys.argv[1], sys.argv[2], sys.argv[3] if len(sys.argv) > 3 else None)
    print(r or "ok")
