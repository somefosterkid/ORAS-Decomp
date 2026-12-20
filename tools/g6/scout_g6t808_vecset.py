"""scout_g6t808_vecset (g6t808, rule:content): the game's linker-inlined vector setters, from the GAME's sites.

g6t808 gap census (13,318 work-scope differ rows): the game has 2,173 in-place 'vstmia r0, {s0, s1, s2}' sites and
473 on a stack object ('mov/add r0, sp'), our kept drafts 692 / 89; four floats 241 against 19, two 176 against 85.
Each site is an OUT-OF-LINE setter (Vec3::Set, Vec4::Set; include/Vec3.h, MathTypes.h, src/<prog>/removed/) whose one
instruction armlink put in place of the call: the values are call arguments, so the game moves them into s0..sN-1
('vmov.f32 s2, s0; vmov.f32 s1, s0': 6.4k such moves missing in ours) and stores them with one vstmia, where N member
stores compile to N vstr. vec3set / vec3init / stkvec / fltagg each know one draft spelling and one game shape; 478 of
the 628 rows short of a three-float site got no variant from them.

This module is driven by the game site count alone and takes every spelling of N consecutive float stores:
  M2C_FIELD(B, f32 *, K) = a;        *(float *)(B + K) = a;        B[i] = a;  (f32 words)        V.x = a; / P->x = a;
  N consecutive statements (nothing between), one base, offsets K, K+4, .. in any order, become
  M2C_FIELD(B, Vec3 *, K).Set(a, b, c);     (*(Vec3 *)(B + K)).Set(a, b, c);     (*(Vec3 *)&B[i]).Set(a, b, c);
  V.Set(a, b, c);
  ((f32 *)B)[i] = a; -> (*(Vec3 *)&((f32 *)B)[i]).Set(..);   B.m_K = <float literal or (f32) cast>; -> (*(Vec3 *)&B.m_K).Set(..)
  split stack floats (m2c 'f32 sp40; f32 sp44; f32 sp48;', Ghidra 'float fStack_50; fStack_4c; fStack_48;' set by three
  consecutive statements) become ONE local 'Vec3 vs_sp40;': the stores vs_sp40.Set(a, b, c), every other use the member
  (sp44 -> vs_sp40.y, &sp40 -> &vs_sp40.x: the same types as before).
Kept meaning: a right-hand side with a call, an assignment or a read of the destination words leaves the run alone
(Set evaluates all values before the first store); an integer word store takes part only as a literal, written as
the float with the same bits. Only functions where the game has more N-float sites than the draft has Set calls.
Labels: vsa (every run), vsk (only runs whose K the game adds to r0 before the vstmia), vsN (run N alone; first / last
when there are more than six), vsi / vsiN (the game has a stack site: 'D = Vec3Init(a, b, c);', vec3init's shape).
  python3 -I tools/g6/scout_g6t808_vecset.py FILE...     # print the game sites and the variants' edits
"""
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout_g6t808_vecset", "vs"
TYPES = {2: None, 3: "Vec3", 4: "Vec4"}          # N floats -> the shared type with an out-of-line Set (None: not yet)
_MARK = re.compile(r"^//! (?:(\w+):)?0x([0-9A-Fa-f]+) (\w+)", re.M)
_GAME = {}
NUM = r"(0x[0-9A-Fa-f]+|\d+)"
W4 = r"(f32|float|s32|u32|int|uint|undefined4|M2C_UNK|M2C_UNK32)"
FLT = ("f32", "float")
_STM = re.compile(r"^(\s*)(.+?) = (.+);\s*$")
_LV_M2C = re.compile(r"^M2C_FIELD\((.+), " + W4 + r" \*, " + NUM + r"\)$")
_LV_PTR = re.compile(r"^\*\(" + W4 + r" \*\)\((.+) \+ " + NUM + r"\)$")
_LV_PTR0 = re.compile(r"^\*\(" + W4 + r" \*\)\(?(\w+)\)?$")
_LV_IDX = re.compile(r"^(\w+)\[" + NUM + r"\]$")
_LV_MEM = re.compile(r"^(.+?)(\.|->)([xyzw])$")
_LV_CIDX = re.compile(r"^\(\((f32|float) \*\)(\w+)\)\[" + NUM + r"\]$")
_LV_FLD = re.compile(r"^(.+?)(\.|->)m_([0-9A-Fa-f]+)$")
_LV_LOC = re.compile(r"^(?:(sp)([0-9A-F]+)|(fStack_|local_)([0-9a-f]+))$")
_FLTRHS = re.compile(r"^(?:-?\d+\.\d*(?:e-?\d+)?f|\((?:f32|float)\)\s*\S.*)$")
_CALL = re.compile(r"\b(?!M2C_FIELD\b|M2C_BITWISE\b|sizeof\b)[A-Za-z_]\w*\s*\(")
_INTLIT = re.compile(r"^(?:\((?:s32|u32|int|uint|undefined4)\)\s*)?(-?(?:0x[0-9A-Fa-f]+|\d+))[uU]?$")
_VST = re.compile(r"^vstmia r0, \{s0(?:, s1)(, s2)?(, s3)?\}$")


_INIT = re.compile(r"^(\s*)(M2C_FIELD\(.*\)|\(\*\(Vec3 \*\).*\))\.Set\((.*)\);$")


def _where(text):
    m = _MARK.search(text)
    if not m:
        return None
    return ("%s:0x%s" % (m.group(1), m.group(2))) if m.group(1) else "0x" + m.group(2)


def game_sites(where):
    """{N: [K or None, ...]} of the game function's setter sites: 'vstmia r0, {s0..sN-1}'; K is the immediate of an
    'add r0, rX, #K' (0 for 'mov r0, rX') right above when rX is not sp, else None. Cached per where; {} when unknown."""
    if where in _GAME:
        return _GAME[where]
    out = {}
    try:
        import match
        image, addr, main = match.locate(where)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = match.functable.table().get(mod, {}).get(main)
        if ent is not None and 0 < ent[1] < 1 << 16:
            d = match.disasm(image.bytes(addr, ent[1]), addr)
            lines = [str(d[o]) for o in sorted(d)]
            for i, t in enumerate(lines):
                m = _VST.match(t)
                if not m:
                    continue
                n = 2 + bool(m.group(1)) + bool(m.group(2))
                if n == 3 and m.group(2) and not m.group(1):
                    continue
                k = None
                for j in range(i - 1, max(-1, i - 9), -1):
                    a = re.match(r"^add r0, (r\d+|sb|sl|fp|ip|lr), #" + NUM + "$", lines[j])
                    if a:
                        k = int(a.group(2), 0)
                        break
                    if re.match(r"^mov r0, (r\d+|sb|sl|fp|ip|lr)$", lines[j]):
                        k = 0
                        break
                    if re.match(r"^(add|mov) r0, ", lines[j]) or lines[j].startswith(("bl", "b ")):
                        break
                out.setdefault(n, []).append(k)
    except (Exception, SystemExit):    # match.locate exits on a where it can not place
        out = {}
    _GAME[where] = out
    return out


def float_literal(bits):
    """the shortest C float literal with exactly these bits; None for a NaN, an infinity or a denormal"""
    bits &= 0xFFFFFFFF
    exp = (bits >> 23) & 0xFF
    if exp == 0xFF or (exp == 0 and bits & 0x7FFFFF):
        return None
    f = struct.unpack("<f", struct.pack("<I", bits))[0]
    for p in range(1, 10):
        s = "%.*g" % (p, f)
        if struct.pack("<f", float(s)) == struct.pack("<I", bits):
            break
    else:
        return None
    if "." not in s and "e" not in s:
        s += ".0"
    return s + "f"


def _decl_w4(text, name):
    """True when NAME is declared as a pointer to or an array of 4-byte words"""
    return bool(re.search(r"\b" + W4 + r"\s*\*\s*" + re.escape(name) + r"\b", text)
                or re.search(r"\b" + W4 + r"\s+" + re.escape(name) + r"\s*\[", text))


def _decl_type(text, name):
    m = re.search(r"\b" + W4 + r"\s*\*?\s*" + re.escape(name) + r"\b", text)
    return m.group(1) if m else None


def parse_lv(lv, text):
    """(base key, byte offset, word type, kind, pieces) of a 4-byte word lvalue, or None"""
    m = _LV_M2C.match(lv)
    if m:
        return ("m2c:" + m.group(1), int(m.group(3), 0), m.group(2), "m2c", (m.group(1),))
    m = _LV_PTR.match(lv)
    if m:
        return ("ptr:" + m.group(2), int(m.group(3), 0), m.group(1), "ptr", (m.group(2),))
    m = _LV_PTR0.match(lv)
    if m:
        return ("ptr:" + m.group(2), 0, m.group(1), "ptr0", (m.group(2),))
    m = _LV_IDX.match(lv)
    if m and _decl_w4(text, m.group(1)):
        return ("idx:" + m.group(1), 4 * int(m.group(2), 0), _decl_type(text, m.group(1)), "idx", (m.group(1),))
    m = _LV_MEM.match(lv)
    if m and not re.search(r"[^\w.\->\[\]()* ,+]", m.group(1)):
        return ("mem:" + m.group(1) + m.group(2), 4 * "xyzw".index(m.group(3)), "f32", "mem", (m.group(1), m.group(2)))
    m = _LV_CIDX.match(lv)
    if m:
        return ("cidx:" + m.group(2), 4 * int(m.group(3), 0), "f32", "cidx", (m.group(2),))
    m = _LV_FLD.match(lv)
    if m and not re.search(r"[^\w.\->\[\]]", m.group(1)):
        return ("fld:" + m.group(1) + m.group(2), int(m.group(3), 16), "fld", "fld", (m.group(1), m.group(2)))
    m = _LV_LOC.match(lv)
    if m and re.search(r"^\s*(?:f32|float)\s+" + re.escape(lv) + r"\s*;", text, re.M):
        if m.group(1):
            return ("loc:sp", int(m.group(2), 16), "f32", "loc", (lv,))
        return ("loc:" + m.group(3), -int(m.group(4), 16), "f32", "loc", (lv,))
    return None


def _value(rhs, typ):
    """the float expression of a store's right-hand side, or None when the store can not join a Set"""
    rhs = rhs.strip()
    if typ == "fld":             # a member of unknown type: only a float literal or a float cast proves a float word
        return rhs if _FLTRHS.match(rhs) and not _CALL.search(rhs) and "=" not in rhs else None
    if typ in FLT:
        if _CALL.search(rhs) or re.search(r"(?<![=!<>])=(?!=)|\+\+|--", rhs):
            return None
        return rhs
    m = _INTLIT.match(rhs)
    if not m:
        return None
    return float_literal(int(m.group(1), 0))


def _reads_dest(rhs, base, lo, hi):
    """True when RHS may read the destination words [lo, hi) of BASE (any mention we can not prove disjoint)"""
    name = base.split(":", 1)[1]
    core = re.sub(r"(\.|->)$", "", name)
    if not re.search(r"(?<!\w)" + re.escape(core) + r"(?!\w)", rhs):
        return False
    rest = rhs
    for m in re.finditer(r"M2C_FIELD\(" + re.escape(core) + r", \w+ \*, " + NUM + r"\)", rhs):
        k = int(m.group(1), 0)
        if lo <= k < hi or lo < k + 4 <= hi:
            return True
        rest = rest.replace(m.group(0), "")
    return bool(re.search(r"(?<!\w)" + re.escape(core) + r"(?!\w)", rest))


def _dest(kind, pieces, k, typ, n):
    vt = TYPES[n]
    if kind == "m2c":
        return "M2C_FIELD(%s, %s *, %s)" % (pieces[0], vt, ("0x%X" % k) if k > 9 else str(k))
    if kind in ("ptr", "ptr0"):
        return "(*(%s *)(%s + 0x%X))" % (vt, pieces[0], k) if k else "(*(%s *)(%s))" % (vt, pieces[0])
    if kind == "idx":
        return "(*(%s *)&%s[%d])" % (vt, pieces[0], k // 4)
    if kind == "cidx":
        return "(*(%s *)&((f32 *)%s)[%d])" % (vt, pieces[0], k // 4)
    if kind == "fld":
        return "(*(%s *)&%s%sm_%X)" % (vt, pieces[0], pieces[1], k)
    return None


def runs(text, sizes, gks=None):
    """[(first line index, n, replacement line, K)] of the N-store runs of TEXT's function bodies, largest N first,
    non-overlapping; sizes: the N values wanted; gks: {N: the game's K values} (integer-literal runs need their K)"""
    lines = text.split("\n")
    parsed = []
    for ln in lines:
        m = _STM.match(ln)
        p = None
        if m and not m.group(2).lstrip().startswith(("return", "if", "for", "while", "//")):
            lv = m.group(2).strip()
            if re.match(r"^[\w:]+[\s\*]+[\w\s\*]*\w+$", lv):
                lv = None            # a declaration with an initializer
            p = parse_lv(lv, text) if lv else None
        parsed.append((m, p))
    out, used, locs = [], set(), {}
    for n in sorted(sizes, reverse=True):
        if not TYPES.get(n):
            continue
        for i in range(len(lines) - n + 1):
            if any(j in used for j in range(i, i + n)):
                continue
            ps = [parsed[j] for j in range(i, i + n)]
            if any(p is None for _, p in ps):
                continue
            base = ps[0][1][0]
            if any(p[0] != base for _, p in ps):
                continue
            offs = sorted(p[1] for _, p in ps)
            if offs != [offs[0] + 4 * q for q in range(n)]:
                continue
            kind = ps[0][1][3]
            if kind == "mem":
                if offs[0] != 0 or n > 4:
                    continue
            vals = {}
            ok = True
            names = [p[4][0] for _, p in sorted(ps, key=lambda q: q[1][1])] if kind == "loc" else []
            for m, p in ps:
                v = _value(m.group(3), p[2])
                if v is None:
                    ok = False
                elif kind == "loc":
                    ok = not any(re.search(r"\b" + re.escape(x) + r"\b", m.group(3)) for x in names)
                else:
                    ok = not _reads_dest(m.group(3), base, offs[0], offs[0] + 4 * n)
                if not ok:
                    break
                vals[p[1]] = v
            if not ok:
                continue
            if not any(p[2] in FLT + ("fld",) for _, p in ps):
                # integer literals only (same bits as floats): a setter only where the game sets exactly these words
                if kind not in ("m2c", "ptr", "ptr0", "idx") or offs[0] not in (gks or {}).get(n, ()):
                    continue
            args = ", ".join(vals[o] for o in offs)
            ind = ps[0][0].group(1)
            ren = None
            if kind == "mem":
                b, sep = ps[0][1][4]
                stmt = "%s%s%sSet(%s);" % (ind, b, sep, args)
            elif kind == "loc":
                vec = "vs_" + names[0]
                want = {x: vec + "." + "xyzw"[q] for q, x in enumerate(names)}
                if any(locs.get(x, want[x]) != want[x] for x in names) or (
                        not all(x in locs for x in names) and any(x in locs for x in names)):
                    continue             # a word of another vector already
                locs.update(want)
                ren = (tuple(names), vec)
                stmt = "%s%s.Set(%s);" % (ind, vec, args)
            else:
                stmt = "%s%s.Set(%s);" % (ind, _dest(kind, ps[0][1][4], offs[0], None, n), args)
            out.append((i, n, stmt, offs[0], ren))
            used.update(range(i, i + n))
    return sorted(out, key=lambda r: r[0])


def apply(text, picks):
    lines = text.split("\n")
    for i, n, stmt, _, _ in sorted(picks, key=lambda r: -r[0]):
        lines[i:i + n] = [stmt]
    new = "\n".join(lines)
    for names, vec in sorted({p[4] for p in picks if p[4]}):
        vt = TYPES[len(names)]
        for q, x in enumerate(names):          # the declarations: the first becomes the vector, the others go
            d = re.compile(r"^(\s*)(?:f32|float)\s+" + re.escape(x) + r"\s*;[^\n]*\n", re.M)
            new = d.sub((lambda m: "%s%s %s;\n" % (m.group(1), vt, vec)) if q == 0 else "", new, count=1)
            new = re.sub(r"(?<![\w.])" + re.escape(x) + r"\b", vec + "." + "xyzw"[q], new)
    for n in sorted({p[1] for p in picks}):
        inc = '#include "Vec3.h"' if n == 3 else '#include "MathTypes.h"'
        if inc not in new:
            m = re.search(r'^#include "types\.h"[^\n]*\n', new, re.M)
            new = new[:m.end()] + inc + "\n" + new[m.end():] if m else inc + "\n" + new
    return new


def plan(text):
    """(game sites, wanted sizes, runs)"""
    where = _where(text)
    g = game_sites(where) if where else {}
    have = len(re.findall(r"(?:\.|->)Set\(", text)) + len(re.findall(r"\bVec3Init\(", text))
    sizes = [n for n, ks in g.items() if TYPES.get(n) and len(ks) > (have if n == 3 else 0)]
    return g, sizes, (runs(text, sizes, {n: {k for k in ks if k is not None} for n, ks in g.items()}) if sizes else [])


def variants(text):
    g, sizes, rs = plan(text)
    if not rs:
        return []
    out, seen = [], {text}

    def add(label, picks):
        if picks:
            new = apply(text, picks)
            if new not in seen:
                seen.add(new)
                out.append((label, new))
    add("vsa", rs)
    add("vsk", [r for r in rs if r[3] in set(g.get(r[1], []))])
    if 1 < len(rs) <= 6:                 # the game may set only some of the runs: each alone (beam rounds compose them)
        for q, r in enumerate(rs):
            add("vs%d" % (q + 1), [r])
    elif len(rs) > 6:
        add("vs1", rs[:1])
        add("vsl", rs[-1:])
    # the game builds a stack temporary and copies it ('mov r0, sp; vstmia r0, {s0-s2}; ldm; stm'): the out-of-line
    # constructor Vec3Init (include/Vec3.h, vec3init.py) in place of the in-place setter
    if None in g.get(3, []):
        init = [(i, n, _INIT.sub(r"\1\2 = Vec3Init(\3);", stmt), k, ren) for i, n, stmt, k, ren in rs
                if n == 3 and not ren and _INIT.match(stmt)]
        add("vsi", init)
        if 1 < len(init) <= 4:
            for q, r in enumerate(init):
                add("vsi%d" % (q + 1), [r])
    return out


def main():
    for f in sys.argv[1:]:
        text = Path(f).read_text(encoding="utf-8", errors="replace")
        g, sizes, rs = plan(text)
        print(f, "game sites", g, "wanted", sizes, "runs", len(rs))
        for i, n, stmt, k, _ in rs:
            print("  line %d n=%d K=0x%X: %s" % (i + 1, n, k, stmt.strip()))
        print("  labels", [l for l, _ in variants(text)])


if __name__ == "__main__":
    main()
