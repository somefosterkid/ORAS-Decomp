"""mtxcopy (g6t968): word-by-word matrix copies -> by-value typed matrix assignments (Mtx34 / Mtx44 / Mtx33f).

The game copies a whole matrix as one struct assignment: under //@flags: fpreg a 48-byte Mtx34 is
'vldmia {s0-s7}; vstmia; ldm {r0-r3}; stm', a 36-byte Mtx33f 'vldmia {s0-s7}; ldr; str', a Mtx44 two vldmia8
blocks; under the default set the same assignment is ldm/stm. Drafts spell it as a run of word copies (Ghidra's
uVar = p[k] ... q[k] = uVar, m2c's field pairs) or as fpcopy's CopyBlockTo<f32, N> blob. This pass finds the runs
(fpcopy.gather, uncapped; existing CopyBlockTo lines too), tiles each run with matrices (sizes 9/12/16 words, up to
3 loose words at either end kept as single word copies) and writes
    *(Mtx34 *) &DST = *(const Mtx34 *) &SRC;      (offset j words in: (f32 *) &DST + j)
with include/MathTypes.h. Only float or unknown (undefined4) runs: an explicit int run is not retyped to a matrix.
Variants: each tiling choice with the draft's flags (m<k>) and with the flag set made fpreg (m<k>fp).

  python3 -I tools/g6/mtxcopy.py FILE.cpp      # print the variants of one draft
  python3 -I tools/g6/mtxcopy.py --test
"""
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import fpcopy  # noqa: E402

MTX = {9: "Mtx33f", 12: "Mtx34", 16: "Mtx44"}
LOOSE = 3
NOPT = 3
ELEM = ("f32", "float", "undefined4")
CB = re.compile(r"^(?P<ind>[ \t]*)CopyBlockTo<(?P<t>[\w ]+?), ?(?P<n>\d+)>\((?P<a>.*)\);[ \t]*$", re.M)


def cbargs(m):
    """(dst, src) of a CopyBlockTo match, its (T *) / (const T *) casts dropped; None when not two arguments"""
    a, depth, cut = m.group("a"), 0, None
    for i, ch in enumerate(a):
        depth += ch in "([" and 1 or ch in ")]" and -1 or 0
        if ch == "," and depth == 0:
            if cut is not None:
                return None
            cut = i
    if cut is None:
        return None
    t = re.escape(m.group("t"))
    d = re.sub(r"^\(%s ?\*\) ?" % t, "", a[:cut].strip())
    s = re.sub(r"^\(const %s ?\*\) ?" % t, "", a[cut + 1:].strip())
    return d, s
INC = '#include "MathTypes.h"'


def tilings(n):
    """matrix tilings of an n-word run: [(lead, [sizes], trail)], fewest loose words first"""
    out = []

    def tiles(m):
        if m == 0:
            return [[]]
        r = []
        for s in (16, 12, 9):
            if s <= m:
                r += [[s] + t for t in tiles(m - s)]
        return r
    for lead in range(LOOSE + 1):
        for trail in range(LOOSE + 1):
            m = n - lead - trail
            if m < 9:
                continue
            for t in tiles(m):
                out.append((lead, t, trail))
    out.sort(key=lambda o: (o[0] + o[2], len(o[1]), o[0]))
    if out and out[0][0] + out[0][2] == 0:      # an exact tiling exists: loose-word ones were never better (g6t968)
        out = [o for o in out if o[0] + o[2] == 0]
    return out[:NOPT]


def _ptr(t, e, j, const=False):
    c = "const " if const else ""
    p = e if e.startswith("(%s *)" % t) and not const else "(%s%s *) %s" % (c, t, e)
    return p if j == 0 else "(%s + %d)" % (p, j)


VLD = re.compile(r"^vldm(?:ia|db)?\w*\s+\w+!?,\s*\{([^}]*)\}")
_GAME = {}


def game_blocks(where):
    """game anchor: the number of 5+ register vldm reads in the game body (a Mtx34/Mtx33f copy under fpreg is one
    vldmia {s0-s7}, a Mtx44 two); None when the body cannot be read"""
    if where in _GAME:
        return _GAME[where]
    n = None
    try:
        sys.path.insert(0, os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
        import match
        import functable
        import vecmem
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if 0 < tlen < 1 << 16:
            thumb = bool(main & 1)
            gd = match.disasm(image.bytes(addr, tlen), addr, thumb)
            n = 0
            for k in sorted(gd):
                m = VLD.match(gd[k])
                if m and vecmem.nregs(m.group(1)) >= 5:
                    n += 1
    except Exception:   # noqa
        n = None
    _GAME[where] = n
    return n


def cost(tiling):
    return sum(2 if n == 16 else 1 for n in tiling[1])


def _deref(e):
    e = e.strip()
    return e[2:] if e.startswith("&*") else e


def emit(ind, t, d, s, tiling):
    lead, ts, trail = tiling
    d, s = _deref(d), _deref(s)
    ft = "f32" if t in ("float", "f32") else t
    out, j = [], 0
    for _ in range(lead):
        out.append("%s((%s *) %s)[%d] = ((const %s *) %s)[%d];" % (ind, ft, d, j, ft, s, j))
        j += 1
    for n in ts:
        M = MTX[n]
        out.append("%s*(%s *)%s = *(const %s *)%s;" % (ind, M, _ptr(ft, d, j), M, _ptr(ft, s, j, True)))
        j += n
    for _ in range(trail):
        out.append("%s((%s *) %s)[%d] = ((const %s *) %s)[%d];" % (ind, ft, d, j, ft, s, j))
        j += 1
    return "\n".join(out)


def rewrite(text, chosen):
    """the CopyBlockTo runs named in chosen ((dst, src) -> tiling) become matrix assignments"""
    def sub(m):
        ds = cbargs(m)
        ti = ds and chosen.get((ds[0].lstrip("&").strip(), ds[1].lstrip("&").strip()))
        if ti is None or m.group("t") not in ELEM:
            return m.group(0)
        return emit(m.group("ind"), m.group("t"), ds[0], ds[1], ti)
    new = CB.sub(sub, text)
    if new == text:
        return text
    if "CopyBlockTo" not in new and fpcopy.inlinefix.HEADER + "\n" in new and fpcopy.inlinefix.HEADER not in text_of(chosen):
        new = new.replace(fpcopy.inlinefix.HEADER + "\n", "", 1)
    if INC not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + INC + "\n" + new[m.end():] if m else INC + "\n" + new
    return new


def text_of(chosen):
    return chosen.get("__text__", "")


def choose(text, k, budget, mixed=False):
    """gather only the runs that tile within the game's block budget (choice k of each run's tilings); existing
    CopyBlockTo lines are chosen the same way. Returns (gathered text, chosen)"""
    chosen = {"__text__": text}
    left = [budget]

    def take(t, n, d, s):
        if t not in ELEM:
            return False
        ops = tilings(n)
        if left[0] is not None:
            ops = [o for o in ops if cost(o) <= left[0]]
        if not ops:
            return False
        ti = ops[min(k, len(ops) - 1)]
        if left[0] is not None:
            left[0] -= cost(ti)
        chosen[(d.strip(), s.strip())] = ti
        return True
    for m in CB.finditer(text):
        ds = cbargs(m)
        if ds:
            take(m.group("t"), int(m.group("n")), ds[0].lstrip("&"), ds[1].lstrip("&"))
    g = fpcopy.gather(text, cap=64, keep_unk=True, pick=take, mixed=mixed)
    return g, chosen


def applies(text):
    return "CopyBlockTo" in text or text.count(" = ") >= 9


ALIAS = re.compile(r"^[ \t]*(temp_\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);[ \t]*$", re.M)
SPDECL = re.compile(r"^[ \t]*(?:s32|u32|f32|s16|u16|s8|u8|M2C_UNK) (sp([0-9A-F]+));[ \t]*$", re.M)
SPUSE = r"M2C_FIELD\(&%s, ([\w ]+ \*), (0x[0-9A-Fa-f]+|\d+)\)"


def _assigned(text, v):
    return len(re.findall(r"(?<![\w.>])%s = " % re.escape(v), text))


def unalias(text):
    """m2c's single-assignment base aliases (temp_r5_4 = temp_r5_3 + 4) folded into the field offsets, and the m2c
    stack scalars a block runs through (s32 sp4; s32 sp24; read as one 0x40-byte copy) addressed from the first one.
    Returns (text, merged) with merged = {first stack name: [the names folded into it]}"""
    al = {}
    for m in ALIAS.finditer(text):
        x, y, k = m.group(1), m.group(2), int(m.group(3), 0)
        if _assigned(text, x) == 1 and _assigned(text, y) <= 1:
            al[x] = (y, k)

    def root(x):
        k = 0
        for _ in range(16):
            if x not in al:
                break
            x, d = al[x]
            k += d
        return x, k
    def fold(m):
        b, o = root(m.group(1))
        if b == m.group(1):
            return m.group(0)
        return "M2C_FIELD(%s, %s, 0x%X)" % (b, m.group(2), int(m.group(3), 0) + o)
    if al:
        text = re.sub(r"M2C_FIELD\((temp_\w+), ([\w ]+ \*), (0x[0-9A-Fa-f]+|\d+)\)", fold, text)
    merged = {}
    sps = sorted(((int(m.group(2), 16), m.group(1)) for m in SPDECL.finditer(text)))
    for i, (a, na) in enumerate(sps):
        ext = max([int(o, 0) + 4 for _, o in re.findall(SPUSE % na, text)] or [0])
        if ext <= 4 or any(na in v for v in merged.values()):
            continue
        for b, nb in sps[i + 1:]:
            if b >= a + 64:
                break
            uses = re.findall(r"\b%s\b" % nb, text)
            full = re.findall(SPUSE % nb, text)
            if len(uses) != len(full) + 1:      # the declaration + M2C_FIELD(&spB, ...) uses only
                break
            text = re.sub(SPUSE % nb, lambda m, d=b - a: "M2C_FIELD(&%s, %s, 0x%X)" % (na, m.group(1), int(m.group(2), 0) + d),
                          text)
            text = re.sub(r"^[ \t]*\w+ %s;[ \t]*\n" % nb, "", text, count=1, flags=re.M)
            merged.setdefault(na, []).append(nb)
    return text, merged


M2F = r"&M2C_FIELD\(([^,()]+|&\w+), ([\w ]+) \*, (0x[0-9A-Fa-f]+|\d+)\)"


def expand_m2c(text):
    """an m2c CopyBlockTo<T, N>(&M2C_FIELD(b, T *, o), &M2C_FIELD(c, T *, p)) back to its N field copies, so a run
    split around it (the first word copied apart, a tail word typed s32) can be gathered whole"""
    def sub(m):
        ds = cbargs(m)
        if not ds:
            return m.group(0)
        a, b = re.fullmatch(M2F, ds[0].strip()), re.fullmatch(M2F, ds[1].strip())
        if not a or not b:
            return m.group(0)
        T = m.group("t")
        return "\n".join("%sM2C_FIELD(%s, %s *, 0x%X) = M2C_FIELD(%s, %s *, 0x%X);" % (
            m.group("ind"), a.group(1), T, int(a.group(3), 0) + 4 * j, b.group(1), T, int(b.group(3), 0) + 4 * j)
            for j in range(int(m.group("n"))))
    return CB.sub(sub, text)


def retype_stack(text, merged, chosen):
    """a merged stack scalar that one chosen matrix tile covers from offset 0 becomes that matrix local"""
    for na in merged:
        for key, ti in chosen.items():
            if not isinstance(key, tuple) or ti[0] or len(ti[1]) != 1:
                continue
            d, s = key
            for e in (d, s):
                if re.fullmatch(r"M2C_FIELD\(&%s, f32 \*, (?:0x0|0)\)" % na, e.strip()):
                    ext = max(int(o, 0) + 4 for _, o in re.findall(SPUSE % na, text))
                    if ext <= 4 * ti[1][0]:
                        M = MTX[ti[1][0]]
                        text = re.sub(r"^([ \t]*)\w+ %s;" % na, r"\g<1>%s %s;" % (M, na), text, count=1, flags=re.M)
                        for c in ("", "const "):
                            text = re.sub(r"\*\(%s%s \*\)\(%sf32 \*\) ?&M2C_FIELD\(&%s, f32 \*, (?:0x0|0)\)" % (c, M, c, na),
                                          na, text)
    return text


GSTORE = re.compile(r"^([ \t]*)\*\((?:undefined4|float|f32) \*\)\((\w+) \+ (0x[0-9a-fA-F]+|\d+)\) = ([a-z]*Stack_([0-9a-f]+));[ \t]*$")


def ghidra_stack(text, budget):
    """Ghidra's split stack matrix: N scalar locals uStack_50 .. uStack_14 (one call fills &uStack_50) stored in
    address order to B + K .. B + K + 4(N-1), each used nowhere else -> one Mtx local and one assignment"""
    lines = text.split("\n")
    out = text
    left = budget
    i = 0
    while i < len(lines):
        m = GSTORE.match(lines[i])
        if not m:
            i += 1
            continue
        run = [m]
        j = i + 1
        while j < len(lines):
            n = GSTORE.match(lines[j])
            p = run[-1]
            if not n or n.group(2) != p.group(2) or int(n.group(3), 0) != int(p.group(3), 0) + 4 \
                    or int(n.group(5), 16) != int(p.group(5), 16) - 4:
                break
            run.append(n)
            j += 1
        N = len(run)
        if N in MTX and (left is None or left >= (2 if N == 16 else 1)):
            names = [r.group(4) for r in run]
            ok = all(len(re.findall(r"\b%s\b" % v, out)) == 2 for v in names[1:]) and \
                len(re.findall(r"\b%s\b" % names[0], out)) == 3 and ("&" + names[0]) in out
            if ok:
                M, v0 = MTX[N], names[0]
                mv = "m" + v0[1:] if v0[0] != "m" else v0 + "m"
                blk = "\n".join(lines[i:j])
                new = "%s*(%s *)(%s + %s) = %s;" % (run[0].group(1), M, run[0].group(2), run[0].group(3), mv)
                out = out.replace(blk, new, 1)
                for v in names[1:]:
                    out = re.sub(r"^[ \t]*\w+ %s;[ \t]*\n" % v, "", out, count=1, flags=re.M)
                out = re.sub(r"^([ \t]*)\w+ %s;" % v0, r"\g<1>%s %s;" % (M, mv), out, count=1, flags=re.M)
                out = re.sub(r"&%s\b" % v0, "&" + mv, out)
                if left is not None:
                    left -= 2 if N == 16 else 1
        i = j
    if out == text:
        return text
    if INC not in out:
        m = re.search(r'^#include "types\.h"\n', out, re.M)
        out = out[:m.end()] + INC + "\n" + out[m.end():] if m else INC + "\n" + out
    return out


WHERE = re.compile(r"^//! (\S+)", re.M)


def variants(text, budget=-1):
    """budget -1: from the game body named by the draft's //! marker (no marker / no game block: no variants)"""
    if budget == -1:
        m = WHERE.search(text)
        budget = game_blocks(m.group(1)) if m else None
        if not budget:
            return []
    seen, out = {text}, []
    hasfp = fpcopy.with_fpreg(text) == text
    for k in range(NOPT):
        g, chosen = choose(text, k, budget)
        new = rewrite(g, chosen)
        if new == g and "M2C_FIELD" in text:     # m2c: fold base aliases + split stack scalars, then retry
            u, merged = unalias(text)
            u = expand_m2c(u)
            if u != text:
                g, chosen = choose(u, k, budget, mixed=True)
                new = rewrite(g, chosen)
                if new != g:
                    new = retype_stack(new, merged, chosen)
        if new == g and k == 0 and "Stack_" in text:
            new = ghidra_stack(text, budget)
            if new != text:
                v = new if hasfp else fpcopy.with_fpreg(new)
                out.append(("gs" if hasfp else "gsfp", v))
            break
        if new == g:
            break
        # the game's vldm blocks are the fpreg set's copy: the default-set form only when the draft is fpreg already
        for lab, v in ((("m%d" % k, new),) if hasfp else (("m%dfp" % k, fpcopy.with_fpreg(new)),)):
            if v not in seen:
                seen.add(v)
                out.append((lab, v))
    return out


def selftest():
    assert tilings(12)[0] == (0, [12], 0)
    assert tilings(21)[0][1] in ([12, 9], [9, 12]) and tilings(21)[0][0] == 0
    assert tilings(8) == []
    assert tilings(13)[0] == (0, [12], 1) or tilings(13)[0] == (1, [12], 0)
    assert tilings(12) == [(0, [12], 0)]
    src = ('#include "types.h"\nvoid f(u8 *a, u8 *b)\n{\n' +
           "".join("    *(f32 *)(a + 0x%x) = *(f32 *)(b + 0x%x);\n" % (0x10 + 4 * i, 4 * i) for i in range(12)) + "}\n")
    vs = dict(variants(src, None))
    assert "*(Mtx34 *)(f32 *)(a + 0x10) = *(const Mtx34 *)(const f32 *) (f32 *)(b + 0x0);" in vs["m0fp"], vs
    assert "InlineCopy" not in vs["m0fp"], "gather's include goes when no CopyBlockTo is left"
    assert vs["m0fp"].startswith("//@flags: fpreg\n") and INC in vs["m0fp"] and "m0" not in vs
    assert "m0" in dict(variants("//@flags: fpreg\n" + src, None)), "fpreg drafts keep their flags"
    assert variants(src, 0) == [] and variants(src) == [], "no game block / no marker: nothing"
    ints = src.replace("f32", "s32")
    assert variants(ints, None) == [], "explicit int runs stay"
    cb = '#include "types.h"\n#include "InlineCopy.h"\n    CopyBlockTo<f32, 21>((f32 *) &p[2], (const f32 *) &q[0]);\n'
    vs = dict(variants(cb, None))
    assert "((f32 *) &p[2] + 12)" in vs["m0fp"] and "Mtx33f" in vs["m0fp"], vs["m0fp"]
    assert "CopyBlockTo<f32, 21>" in dict(variants(cb, 1)).get("m0fp", cb), "budget 1 cannot tile 21 words"
    two = src.replace("}\n", "".join("    *(f32 *)(a + 0x%x) = *(f32 *)(b + 0x%x);\n" % (0x100 + 4 * i, 0x80 + 4 * i)
                                    for i in range(12)) + "}\n")
    v = dict(variants(two, 1))["m0fp"]
    v = dict(variants(cb.replace("(f32 *) &p[2], (const f32 *) &q[0]", "(f32 *)(q + 0x164), buf").replace("21", "12"), 1))
    assert "*(Mtx34 *)(f32 *) (q + 0x164) = *(const Mtx34 *)(const f32 *) buf;" in v["m0fp"] and len(v) == 1, v
    v = dict(variants(two, 1))["m0fp"]
    assert v.count("Mtx34") == 2 and "CopyBlockTo" not in v and "(a + 0x12c) = " in v, v
    m2 = ("//! 0x1\n#include \"types.h\"\nvoid f(u8 *arg1)\n{\n    s32 sp4;\n    s32 sp24;\n    u8 *temp_r0;\n"
          "    temp_r0 = arg1 + 0x20;\n" +
          "".join("    M2C_FIELD(arg1, f32 *, 0x%X) = M2C_FIELD(&sp4, f32 *, 0x%X);\n" % (4 * i, 4 * i) for i in range(8)) +
          "".join("    M2C_FIELD(temp_r0, f32 *, 0x%X) = M2C_FIELD(&sp24, f32 *, 0x%X);\n" % (4 * i, 4 * i) for i in range(8)) +
          "}\n")
    v = dict(variants(m2, 2))["m0fp"]
    assert "    Mtx44 sp4;" in v and "sp24" not in v and "&M2C_FIELD(arg1, f32 *, 0x0) = sp4;" in v, v
    assert variants(m2, 1) == [], "a Mtx44 needs two game blocks"
    m3 = ("//! 0x1\n#include \"types.h\"\nvoid f(u8 *arg0)\n{\n    u8 *temp_r2;\n    temp_r2 = arg0 + 4;\n"
          "    M2C_FIELD(arg0, f32 *, 4) = (f32) M2C_FIELD(&data_1, f32 *, 0);\n"
          "    CopyBlockTo<f32, 7>((f32 *) &M2C_FIELD(temp_r2, f32 *, 4), (const f32 *) &M2C_FIELD(&data_1, f32 *, 4));\n"
          "    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(&data_1, s32 *, 0x20);\n}\n")
    v = dict(variants(m3, 1))["m0fp"]
    assert "*(Mtx33f *)(f32 *) &M2C_FIELD(arg0, f32 *, 4) = *(const Mtx33f *)(const f32 *) &M2C_FIELD(&data_1, f32 *, 0);" in v, v
    assert "CopyBlockTo" not in v, v
    gs = ("//! 0x1\n#include \"types.h\"\nvoid f(u8 *p)\n{\n" + "".join("  undefined4 uStack_%x;\n" % (0x50 - 4 * i) for i in range(16)) +
          "  g(&uStack_50);\n" + "".join("  *(undefined4 *)(p + 0x%x) = uStack_%x;\n" % (0x24 + 4 * i, 0x50 - 4 * i) for i in range(16)) + "}\n")
    v = dict(variants(gs, 2))["gsfp"]
    assert "  Mtx44 mStack_50;" in v and "g(&mStack_50);" in v and "*(Mtx44 *)(p + 0x24) = mStack_50;" in v and "uStack" not in v, v
    assert variants(gs, 1) == []
    print("mtxcopy selftest ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["--test"]:
        selftest()
    else:
        for lab, new in variants(open(sys.argv[1]).read()):
            print("== " + lab)
            print(new)
