"""objcopy (g6t735): Ghidra drafts' float-by-float Vec3 copies -> typed whole-object copies (the game's ldm/stm).
g6t731 census: 603 differ rows have >= 2 game ldm/stm copy pairs; on 40 of them the game has 791 ldm/stm and our kept
drafts 312. Most pairs are 12-byte Vec3 copies (ldm {r0,r1,r2} / ldm 2 + ldr) that the kept Ghidra drafts spell as three
float statements over scalar stack locals and float* params:
    fStack_50 = *param_3;  fStack_4c = param_3[1];  fStack_48 = param_3[2];       (vldr/vstr x3 for armcc)
The rewrite gives the copied objects their real type (include/Vec3.h, the shared struct; no blobs, no local copies):
  * stack: three float scalars at frame offsets N, N-4, N-8 (Ghidra's fStack_N / local_N, higher N = lower address)
    used in a three-statement copy -> one 'Vec3 vStack_N;' (x, y, z); other uses -> vStack_N.x / .y / .z,
    '&fStack_N' -> '&vStack_N' as a variadic call argument, '&vStack_N.x' elsewhere (same type as before);
  * params: 'float *param_K' whose every use is *param_K, param_K[1], param_K[2] or a bare argument of a variadic
    call -> 'Vec3 *param_K' (param_K->x / ->y / ->z);
  * three consecutive statements copying x, y, z (any order) from one Vec3 object to another -> 'A = B;'.
  * m2c drafts too: 'f32 spNN;' words (sp + 0xNN, x lowest) -> 'Vec3 spNN;', M2C_FIELD(B, f32 *, o) runs (also
    M2C_FIELD((B + K), f32 *, o) = B at K + o) -> M2C_FIELD(B, Vec3 *, o); float* params / float afStack_N[3] arrays.
Labels: oc (all kinds), ocs (no param retyping), ocm (no stack retyping).
g6t735 run (local, 108 rows changed of 25,217 differ rows, scan 5 s, judge+offer 108 rows 94 s at 4 workers): 48 kept,
aligned -237, words -16.
  python3 -I tools/g6/objcopy.py --test
  [OBJCOPY_N=4] python3 -I tools/g6/objcopy.py --scan LISTFILE       # rows (WHERE per line): drafts changed, copies collapsed
  python3 -I tools/g6/objcopy.py WHERE...              # print the oc variant diff
Judge: python3 -I tools/g6/bucketrun.py objcopy --bucket ALL --where W... [--offer]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import difflib
import os
import re
import sys
import time
from pathlib import Path

ORIGIN, LABEL = "objcopy", "oc"
G6 = Path(f"{_G6_ROOT}")
NAME = re.compile(r"\b(?:(?:[a-z]Stack|local)_[0-9a-fA-F]+|sp[0-9A-F]+)\b")
SDECL = re.compile(r"^(\s*)(float|f32|undefined4|uint|int|u32|s32) ((?:[a-z]Stack|local)_([0-9a-fA-F]+));[ \t]*$", re.M)
ADECL = re.compile(r"^\s*float ((?:a?f?Stack|local)_([0-9a-fA-F]+)) ?\[3\];[ \t]*$", re.M)
MEM = re.compile(r"\*\((float|f32|undefined4|uint|int|u32|s32) \*\)\(?(\w+)(?: \+ (0x[0-9a-fA-F]+|\d+))?\)?")
DECL = re.compile(r"^(\s*)float ((?:fStack|local)_([0-9a-fA-F]+));[ \t]*$", re.M)
FUNC = re.compile(r'^(extern "C" [^\n;]*?\b(\w+)\()([^)\n]*)(\)[ \t]*\{?[ \t]*)$', re.M)
MDECL = re.compile(r"^(\s*)(f32|s32|u32) (sp([0-9A-F]+));[ \t]*$", re.M)          # m2c: spNN = sp + 0xNN
MFIELD = re.compile(r"M2C_FIELD\((&?\w+|\((&?\w+) \+ (0x[0-9A-Fa-f]+)\)), (f32|s32|u32) \*, (0x[0-9A-Fa-f]+|\d+)\)")
VARFN = re.compile(r'^extern "C" [^\n(]*?\b(\w+)\(\.\.\.\);', re.M)
STMT = re.compile(r"^(\s*)([^=;\n]+?) = ([^=;\n]+);[ \t]*$")


_N = 3
TYPE = {3: "Vec3", 4: "Vec4"}
HEADER = {3: "Vec3.h", 4: "MathTypes.h"}


def _hex(n):
    return "%x" % n


def vname(F):
    """the Vec3 local at frame word F: Ghidra fStack_N (F = N) -> vStack_N; m2c spNN (F = -NN) keeps its name"""
    return ("vStack_" + _hex(F)) if F >= 0 else ("sp%X" % (-F - M2CBIAS))


M2CBIAS = 1 << 16       # m2c words sit at F = -(NN + bias): sp0 must not collide with a Ghidra frame word 0


def stack_objects(text):
    """{N: (name_x, name_y, name_z)} candidate Vec3s over declared float scalars (some names may be undeclared)."""
    decl = {int(m.group(3), 16): m.group(2) for m in DECL.finditer(text)}
    return decl


def _elem_stack(expr, decl):
    m = re.fullmatch(r"\s*((?:fStack|local)_([0-9a-fA-F]+))\s*", expr)
    if not m or m.group(1) not in decl.values():
        return None
    return ("s", int(m.group(2), 16))          # stack word at frame offset N (object assigned later)


def _elem_ptr(expr, params):
    e = expr.strip()
    m = re.fullmatch(r"\*(\w+)", e)
    if m and m.group(1) in params:
        return ("p", m.group(1), 0)
    m = re.fullmatch(r"(\w+)\[(\d)\]", e)
    if m and m.group(1) in params and int(m.group(2)) < _N:
        return ("p", m.group(1), int(m.group(2)))
    return None


def float_params(text):
    """float* params of the (single) function: name -> list of use spans ok for Vec3 retyping."""
    m = FUNC.search(text)
    if not m:
        return {}, None
    out = {}
    for p in m.group(3).split(","):
        q = re.fullmatch(r"\s*float \*(\w+)\s*", p)
        if q:
            out[q.group(1)] = True
    return out, m


def _uses_ok(body, name, varfns):
    """every use of a float* param is *P, P[0..2] or a bare variadic call argument."""
    for m in re.finditer(r"\b%s\b" % re.escape(name), body):
        a, b = m.start(), m.end()
        pre = body[:a].rstrip()
        post = body[b:].lstrip()
        if post.startswith("[") and re.match(r"\[[0-%d]\]" % (_N - 1), post):
            continue
        if pre.endswith("*") and not re.search(r"[\w\)\]]\s*\*$", pre):
            continue                                   # unary deref (not a product)
        if re.match(r"[!=]= \(float \*\)0x0\b", post) or re.search(r"\(float \*\)0x0 [!=]=$", pre):
            continue                                   # null test (the cast is retyped with the param)
        if re.match(r"\)", post) and re.search(r"(?:if|while) \($", pre):
            continue                                   # if (P)
        # bare argument of a variadic call: find the call name
        if post[:1] in ",)" and not post.startswith(")["):
            depth, i = 0, a - 1
            while i >= 0:
                c = body[i]
                if c == ")":
                    depth += 1
                elif c == "(":
                    if depth == 0:
                        break
                    depth -= 1
                elif c in ";{}" and depth == 0:
                    i = -1
                    break
                i -= 1
            if i > 0:
                fn = re.search(r"(\w+)\s*$", body[:i])
                if fn and fn.group(1) in varfns:
                    continue
        return False
    return True


def rewrite(text, collapse=True, kinds="smpn", n=3):
    """returns (new_text, copies_collapsed, objects) or None. n = 3: Vec3 (include/Vec3.h), n = 4: Vec4 (MathTypes.h)."""
    global _N
    _N = n
    T = TYPE[n]
    varfns = set(VARFN.findall(text))
    sdecl = {}                                   # name -> (F, is_float)
    for m in SDECL.finditer(text):
        sdecl[m.group(3)] = (int(m.group(4), 16), m.group(2) in ("float", "f32"))
    for m in MDECL.finditer(text):
        sdecl[m.group(3)] = (-int(m.group(4), 16) - M2CBIAS, m.group(2) == "f32")
    arrs = {}                                    # g6t735: float afStack_N[3] (constant indices only) is a Vec3 too
    adecl = re.compile(r"^\s*float ((?:a?f?Stack|local)_([0-9a-fA-F]+)) ?\[%d\];[ \t]*$" % n, re.M)
    for m in adecl.finditer(text):
        nm, N = m.group(1), int(m.group(2), 16)
        uses = re.findall(r"\b%s\b(\s*\[[^\]]*\])?" % nm, text[:m.start()] + text[m.end():])
        if all(u == "" or re.fullmatch(r"\s*\[[0-%d]\]" % (n - 1), u) for u in uses):
            arrs[nm] = N
            for k in range(n):
                sdecl["%s[%d]" % (nm, k)] = (N - 4 * k, True)
    byoff = {}
    for nm, (F, fl) in sdecl.items():
        byoff.setdefault(F, []).append(nm)
    params, fm = float_params(text)
    if not fm:
        return None
    body_start = text.find("{", fm.end(3))
    if body_start < 0:
        return None
    head, body = text[:body_start], text[body_start:]
    vparams = {p for p in params if _uses_ok(body, p, varfns)}
    lines = body.split("\n")

    def elem(expr):
        e = re.sub(r"^\((?:f32|s32|u32)\) ", "", expr.strip())
        m = MFIELD.fullmatch(e)
        if m:
            b, o = (m.group(2), int(m.group(3), 16)) if m.group(2) else (m.group(1), 0)
            if not re.fullmatch(r"&sp[0-9A-F]+", b):
                return ("n", b, o + int(m.group(5), 0), m.group(4) == "f32", e)
        if e in sdecl:
            F, fl = sdecl[e]
            return ("s", "", -F, fl, e)
        m = MEM.fullmatch(e)
        if m:
            o = int(m.group(3), 0) if m.group(3) else 0
            return ("m", m.group(2), o, m.group(1) in ("float", "f32"), e)
        r = _elem_ptr(e, vparams)
        if r:
            return ("p", r[1], 4 * r[2], True, e)
        return None

    cand = {}
    for i, l in enumerate(lines):
        m = STMT.match(l)
        if not m:
            continue
        D, S = elem(m.group(2)), elem(m.group(3))
        if D and S and (D[0], D[1]) != (S[0], S[1]) and D[0] in kinds and S[0] in kinds:
            cand[i] = (m.group(1), D, S)

    def plain(l):
        return STMT.match(l) and "(" not in l.split("=", 1)[1].replace("(float", "").replace("(undefined4", "") \
            and not re.search(r"\b\w+\s*\(", l)

    groups = []
    taken = set()
    ks = sorted(cand)
    for i in ks:
        if i in taken:
            continue
        ind, D0, S0 = cand[i]
        key = (D0[0], D0[1], S0[0], S0[1], D0[2] - S0[2])
        mem = [i]
        for j in range(i + 1, min(i + 10, len(lines))):
            if j in cand and j not in taken:
                ind2, D, S = cand[j]
                if ind2 == ind and (D[0], D[1], S[0], S[1], D[2] - S[2]) == key:
                    mem.append(j)
                    continue
            if not (j in cand or plain(lines[j])):
                break
        if len(mem) < n:
            continue
        # a run of three consecutive addresses containing the first member
        addrs = {cand[j][1][2]: j for j in mem}
        a0 = D0[2]
        pick = None
        for base in [a0 - 4 * k for k in range(n)]:
            if all(base + 4 * k in addrs for k in range(n)):
                pick = [addrs[base + 4 * k] for k in range(n)]
                break
        if not pick or min(pick) != i:
            continue
        els = [cand[j][1] for j in pick] + [cand[j][2] for j in pick]
        if not any(e[3] for e in els):
            continue                                  # no float evidence: not a Vec3 (no blobs)
        lo, hi = min(pick), max(pick)
        # lines between: no use of the group's slots or of a moved store's target
        names = {e[4] for e in els}
        Dbase = D0[1] if D0[0] != "s" else None
        Sbase = S0[1] if S0[0] != "s" else None
        ok = True
        for j in range(lo + 1, hi):
            if j in pick:
                continue
            l = lines[j]
            if any(re.search(r"(?<![\w.])%s(?![\w])" % re.escape(n), l) for n in names if n[0].isalpha()):
                ok = False
            if j in cand:
                _, D, S = cand[j]
                for x in (D, S):
                    if x[0] == D0[0] and x[1] == D0[1] and base <= x[2] < base + 4 * n:
                        ok = False
                    if x[0] == S0[0] and x[1] == S0[1] and base - key[4] <= x[2] < base - key[4] + 4 * n:
                        ok = False
                if Sbase and D[0] != "s" and D[1] != Sbase:
                    ok = False                         # a store through another pointer may alias the source
            elif Sbase and re.match(r"\s*\*", l):
                ok = False
        if not ok:
            continue
        groups.append((pick, base, key))
        taken.update(pick)
    if not groups:
        return None

    # stack objects and their names; non-float names must not be used outside the collapsed lines
    def objs_of(gs):
        so = {}
        for pick, base, key in gs:
            for side, b in ((0, base), (2, base - key[4])):
                if key[side] == "s":
                    so[-b] = True                       # F of x (highest frame offset)
        return so

    while True:
        so = objs_of(groups)
        word = {}
        clash = set()
        for F in so:
            for k in range(n):
                w = F - 4 * k
                if word.get(w, F) != F:
                    clash.add(F)
                    clash.add(word[w])
                word[w] = F
        gl = set(j for pick, _, _ in groups for j in pick)
        bad = set(clash)
        for F in so:
            for k in range(n):
                for nm in byoff.get(F - 4 * k, []):
                    if sdecl[nm][1]:
                        continue
                    for j, l in enumerate(lines):
                        if j not in gl and re.search(r"\b%s\b" % nm, l) and not (SDECL.match(l) or MDECL.match(l)):
                            bad.add(F)
        if not bad:
            break
        groups = [g for g in groups if not any(g[2][s] == "s" and -b in bad
                                               for s, b in ((0, g[1]), (2, g[1] - g[2][4])))]
        if not groups:
            return None
    so = sorted(objs_of(groups))
    pobj = sorted({g[2][s + 1] for g in groups for s in (0, 2) if g[2][s] == "p"})
    F3 = "xyzw"[:n]

    def render(kind, b, a):
        if kind == "s":
            return "OCDECL_%d" % (-a + (1 << 20))
        if kind == "n":
            return "M2C_FIELD(%s, %s *, 0x%X)" % (b, T, a)
        if kind == "p":
            return "WHOLEOBJ_" + b
        return ("*(%s *)%s" % (T, b)) if a == 0 else ("*(%s *)(%s + 0x%x)" % (T, b, a))

    drop = set()
    for pick, base, key in groups:
        ind = cand[pick[0]][0]
        lines[pick[0]] = "%s%s = %s;" % (ind, render(key[0], key[1], base), render(key[2], key[3], base - key[4]))
        drop.update(pick[1:])
    if not collapse:
        return None
    lines = [l for j, l in enumerate(lines) if j not in drop]
    body = "\n".join(lines)
    smap = {}
    for F in so:
        for k in range(n):
            smap[F - 4 * k] = (F, F3[k])
    for F in so:
        first = True
        for k in range(n):
            for nm in byoff.get(F - 4 * k, []):
                pat = re.compile(r"(?m)^(\s*)\w+ %s;[ \t]*\n" % re.escape(nm))
                if nm.endswith("[0]"):
                    pat = re.compile(r"(?m)^(\s*)float %s ?\[%d\];[ \t]*\n" % (nm[:-3], n))
                elif nm.endswith("]"):
                    continue
                if first:
                    body = pat.sub(lambda m: "%s%s OCDECL_%d;\n" % (m.group(1), T, F + (1 << 20)), body, count=1)
                    first = False
                else:
                    body = pat.sub("", body, count=1)

    def amp(m):
        w = sdecl.get(m.group(1), (None,))[0]
        if w in smap and smap[w][1] == "x" and _in_varcall(body, m.start(), varfns):
            return "&OCDECL_%d" % (smap[w][0] + (1 << 20))
        return m.group(0)
    body = re.sub(r"&(\w+)(?=\s*[,)])", amp, body)

    def sname(m):
        nm = m.group(0)
        if nm not in sdecl or sdecl[nm][0] not in smap:
            return nm
        F, f = smap[sdecl[nm][0]]
        return "%s.%s" % (vname(F), f)
    body = NAME.sub(sname, body)
    for nm, N in arrs.items():
        if N not in smap:
            continue
        F = smap[N][0]
        if F != N:
            return None
        for k in range(n):
            body = body.replace("%s[%d]" % (nm, k), "%s.%s" % (vname(F), F3[k]))
        body = re.sub(r"\b%s\b(?=\s*[,)])" % nm, lambda m: ("&" + vname(F)) if _in_varcall(body, m.start(), varfns)
                      else "&%s.x" % vname(F), body)
    for p in pobj:
        body = re.sub(r"\b%s ([!=]=) \(float \*\)0x0\b" % p, p + r" \1 (%s *)0x0" % T, body)
        body = re.sub(r"\(float \*\)0x0 ([!=]=) %s\b" % p, r"(%s *)0x0 \1 " % T + p, body)
        body = re.sub(r"(?<![\w\]\)])\*%s\b(?!\s*\[)" % p, p + "->x", body)
        for k in range(n):
            body = re.sub(r"\b%s\[%d\]" % (p, k), p + "->" + F3[k], body)
    body = re.sub(r"\bWHOLEOBJ_(\w+)", r"*\1", body)
    hd = head
    for p in pobj:
        hd = re.sub(r"\bfloat \*%s\b" % p, T + " *" + p, hd)
    body = re.sub(r"\bOCDECL_(\d+)\b", lambda m: vname(int(m.group(1)) - (1 << 20)), body)
    new = hd + body
    inc = '#include "%s"' % HEADER[n]
    if inc not in new:
        new = new.replace('#include "types.h"\n', '#include "types.h"\n' + inc + '\n', 1)
    for F in so:
        for k in range(n):
            for nm in byoff.get(F - 4 * k, []):
                if nm != vname(F) and re.search(r"\b%s\b" % re.escape(nm.split("[")[0]), new):
                    return None
    return new, len(groups), len(so) + len(pobj)


def _in_varcall(body, pos, varfns):
    depth, i = 0, pos - 1
    while i >= 0:
        c = body[i]
        if c == ")":
            depth += 1
        elif c == "(":
            if depth == 0:
                fn = re.search(r"(\w+)\s*$", body[:i])
                return bool(fn and fn.group(1) in varfns)
            depth -= 1
        elif c in ";{}":
            return False
        i -= 1
    return False


def variants(text):
    if text.count("//! ") != 1:
        return []
    out = []
    for lab, kinds, n in (("oc", "smpn", 3), ("ocs", "smn", 3), ("ocm", "mpn", 3)):    # n=4 (Vec4) judged 43 rows, 0 kept
        r = rewrite(text, kinds=kinds, n=n)
        if r and all(r[0] != t for _, t in out):
            out.append((lab, r[0]))
    return out


SAMPLE = '''//! 0x00000000 sub_main_00000000
#include "types.h"
// Ghidra's names
extern "C" void sub_main_1(...);
extern "C" void sub_main_00000000(float *param_1, u8 *param_2, float *param_3)
{
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_20;

  fStack_50 = *param_3;
  fStack_4c = param_3[1];
  fStack_48 = param_3[2];
  sub_main_1(&fStack_50, param_2, param_3);
  fStack_20 = fStack_4c * 2.0f;
  *param_1 = fStack_50;
  param_1[1] = fStack_4c;
  param_1[2] = fStack_48;
  param_1[1] = fStack_20;
}
'''


M2C = '''//! 0x00000000 sub_main_00000000
#include "types.h"
extern "C" void sub_main_2(...);
extern "C" void sub_main_00000000(s32 arg1) {
    f32 sp0;
    f32 sp4;
    s32 sp8;
    f32 sp1C;

    sp1C = M2C_FIELD(&data_005A52F8, f32 *, 0x160);
    sp0 = M2C_FIELD(&data_005A52F8, f32 *, 0x144);
    sp4 = M2C_FIELD((&data_005A52F8 + 0x144), f32 *, 4);
    sp8 = (s32) M2C_FIELD((&data_005A52F8 + 0x144), s32 *, 8);
    sub_main_2(&sp0, sp1C);
}
'''


def selftest():
    r = rewrite(SAMPLE)
    assert r, "no rewrite"
    t = r[0]
    assert "Vec3 vStack_50;" in t and "fStack_4c" not in t, t
    assert "vStack_50 = *param_3;" in t, t
    assert "*param_1 = vStack_50;" in t, t
    assert "sub_main_1(&vStack_50, param_2, param_3);" in t, t
    assert "Vec3 *param_1" in t and "Vec3 *param_3" in t, t
    assert "param_1->y = fStack_20;" in t and "vStack_50.y * 2.0f" in t, t
    assert '#include "Vec3.h"' in t
    assert r[1] == 2
    # a param indexed past z stays float*: the copy from it stays per member
    bad = SAMPLE.replace("param_1[1] = fStack_20;", "param_3[3] = fStack_20;")
    t2 = rewrite(bad)
    assert t2 and "float *param_3" in t2[0] and "Vec3 *param_1" in t2[0], t2
    arr = SAMPLE.replace("  float fStack_50;\n  float fStack_4c;\n  float fStack_48;\n", "  float ZZZ [3];\n")
    arr = arr.replace("&fStack_50", "ARR").replace("fStack_50", "ARR[0]")
    arr = arr.replace("fStack_4c", "ARR[1]").replace("fStack_48", "ARR[2]").replace("ARR", "afStack_50").replace("ZZZ", "afStack_50")
    t3 = rewrite(arr)
    assert t3 and "Vec3 vStack_50;" in t3[0] and "afStack" not in t3[0] and "sub_main_1(&vStack_50, " in t3[0], t3
    t4 = rewrite(M2C)
    assert t4 and "    Vec3 sp0;" in t4[0] and "sp0 = M2C_FIELD(&data_005A52F8, Vec3 *, 0x144);" in t4[0], t4
    assert "sub_main_2(&sp0" in t4[0] and "sp4" not in t4[0] and "sp8" not in t4[0], t4
    print("objcopy selftest ok")


def _best(where):
    for l in (G6 / "cache" / "sweep" / "best.tsv").read_text().splitlines()[1:]:
        f = l.split("\t")
        if f[0] == where:
            return f
    return None


def main(argv):
    if argv[:1] == ["--test"]:
        return selftest()
    if argv[:1] == ["--scan"]:
        t0 = time.time()
        ws = [w for w in Path(argv[1]).read_text().split()]
        best = {}
        for l in (G6 / "cache" / "sweep" / "best.tsv").read_text().splitlines()[1:]:
            f = l.split("\t")
            best[f[0]] = f
        n = ch = cp = 0
        hits = []
        for w in ws:
            f = best.get(w)
            if not f:
                continue
            n += 1
            text = Path(f[6]).read_text()
            if False:
                continue
            r = rewrite(text, n=int(os.environ.get("OBJCOPY_N", "3")))
            if r:
                ch += 1
                cp += r[1]
                hits.append(w)
        print("rows %d  ghidra-drafts changed %d  copies collapsed %d  (%.1fs)" % (n, ch, cp, time.time() - t0))
        if len(argv) > 2:
            Path(argv[2]).write_text("".join(h + "\n" for h in hits))
        return
    for w in argv:
        f = _best(w)
        text = Path(f[6]).read_text()
        r = rewrite(text)
        if not r:
            print(w, "no change")
            continue
        sys.stdout.writelines(difflib.unified_diff(text.splitlines(True), r[0].splitlines(True), n=0))


if __name__ == "__main__":
    main(sys.argv[1:])
