"""g6t410 ullfloat: Ghidra reads a float lane of a 64-bit register pair as (float)((ulonglong)X >> 0x20), which
armcc compiles to a real 64-bit shift and a __aeabi_ul2f / l2f call the game does not have. Variants (variants() API,
judged through farfix.rescore(src=this module), origin ullfloat):
  ull32   (float)((ulonglong|longlong)X >> 0x20) -> (float)(unsigned int|int)((ulonglong)X >> 0x20): a 32-bit convert
  ullptr  the same where X is a memory lvalue (*P, P[i], *(T *)(E)): the high float lane of the word pair,
          ((float *)&(X))[1] (little endian), no integer convert at all
  python3 -I tools/g6/scout_g6t410_ullfloat.py WHERE...      # print the variants
  python3 -I tools/g6/scout_g6t410_ullfloat.py --rescore [--limit=N] [--jobs=N]
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "ullfloat"
LABEL = "ull"
HEAD = re.compile(r"\(float\)\(\((ulonglong|longlong|u64|s64)\)")
TAIL = " >> 0x20"
EDITS = [("ull32", None), ("ullptr", None)]


def _close(text, i):
    """index of the paren that closes the one at text[i]"""
    d = 0
    for j in range(i, len(text)):
        c = text[j]
        if c == "(":
            d += 1
        elif c == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def sites(text):
    """[(start, end, type, X)] of every (float)((T)X >> 0x20) (outermost first, left to right)"""
    out, pos = [], 0
    while True:
        m = HEAD.search(text, pos)
        if not m:
            return out
        op = m.start() + len("(float)")
        cl = _close(text, op)
        pos = m.end()
        if cl < 0:
            continue
        inner = text[op + 1:cl]                                  # (T)X >> 0x20
        k = inner.find(")") + 1
        if not inner.endswith(TAIL):
            continue
        x = inner[k:-len(TAIL)]
        out.append((m.start(), cl + 1, m.group(1), x.strip()))
        pos = cl + 1


def _lvalue(x):
    if re.fullmatch(r"\*\(?[\w\s\*>\-\.\[\]\(\)\+]+", x) and not re.search(r"[<&|^/%]|\bthis\b", x):
        return True
    return bool(re.fullmatch(r"\w+\[[\w\s\+\-]+\]", x))


def _apply(text, fn):
    out, last, n = [], 0, 0
    for s, e, ty, x in sites(text):
        new = fn(ty, x, text[s:e])
        if new is None:
            continue
        out.append(text[last:s])
        out.append(new)
        last = e
        n += 1
    out.append(text[last:])
    return "".join(out), n


def variants(text):
    out = []
    t, n = _apply(text, lambda ty, x, old: "(float)(%s)((%s)%s >> 0x20)" % (
        "int" if ty in ("longlong", "s64") else "unsigned int", ty, x if re.fullmatch(r"[\w\.\->\*]+", x) else "(%s)" % x))
    if n:
        out.append(("ull32", t))
    t, n = _apply(text, lambda ty, x, old: ("((float *)(%s))[1]" % x[1:] if x.startswith("*") else "((float *)&(%s))[1]" % x) if _lvalue(x) else None)
    if n:
        out.append(("ullptr", t))
    return out


def main():
    if "--rescore" in sys.argv:
        import farfix
        import os
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, None, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: has(r))
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab)
                for l in new.splitlines():
                    if "float" in l and ">> 0x20" in l or "[1]" in l:
                        print(l)


def has(r):
    try:
        return bool(sites(Path(r["path"]).read_text(encoding="utf-8", errors="replace")))
    except OSError:
        return False


if __name__ == "__main__":
    main()
