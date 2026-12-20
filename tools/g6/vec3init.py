"""vec3init (g6t327): the Vec3Init quirk (g6t319, docs/g6/IDIOMS.md): the game's "mov rN, sp (add rN, sp, #K);
vstmia rN, {sA-sC}; ldm rN, {..}" with no call is "dst = Vec3Init(x, y, z)", an out-of-line constructor
armlink inlined and dropped (src/<prog>/removed/Vec3Init.cpp). This module
  scan       every game ARM function with the vstmia-to-sp + ldm site (raw words, cached per image)
  variants   rewrites a draft's three float stores to consecutive words of one base (x, y, z at +0/+4/+8,
             member .x/.y/.z, M2C_FIELD(b, f32 *, K..K+8), b[i..i+2]) into "dst = Vec3Init(x, y, z);" when the
             game function has the site; a draft temp "Vec3 t; t.x=..; t.y=..; t.z=..; dst = t;" too.
  python3 -I tools/g6/vec3init.py scan [--list]
  python3 -I tools/g6/vec3init.py --rescore [--limit=N] [WHERE...]
  python3 -I tools/g6/vec3init.py WHERE...      # show the variant diffs of a bestof row
"""
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "vec3init"
LABEL = "v3i"
_SITES = None
KIND = "sp"          # g6t412: "sp" (stack temp + ldm copy) or "inplace" (vstmia r0 = &obj->field, vec3set.py)
STMT = "%s = Vec3Init(%s);"     # the replacement statement of a destination and the three values
_ISITES = None


def _inplace_sites(data, start, body):
    """[(offset, 0, K, first s reg, 0)] of the in-place setter sites: vstmia r0, {s..} (3 regs) with r0 = rX + K
    (add r0, rX, #K / mov r0, rX / unknown: K = -1), not the stack temp and not the ldm copy"""
    out = []
    n = body // 4
    ws = struct.unpack_from("<%dI" % n, data, start) if n else ()
    for i in range(1, n):
        w = ws[i]
        if (w & 0x0FBFFFFF) != 0x0C800A03 or (w >> 28) == 0xF or (w >> 16) & 15 != 0:
            continue
        if i + 1 < n and (ws[i + 1] & 0x0FFF0000) == 0x08900000:
            continue
        off = -1
        for j in range(i - 1, max(i - 7, -1), -1):
            pv = ws[j]
            if pv & 0x0FFFFFFF == 0x01A0000D or pv & 0x0FFFF000 == 0x028D0000:
                off = -2                                         # r0 = sp...: the stack temp shape
                break
            if pv & 0x0FFFFFF0 == 0x01A00000 and (pv >> 12) & 15 == 0:
                off = 0                                          # mov r0, rX
                break
            if (pv & 0x0FE00000) == 0x02800000 and (pv >> 12) & 15 == 0:     # add r0, rX, #imm
                rot = ((pv >> 8) & 15) * 2
                imm = pv & 255
                off = ((imm >> rot) | (imm << (32 - rot))) & 0xFFFFFFFF if rot else imm
                break
            if (pv >> 25) & 7 == 5:
                break
        if off == -2:
            continue
        out.append((i * 4, 0, off, ((w >> 12) & 15) * 2 + ((w >> 22) & 1), 0))
    return out


def _word_sites(data, start, body):
    """[(offset, base reg, sp offset, first s reg, ldm reglist)] in data[start:start+body]"""
    out = []
    n = body // 4
    ws = struct.unpack_from("<%dI" % n, data, start) if n else ()
    for i in range(1, n - 1):
        w = ws[i]
        # vstmia rN, {sD..} (P=0 U=1 W=0, cp10, imm8 = 3): cond 1100 1D00 Rn Vd 1010 00000011
        if (w & 0x0FB00FFF) != 0x0C800A03 or (w >> 28) == 0xF:
            continue
        rn = (w >> 16) & 15
        sd = ((w >> 12) & 15) * 2 + ((w >> 22) & 1)
        nx = ws[i + 1]
        if (nx & 0x0FFF0000) != (0x08900000 | rn << 16):        # ldm rN, {..} (no writeback)
            continue
        off = None
        for j in range(i - 1, max(i - 7, -1), -1):               # the sp address set a few words above
            pv = ws[j]
            if pv & 0x0FFFFFFF == (0x01A0000D | rn << 12):       # mov rN, sp
                off = 0
            elif pv & 0x0FFFF000 == (0x028D0000 | rn << 12):     # add rN, sp, #imm
                rot = ((pv >> 8) & 15) * 2
                imm = pv & 255
                off = ((imm >> rot) | (imm << (32 - rot))) & 0xFFFFFFFF if rot else imm
            elif (pv >> 25) & 7 in (5, 6, 7) or (pv >> 28) == 0xF:   # branch / coprocessor: no core rd
                if (pv >> 25) & 7 == 5:
                    break
                continue
            elif (pv >> 12) & 15 == rn and ((pv >> 26) & 3 == 0 or ((pv >> 26) & 3 == 1 and pv >> 20 & 1)):
                break                                            # rN written by something else
            elif (pv >> 25) & 7 == 4 and pv >> 20 & 1 and pv >> rn & 1:
                break                                            # ldm into rN
            else:
                continue
            break
        if off is None:
            continue
        out.append((i * 4, rn, off, sd, nx & 0xFFFF))
    return out


def scan():
    """{where: [(rev2 address, base reg, sp offset, first s reg, ldm reglist)]} of every game ARM function"""
    global _SITES, _ISITES
    if KIND == "inplace":
        if _ISITES is not None:
            return _ISITES
    elif _SITES is not None:
        return _SITES
    import match
    t0 = time.time()
    out = {}
    for mod, funcs in match.functable.table().items():
        for main, ent in funcs.items():
            if ent[2] != "arm" or not 12 <= ent[1] < 1 << 16:
                continue
            where = "0x%08X" % main if mod == "code.bin" else "%s:0x%08X" % (mod, main)
            try:
                image, addr, _ = match.locate(where)
                data = image.bytes(addr, ent[1])
            except (Exception, SystemExit):     # noqa: BLE001 (outside the image)
                continue
            if b"\x0a" not in data:
                continue
            s = (_inplace_sites if KIND == 'inplace' else _word_sites)(data, 0, len(data) & ~3)
            if s:
                out[where] = [(addr + o, rn, off, sd, rl) for o, rn, off, sd, rl in s]
    if KIND == "inplace":
        _ISITES = out
    else:
        _SITES = out
    print("vec3init scan: %d functions, %d sites (%.1f s)" % (len(out), sum(map(len, out.values())),
                                                              time.time() - t0), file=sys.stderr, flush=True)
    return out


SR = re.compile(r"\bs(\d+)\b")
RR = re.compile(r"\br(\d+)\b")
_GAME = {}


def game_sites(where):
    """[(dest offsets {K}, [x, y, z sources])] of the function's Vec3Init sites; a source is ('const', literal),
    ('param', i) (the incoming sI) or None"""
    if (KIND, where) in _GAME:
        return _GAME[KIND, where]
    out = []
    sites = scan().get(where)
    if sites:
        try:
            import match
            from scout_g6t162 import _flit
            image, addr, main = match.locate(where)
            mod = image.name[:-4] if image.name.endswith(".cro") else image.name
            ent = match.functable.table()[mod][main]
            dis = sorted(match.disasm(image.bytes(addr, ent[1]), addr).items())
            k0 = dis[0][0] if dis else 0
            ins = [(addr + o - k0, str(t)) for o, t in dis]
            at = {a: i for i, (a, _) in enumerate(ins)}
            for sa, rn, spoff, sd, rl in sites:
                i = at.get(sa)
                if i is None:
                    continue
                src = {k: ("param", k) for k in range(16)}
                for off, t in ins[:i]:
                    mn, _, ops = t.partition(" ")
                    parts = [x.strip() for x in re.split(r",\s*(?![^\[{]*[\]}])", ops)] if ops else []
                    if mn.startswith(("bl", "blx")) or mn.startswith(("vpop", "vldm")):
                        for k in list(src):
                            if mn.startswith("bl") or "s%d" % k in ops:
                                src[k] = None
                        continue
                    if not mn.startswith("v") or mn.startswith(("vstr", "vstm", "vpush", "vcmp")) or not parts:
                        continue
                    d = SR.fullmatch(parts[0])
                    if not d:
                        continue
                    d = int(d.group(1))
                    s = None
                    if mn in ("vmov.f32", "vmov") and len(parts) == 2 and SR.fullmatch(parts[1]):
                        s = src.get(int(parts[1][1:]))
                    elif mn.startswith("vldr") and len(parts) == 2:
                        m = re.fullmatch(r"\[pc(?:, #(-?0x[0-9a-f]+|-?\d+))?\]", parts[1])
                        if m:
                            p = ((off + 8) & ~3) + (int(m.group(1), 0) if m.group(1) else 0)
                            lit = _flit(struct.unpack("<I", image.bytes(p, 4))[0])
                            s = ("const", lit) if lit else None
                    elif mn == "vmov.f32" and len(parts) == 2 and parts[1].startswith("#"):
                        s = ("const", repr(float(parts[1][1:])) + "f")
                    src[d] = s
                ks = set()
                if KIND == "inplace":
                    out.append(({spoff} if spoff >= 0 else set(), [src.get(sd + j) for j in range(3)]))
                    continue
                regs = [int(x) for x in RR.findall(ins[i + 1][1].partition(" ")[2])][1:]   # the ldm list
                third = None
                for off, t in ins[i + 2:i + 12]:
                    mn, _, ops = t.partition(" ")
                    m = re.fullmatch(r"r(\d+), \[r0, #(?:8|0x8)\]", ops)
                    if mn == "ldr" and m:
                        third = int(m.group(1))
                    m = re.fullmatch(r"r(\d+), \[r(\d+)(?:, #(0x[0-9a-f]+|\d+))?\]", ops)
                    if mn == "str" and m and (int(m.group(1)) == third or (len(regs) == 3 and int(m.group(1)) == regs[2])):
                        ks.add(int(m.group(3) or "0", 0) - 8)
                    m = re.fullmatch(r"r(\d+), r(\d+), #(0x[0-9a-f]+|\d+)", ops)
                    if mn == "add" and m:
                        ks.add(int(m.group(3), 0))
                    m = re.fullmatch(r"r(\d+), \{", ops[:ops.find("{") + 1] if "{" in ops else "")
                    if mn == "stm" and m:
                        ks.add(0)
                out.append((ks, [src.get(sd + j) for j in range(3)]))
        except Exception:                # noqa: BLE001 (an unreadable game function: no sites)
            out = []
    _GAME[KIND, where] = out
    return out


SIZE = {"undefined": 1, "undefined1": 1, "byte": 1, "char": 1, "u8": 1, "s8": 1, "sbyte": 1, "bool": 1,
        "undefined2": 2, "ushort": 2, "short": 2, "u16": 2, "s16": 2,
        "undefined4": 4, "uint": 4, "int": 4, "u32": 4, "s32": 4, "float": 4, "f32": 4, "ulong": 4,
        "undefined3": 4, "code": 1}
W4 = {"undefined4", "uint", "int", "u32", "s32", "float", "f32", "ulong", "undefined3"}
NUM = r"(0x[0-9a-fA-F]+|\d+)"
MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\S+)", re.M)


def _decls(text):
    """{name: pointee type} and {name: type} of the draft's pointer / scalar declarations"""
    ptr, typ = {}, {}
    for m in re.finditer(r"\b(\w+)\s*\*\s*(\w+)\s*(?=[,;)=\[])", text):
        ptr.setdefault(m.group(2), m.group(1))
    for m in re.finditer(r"(?:^|[(,;{]|\n)\s*(?:const\s+)?(\w+)\s+(\w+)\s*(?=[,;)=])", text):
        typ.setdefault(m.group(2), m.group(1))
    return ptr, typ


def _lhs(lhs, ptr):
    """(base, byte offset) of a 4-byte store target, or None"""
    lhs = lhs.strip()
    m = re.fullmatch(r"(\w+)\[%s\]" % NUM, lhs)
    if m and ptr.get(m.group(1)) in W4:
        return m.group(1), int(m.group(2), 0) * 4
    m = re.fullmatch(r"\*\s*(\w+)", lhs)
    if m and ptr.get(m.group(1)) in W4:
        return m.group(1), 0
    m = re.fullmatch(r"\*\s*\((\w+)\s*\*\)\s*\((\w+)\s*\+\s*%s\)" % NUM, lhs)
    if m and m.group(1) in W4 and ptr.get(m.group(2)) in SIZE:
        return m.group(2), int(m.group(3), 0) * SIZE[ptr[m.group(2)]]
    m = re.fullmatch(r"\*\s*\((\w+)\s*\*\)\s*\(\s*\((?:int|uint|s32|u32|char\s*\*|u8\s*\*|s8\s*\*)\)\s*(\w+)\s*\+\s*%s\)" % NUM,
                     lhs)
    if m and m.group(1) in W4:
        return m.group(2), int(m.group(3), 0)
    m = re.fullmatch(r"M2C_FIELD\((\w+),\s*(\w+)\s*\*,\s*%s\)" % NUM, lhs)
    if m and m.group(2) in W4:
        return m.group(1), int(m.group(3), 0)
    return None


def _flt(rhs, typ):
    """the float expression a store's value stands for, or None"""
    rhs = rhs.strip()
    m = re.fullmatch(r"\(?\s*(?:0x[0-9a-fA-F]+|\d+)\s*\)?", rhs)
    if m:
        v = int(rhs.strip("() "), 0)
        if v >> 32:
            return None
        f = struct.unpack("<f", struct.pack("<I", v))[0]
        if f != f or abs(f) == float("inf"):
            return None
        r = repr(f)
        if struct.unpack("<I", struct.pack("<f", float(r)))[0] != v:
            return None
        return (r if "e" in r or "." in r else r + ".0") + "f"
    if re.fullmatch(r"-?\d+\.\d*(?:e[-+]?\d+)?f?", rhs):
        return rhs if rhs.endswith("f") else rhs + "f"
    if re.fullmatch(r"\w+", rhs) and typ.get(rhs) in ("float", "f32"):
        return rhs
    return None


def _same(a, b):
    try:
        return float(a.rstrip("f")) == float(b.rstrip("f"))
    except ValueError:
        return False


def _dst(line, base, k):
    """the Vec3 destination written in the draft's own idiom of its x store (same units, so the keys stay)"""
    lhs = line.split("=", 1)[0].strip()
    m = re.fullmatch(r"(\w+)\[(0x[0-9a-fA-F]+|\d+)\]", lhs)
    if m:
        return "*(Vec3 *)(%s + %s)" % (m.group(1), m.group(2))
    m = re.fullmatch(r"M2C_FIELD\((\w+),\s*\w+\s*\*,\s*(\S+)\)", lhs)
    if m:
        return "M2C_FIELD(%s, Vec3 *, %s)" % (m.group(1), m.group(2))
    m = re.fullmatch(r"\*\s*\(\w+\s*\*\)\s*(\(.*\))", lhs)
    if m:
        return "*(Vec3 *)" + m.group(1)
    return "*(Vec3 *)%s" % base


def rewrite(text, place="first"):
    """the draft with each three-store Vec3 the game builds with Vec3Init replaced by one Vec3Init assignment"""
    mk = MARK.search(text)
    if not mk:
        return text
    where = ("%s:0x%s" % (mk.group(1), mk.group(2))) if mk.group(1) else "0x" + mk.group(2)
    gs = game_sites(where)
    if not gs:
        return text
    ptr, typ = _decls(text)
    lines = text.split("\n")
    st = []          # (line index, base, offset, rhs)
    for i, l in enumerate(lines):
        m = re.fullmatch(r"(\s*)([^=;{}]+?)\s*=\s*([^=;][^;]*);\s*", l)
        if not m:
            continue
        t = _lhs(m.group(2), ptr)
        if t:
            st.append((i, t[0], t[1], m.group(3)))
    edits = {}       # line index -> new line (None: removed)
    used = set()
    for ks, srcs in gs:
        done = False
        known = sum(1 for s in srcs if s and s[0] == "const")
        cand = sorted(ks) if ks else sorted({o for _, _, o, _ in st}) if known == 3 else []
        for k in cand:                   # no copy offset read from the game: any triple with the game's 3 constants
            for base in sorted({b for _, b, o, _ in st if o == k}):
                trip = []
                for j in range(3):
                    c = [x for x in st if x[1] == base and x[2] == k + 4 * j and x[0] not in used]
                    if not c:
                        break
                    trip.append(c[-1] if place == "last" else c[0])
                if len(trip) < 3:
                    continue
                vals = []
                for (i, _, _, rhs), s in zip(trip, srcs):
                    v = _flt(rhs, typ)
                    if s and s[0] == "const":
                        if v is not None and not _same(v, s[1]):
                            v = "BAD"
                        elif v is None and not (re.fullmatch(r"\w+", rhs.strip()) and rhs.strip() in typ):
                            v = "BAD"            # a guessed offset: only literals and the draft's own locals
                        elif v is None:
                            v = s[1]
                    vals.append(v)
                if None in vals or "BAD" in vals or len({re.match(r"\s*", lines[x[0]]).group(0) for x in trip}) > 1:
                    continue                     # an unknown value, or the three stores in different blocks
                lines_i = sorted(x[0] for x in trip)
                at = lines_i[0] if place == "first" else lines_i[-1]
                ind = re.match(r"\s*", lines[at]).group(0)
                dst = _dst(lines[trip[0][0]], base, k)
                for i in lines_i:
                    edits[i] = None
                    used.add(i)
                edits[at] = ind + STMT % (dst, ", ".join(vals))
                done = True
                break
            if done:
                break
    if not edits:
        return text
    out = [edits.get(i, l) for i, l in enumerate(lines) if edits.get(i, l) is not None]
    new = "\n".join(out)
    if '#include "Vec3.h"' not in new:
        new = re.sub(r'(#include "types.h"\n)', r'\1#include "Vec3.h"\n', new, count=1)
        if '#include "Vec3.h"' not in new:
            new = '#include "Vec3.h"\n' + new if not new.startswith("//!") else \
                new.replace("\n", '\n#include "Vec3.h"\n', 1)
    return new


EDITS = [("first", lambda t: rewrite(t, "first")), ("last", lambda t: rewrite(t, "last"))]


def variants(text):
    """[(label, new text)]: the Vec3Init rewrite with the assignment at the first / the last of the three stores"""
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:       # noqa: BLE001 (a draft the light parser does not follow)
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    if sys.argv[1:2] == ["scan"]:
        s = scan()
        if "--list" in sys.argv:
            for w, v in sorted(s.items()):
                print(w, " ".join("%X/r%d/sp+%d/s%d/%04X" % x for x in v))
        return
    import scout_g6t162 as S
    S.ORIGIN, S.LABEL, S.EDITS, S.variants = ORIGIN, LABEL, EDITS, variants   # reuse the scout's driver
    if "--rescore" in sys.argv:          # every differ/error bestof row of a function with the game's site
        import farfix
        import poolsize
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = {a for a in sys.argv[1:] if not a.startswith("--")}
        sites = scan()
        farfix.rescore(wk[0] if wk else poolsize.workers(300), lim[0] if lim else 0, only or None, True, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: r["where"] in sites)
        return
    S.main()


if __name__ == "__main__":
    main()
