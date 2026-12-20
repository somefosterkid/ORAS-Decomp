#!/usr/bin/env python3
"""g6t933 ladder:fmath: typed prototypes for the game's float math library at its call sites in drafts.

The drafters declare the shared VEC3/MTX34 helpers of code.bin variadic ('(...)', floats then travel as doubles in
core registers) or with s32 / u8 / f32 pointer parameters, so the draft's stack objects stay scalar words and the
callee's float argument is wrong. Each helper below was identified from its game body (fm_show; evidence column).
rewrite(text) puts the typed prototype in place of the draft's declaration (same linkage and name form), retypes a
scalar local whose address is passed and that is used only through that address into the object type, and (variant
'cast') casts other pointer arguments. A callee whose calls do not all have the game's arity is left alone.
Names are descriptive (~): none comes from a symbol.

  python3 tools/g6/mathproto.py OUTDIR [--where W ..] [--sample N] [--judge|--offer] [--jobs 4]
"""
import re, sys, os, random, time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
sys.path.insert(0, os.path.dirname(HERE))

# main address -> (descriptive name, return, params, evidence)
PROTOS = {
    "001452D4": ("~VEC3Transform", "Vec3 *", ["Vec3 *", "const Mtx34 *", "const Vec3 *"], "vldmia r1 12, r2 3, vmla x9, r0 = out"),
    "001484D4": ("~VEC3Normalize", "Vec3 *", ["Vec3 *", "const Vec3 *"], "vldmia r1 3, vsqrt, vdiv, r0 = out"),
    "00195BC0": ("~MTX33MultVec3", "void", ["Vec3 *", "const Mtx33f *", "const Vec3 *"], "vldmia r1 9 floats, vmul/vmla, vstmia r0"),
    "001452B4": ("~MTX34Copy", "void", ["Mtx34 *", "const Mtx34 *"], "cmp r1,r0; vldmia/vstmia 12"),
    "00195BF8": ("~MTX34Mult", "void", ["Mtx34 *", "const Mtx34 *", "const Mtx34 *"], "r1 rows x r2 vldmia 4x3, vmla, 12 results"),
    "002DC010": ("~VEC3Cross", "void", ["Vec3 *", "const Vec3 *", "const Vec3 *"], "vmul x3, vmls x3, vstmia r0 {s0-s2}"),
    "00196048": ("~MTX33FromMtx34", "void", ["Mtx33f *", "const Mtx34 *"], "vldmia r1 12, vstmia r0 3+3+3"),
    "00195D50": ("~MTX34Inverse", "u32", ["Mtx34 *", "const Mtx34 *"], "3x3 determinant, 0 -> return 0, vdiv"),
    "00195FB8": ("~MTX34Transpose", "void", ["Mtx34 *", "const Mtx34 *"], "columns of r1 to rows of r0, zero translation"),
    "00195F84": ("~MTX34MultTranslate", "void", ["Mtx34 *", "const Mtx34 *", "const Vec3 *"], "vldmia r1 12, r2 3, vmla into s3/s7/s11"),
    "002DB22C": ("~MTX34RotAxis", "void", ["Mtx34 *", "const Vec3 *", "f32"], "angle in s0, SinCos, VEC3Normalize(sp, r1)"),
    "00164584": ("~SinCosFIdx", "void", ["f32 *", "f32 *", "f32"], "vstr s0,[arg0]; vstr s2,[arg1]; fidx in s0"),
    "00173EB0": ("~CosFIdx", "f32", ["f32"], "vabs s0; table row; result s0"),
    "002DBEFC": ("~Atan2-like", "f32", ["f32", "f32"], "compares s0, s1 with 0; no core register read"),
}
OBJ = ("Vec3", "Mtx34", "Mtx33f")
SCALAR = {"s32", "u32", "f32", "int", "uint", "float", "undefined4", "M2C_UNK32", "M2C_UNK"}
LDECL = re.compile(r"^(\s*)((?:const )?\w+(?: \*+)?) ?(\w+)(\[[^\]]*\])?;$")


def _decl_re(a):
    return re.compile(r'^(extern "C" )?([^;()\n]*?)\b(sub_(?:main_)?%s)\(([^)]*)\);[ \t]*$' % a, re.M)


def _args(s, i):
    """s[i] is just past '(' -> (list of arg strings, index past ')') or None"""
    d, start, out = 0, i, []
    while i < len(s):
        c = s[i]
        if c in "([":
            d += 1
        elif c in ")]":
            if d == 0:
                a = s[start:i].strip()
                if a or out:
                    out.append(a)
                return out, i + 1
            d -= 1
        elif c == "," and d == 0:
            out.append(s[start:i].strip())
            start = i + 1
        i += 1
    return None


def _calls(text, name, skip):
    """[(start of args, end, args)] for every call of NAME outside the span SKIP (its declaration)"""
    out = []
    for m in re.finditer(r"\b%s\(" % name, text):
        if skip[0] <= m.start() < skip[1]:
            continue
        got = _args(text, m.end())
        if got is None:
            return None
        out.append((m.end(), got[1] - 1, got[0]))
    return out


def rewrite(text, cast=False):
    """-> (new text, list of callees retyped)"""
    done = []
    for a, (nm, ret, params, ev) in PROTOS.items():
        m = _decl_re(a).search(text)
        if not m:
            continue
        name = m.group(3)
        want = "%s%s%s%s(%s);" % (m.group(1) or "", ret, "" if ret.endswith("*") else " ", name, ", ".join(params))
        calls = _calls(text, name, (m.start(), m.end()))
        if calls is None or any(len(c[2]) != len(params) for c in calls):
            continue
        if m.group(0).strip() == want and not cast:
            continue
        decls = {}
        for l in text.split("\n"):
            d = LDECL.match(l)
            if d and d.group(2) not in ("return", "goto"):
                decls.setdefault(d.group(3), (d.group(2), d.group(4)))
        retype, edits = {}, []
        for s0, e0, args in calls:
            new = []
            for arg, p in zip(args, params):
                t = p.replace("const ", "").strip()
                if not t.endswith("*"):
                    new.append(arg)
                    continue
                base = t[:-1].strip()
                v = re.fullmatch(r"&(\w+)", arg)
                if v and v.group(1) in decls:
                    dt, arr = decls[v.group(1)]
                    if dt == base and not arr:
                        new.append(arg)
                        continue
                    if base in OBJ and dt in SCALAR and not arr and _only_addr(text, v.group(1), name):
                        retype[v.group(1)] = base
                        new.append(arg)
                        continue
                new.append("(%s)(%s)" % (t, arg) if cast and not re.fullmatch(r"\(%s\)\(.*\)" % re.escape(t), arg) else arg)
            edits.append((s0, e0, ", ".join(new)))
        for s0, e0, rep in sorted(edits, reverse=True):
            text = text[:s0] + rep + text[e0:]
        m = _decl_re(a).search(text)
        text = text[:m.start()] + want + text[m.end():]
        for v, t in retype.items():
            text = re.sub(r"^(\s*)((?:const )?\w+(?: \*+)?) ?%s;$" % v, lambda d: "%s%s %s;" % (d.group(1), t, v), text, count=1, flags=re.M)
        done.append(nm)
    if done and '#include "MathTypes.h"' not in text:
        i = text.find('#include "types.h"')
        j = text.find("\n", i) + 1 if i >= 0 else 0
        text = text[:j] + '#include "MathTypes.h"\n' + text[j:]
    return text, done


def _only_addr(text, v, callee):
    """every use of local V is 'M2C_FIELD(&V, ' or '&V' as an argument of CALLEE (another callee's parameter type
    would no longer accept the retyped object)"""
    n_all = len(re.findall(r"(?<![\w.>])%s\b" % v, text))
    n_field = len(re.findall(r"M2C_FIELD\(&%s\b" % v, text))
    n_math = 0
    for m in re.finditer(r"\b%s\(" % callee, text):
        got = _args(text, m.end())
        if got:
            n_math += sum(1 for a in got[0] if a == "&" + v)
    return n_all - 1 == n_field + n_math


def variants(text):
    out, seen = [], {text}
    import stkobj
    bases = [("", text)]
    ab = stkobj.absorb(text)
    if ab != text:
        bases.append(("ab", ab))
    for tag, b in bases:
        for cast in (False, True):
            t, done = rewrite(b, cast)
            if done and t not in seen:
                seen.add(t)
                out.append(("mp" + tag + ("c" if cast else ""), t))
    return out


def rows_of(a):
    import bestof, workscope
    tab = bestof.table()
    want = set(a.where)
    pat = re.compile(r"\bsub_(?:main_)?(%s)\(" % "|".join(PROTOS))
    rows = []
    for w, r in tab.items():
        if r.get("status") != "differ" or (want and w not in want) or not workscope.in_work_scope(w):
            continue
        try:
            t = open(r["path"]).read()
        except OSError:
            continue
        if pat.search(t):
            rows.append((dict(r, where=w), t))
    rows.sort(key=lambda x: x[0]["where"])
    if a.sample and len(rows) > a.sample:
        rows = random.Random(933).sample(rows, a.sample)
    return rows


def main():
    import argparse
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("outdir")
    ap.add_argument("--where", nargs="*", default=[])
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--judge", action="store_true")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    t0 = time.time()
    os.makedirs(a.outdir, exist_ok=True)
    rows = rows_of(a)
    cand, n = [], 0
    for r, t in rows:
        vs = variants(t)
        for lab, v in vs:
            fn = os.path.join(a.outdir, "%s.%s.cpp" % (r["where"].replace(":", "_"), lab))
            open(fn, "w").write(v)
            n += 1
        cand.append((r, vs))
    print("rows %d, candidates %d -> %s (%.1f s)" % (len(rows), n, a.outdir, time.time() - t0), flush=True)
    if a.judge or a.offer:
        stkobj_judge(cand, a)


def stkobj_judge(rows, a, origin="mathproto"):
    """stkobj.judge's batch judge + offer (one judge_pool batch from the main process); rows [(row, [(label, text)])]"""
    import bestof
    t0 = time.time()
    items, meta = [], []
    for r, vs in rows:
        for lab, t in vs:
            m = re.search(r"^//! (\S+) (\S+)", t, re.M)
            items.append((r["where"], m.group(2) if m else r["where"], t))
            meta.append((r, lab))
    got = bestof.judge_pool(items, origin, workers=a.jobs)
    tab = bestof.table()
    stat, per = {}, {}
    with open(os.path.join(a.outdir, "judged.tsv"), "w") as f:
        f.write("where\tlabel\tstatus\twords\taligned\tkept_words\tkept_aligned\tbetter\n")
        for (r, lab), g in zip(meta, got):
            st = stat.setdefault(lab, [0, 0, 0, 0])
            st[0] += 1
            if not g or g[1] not in ("differ", "match", "match?"):
                st[1] += 1
                f.write("%s\t%s\t%s\t\t\t%s\t%s\t0\n" % (r["where"], lab, g[1] if g else "none", r["diffs"], r["aligned"]))
                continue
            al = bestof.ALIGNED.get((g[0], bestof._key(g[4])))
            old = tab.get(r["where"])
            ok = bool(old) and bestof.keeps(old, origin, g[1], g[2], al)
            if ok:
                st[2] += 1
                if al is not None and str(old.get("aligned", "")).isdigit():
                    st[3] += int(old["aligned"]) - al
                per.setdefault(r["where"], []).append((g[1], g[2], al, g + (al,)))
            f.write("%s\t%s\t%s\t%s\t%s\t%s\t%s\t%d\n" % (r["where"], lab, g[1], g[2], al, r["diffs"], r["aligned"], ok))
    for lab, st in sorted(stat.items()):
        print("%-8s candidates %d, no verdict %d, better %d (%.1f%%), aligned closer %d" % (lab, st[0], st[1], st[2], 100.0 * st[2] / max(1, st[0]), st[3]))
    print("rows with a better candidate %d of %d (judge %.1f s)" % (len(per), len(rows), time.time() - t0), flush=True)
    if a.offer:
        picks = [p for p in (bestof.pick_close(tab[w], cs, origin) for w, cs in per.items()) if p]
        kept = bestof.offer(picks, origin) if picks else 0
        print("offered %d, kept %s (%.1f s)" % (len(picks), kept, time.time() - t0))


if __name__ == "__main__":
    main()
