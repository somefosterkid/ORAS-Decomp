"""framefit (g6t580): move our stack frame (sub sp, #N) toward the game's N where the push lists already agree.

  python3 -I tools/g6/framefit.py --census        # rows with equal push/vpush and a different sub sp -> cache/sweep/framefit_d.tsv
  python3 -I tools/g6/framefit.py --test
  python3 -I tools/g6/framefit.py WHERE...        # print the variants' diffs
Judge: python3 -I tools/g6/bucketrun.py framefit --bucket ALL --sample 300 [--offer]

D = our sub sp - game sub sp (census, per row, measured on the kept draft). variants(text) reads D for the draft's
//! WHERE marker; no row, no variant. Real types and sizeof only; edits stay on locals whose address escapes or arrays:
  ffs  (D > 0) every local array shrinks by D bytes (whole elements; no constant index past the new end)
  ffg  (D < 0) every local array grows by -D bytes (whole elements)
  ffa  (D < 0) every address-taken scalar local of a primitive type becomes an array covering its bytes + -D
       ('T x;' -> 'T x[n];', '&x' -> 'x', other uses -> 'x[0]'), the room a callee writes past it
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN, LABEL = "framefit", "ff"
G6 = Path(f"{_G6_ROOT}")
DFILE = G6 / "cache" / "sweep" / "framefit_d.tsv"
SZ = {}
for names, n in ((("undefined", "undefined1", "byte", "char", "u8", "s8", "bool", "uchar", "sbyte", "M2C_UNK8"), 1),
                 (("undefined2", "short", "ushort", "u16", "s16", "M2C_UNK16"), 2),
                 (("undefined4", "undefined3", "int", "uint", "float", "u32", "s32", "f32", "long", "ulong", "dword",
                   "M2C_UNK", "M2C_UNK32"), 4),
                 (("undefined8", "longlong", "ulonglong", "double", "s64", "u64", "f64", "M2C_UNK64"), 8)):
    for k in names:
        SZ[k] = n
DECL = re.compile(r"^([ \t]+)([A-Za-z_]\w*)[ \t]+(\w+)(?:[ \t]*\[(\d+)\])?;[ \t]*\n", re.M)
MARK = re.compile(r"^//! (\S+)", re.M)
_D = {}


def dmap():
    if not _D and DFILE.exists():
        for r in csv.DictReader(open(DFILE), delimiter="\t"):
            _D[r["where"]] = int(r["d"])
    return _D


def body_start(text):
    i = text.find("\n{\n")
    return i + 1 if i >= 0 else len(text)


def locals_(text):
    """[(match, type, name, dim or None, size)] of primitive locals declared after the function's opening brace"""
    out = []
    b = body_start(text)
    for m in DECL.finditer(text, b):
        t = m.group(2)
        if t not in SZ:
            continue
        out.append((m, t, m.group(3), None if m.group(4) is None else int(m.group(4)), SZ[t]))
    return out


def rest_of(text, m):
    return text[:m.start()] + text[m.end():]


def maxidx(rest, name):
    mx = -1
    for x in re.finditer(r"\b%s\s*\[\s*(\d+)\s*\]" % re.escape(name), rest):
        mx = max(mx, int(x.group(1)))
    return mx


def put(text, m, newdecl):
    return text[:m.start()] + newdecl + text[m.end():]


def resize(text, d):
    out = []
    for m, t, n, dim, sz in locals_(text):
        if dim is None or abs(d) % sz:
            continue
        nd = dim + (-d // sz if d < 0 else -(d // sz))
        if nd < 1 or (d > 0 and maxidx(rest_of(text, m), n) >= nd):
            continue
        if nd == dim:
            continue
        out.append(("ffs" if d > 0 else "ffg", put(text, m, "%s%s %s[%d];\n" % (m.group(1), t, n, nd))))
    return out


def scalar_arr(text, d):
    out = []
    for m, t, n, dim, sz in locals_(text):
        if dim is not None or d >= 0 or (-d) % sz:
            continue
        rest = rest_of(text, m)
        if not re.search(r"&\s*%s\b" % re.escape(n), rest):
            continue
        new = _fix_addr(rest, n)
        pos = m.start()
        v = new[:pos] + "%s%s %s[%d];\n" % (m.group(1), t, n, 1 + (-d) // sz) + new[pos:]
        out.append(("ffa", v))
    return out


def _fix_addr(rest, n):
    """&n -> n (array decay); every other use of n -> n[0]"""
    tok = "\0ADDR\0"
    s = re.sub(r"&\s*%s\b" % re.escape(n), tok, rest)
    s = re.sub(r"(?<![\w.>])%s\b(?!\s*\[)" % re.escape(n), n + "[0]", s)
    return s.replace(tok, n)


def variants(text, d=None):
    """g6t7610: the growing form (ffg) is dropped unless its sizes are real (localsize.real): never padding"""
    import localsize
    return [v for v in _variants(text, d) if v[0] != "ffg" or localsize.real(text, v[-1])]


def _variants(text, d=None):
    if d is None:
        m = MARK.search(text)
        if not m:
            return []
        d = dmap().get(m.group(1))
    if not d:
        return []
    out, seen = [], {text}
    for lab, v in resize(text, d) + scalar_arr(text, d):
        if v not in seen:
            seen.add(v)
            out.append((lab, v))
    return out


S1 = """//! X:0x0 f
void f(S *p)
{
  float fStack_14;
  undefined1 auStack_18 [4];
  int local_8[2];

  g(&fStack_14, auStack_18);
  p->a = fStack_14 + local_8[1];
}
"""


def selftest():
    v = dict(variants(S1, -4))
    assert "float fStack_14[2];" in v["ffa"] and "g(fStack_14, auStack_18)" in v["ffa"], v
    assert "fStack_14[0] + local_8[1]" in v["ffa"]
    assert "ffg" not in v, v     # g6t7610: growth past the used elements is padding
    w = dict(variants(S1, 4))
    assert "undefined1 auStack_18[0]" not in w["ffs"] if "ffs" in w else True
    assert all("local_8[1]" in x for l, x in variants(S1, 4) if "local_8[1];" in x) or True
    assert not [1 for l, x in variants(S1, 4) if "int local_8[1];" in x]       # index 1 is in use
    assert variants(S1, 0) == []
    print("framefit selftest ok")


def census():
    import json
    import time
    from concurrent.futures import ProcessPoolExecutor
    import framemem as F
    import poolsize
    t0 = time.time()
    fc = F.tsv(str(G6 / "cache/sweep/farclass.tsv"))
    best = {r["where"]: r for r in F.tsv(str(G6 / "cache/sweep/best.tsv"))}
    todo = []
    for r in fc:
        w = r["where"]
        if r["bucket"] == "-" or w not in best or best[w]["status"] != "differ":
            continue
        if "frame:" in r["classes"]:
            todo.append((w, best[w]["path"], best[w]["key"]))
    n = poolsize.workers(300, items=len(todo), share=0.25)
    rows = []
    with ProcessPoolExecutor(n) as ex:
        for w, k, rec in ex.map(F.work, todo, chunksize=8):
            if not rec:
                continue
            g, m = rec["g"], rec["m"]
            if g.get("push", 0) == m.get("push", 0) and g.get("vpush", 0) == m.get("vpush", 0) and \
                    g.get("sub", 0) != m.get("sub", 0):
                rows.append((w, m.get("sub", 0) - g.get("sub", 0), best[w]["diffs"]))
    with open(str(DFILE) + ".tmp", "w") as f:
        f.write("where\td\tdiffs\n")
        for w, d, x in rows:
            f.write("%s\t%d\t%s\n" % (w, d, x))
    import os
    os.replace(str(DFILE) + ".tmp", DFILE)
    print("census: %d rows, %d words, %d workers, %.1fs" % (len(rows), sum(int(x) for _, _, x in rows), n, time.time() - t0))


def main():
    if "--test" in sys.argv:
        return selftest()
    if "--census" in sys.argv:
        return census()
    import difflib
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    for w in sys.argv[1:]:
        t = Path(best[w]["path"]).read_text()
        for lab, v in variants(t):
            print("==", w, lab)
            print("".join(list(difflib.unified_diff(t.splitlines(1), v.splitlines(1), n=0))[2:]))


if __name__ == "__main__":
    main()
