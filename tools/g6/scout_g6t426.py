"""scout_g6t426 (ALC bucket research): a conditional assignment after a default ('X = A; if (C) { X = E; }').

ALC (25-50% off, 4,065 functions) pair table: 'cmp R, #0' where ours has 'movs R, R' in 223 functions, most right
after operator new (a C++ new-expression: 'p = new(heap) T(...)' -> bl new; cmp r0, #0; beq; bl ctor). Ghidra and
m2c write it 'r = 0; if (p != 0) { r = ctor(p, ...); }'. armcc 4.1 -O3 compiles that pre-initialised form
differently from the if/else (probe: 'movs r3, r0; mov r0, #0; beq' against 'cmp r0, #0; beq'): the default value
goes into the result register before the test, so the tested value must be copied out first. The if/else, the
ternary and a real new-expression give the same code. The same holds for any default-then-override pair.
Edits (meaning kept: A is call-free and C and E do not read X, so A's evaluation can move into the else):
  pi<i>   site i (first 6) 'X = A; if (C) { X = E; }' -> 'if (C) { X = E; } else { X = A; }'
  piall   every site at once (more than one)
  ip<i>   the reverse, site i of 'if (C) { X = E; } else { X = A; }' (A call-free) -> 'X = A; if (C) { X = E; }'
Judged through farfix.rescore (src=this module), origin scout426; rows: --bucket ALC (default) / ALB / ALD / all.
  python3 -I tools/g6/scout_g6t426.py --rescore [--bucket=ALC] [--jobs=N] [--limit=N] [WHERE...]
  python3 -I tools/g6/scout_g6t426.py --count [--bucket=ALC]
  python3 -I tools/g6/scout_g6t426.py WHERE...      # print the variants' diffs
"""
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN, LABEL = "scout426", "s426"
EDITS = [("pi", None), ("piall", None), ("ip", None)]
NMAX = 6
ID = r"[A-Za-z_]\w*"
# X = A;  newline  if (C) {  newline  X = E;  newline  }      (same indent for the first, if and closing lines)
PRE = re.compile(r"^(?P<ind>[ \t]*)(?P<x>%s) = (?P<a>[^;\n]+);[ \t]*\n(?P=ind)if \((?P<c>[^\n]*)\) \{[ \t]*\n"
                 r"[ \t]+(?P=x) = (?P<e>[^;\n]+);[ \t]*\n(?P=ind)\}[ \t]*\n" % ID, re.M)
# if (C) {  X = E;  } else {  X = A;  }
IFE = re.compile(r"^(?P<ind>[ \t]*)if \((?P<c>[^\n]*)\) \{[ \t]*\n[ \t]+(?P<x>%s) = (?P<e>[^;\n]+);[ \t]*\n"
                 r"(?P=ind)\} else \{[ \t]*\n[ \t]+(?P=x) = (?P<a>[^;\n]+);[ \t]*\n(?P=ind)\}[ \t]*\n" % ID, re.M)
CALL = re.compile(r"\b(?!sizeof\b)[A-Za-z_]\w*\s*\(")
SIDE = re.compile(r"\+\+|--|(?<![=!<>])=(?!=)")


def _pure(a):
    """call-free, no assignment / increment (a cast '(T)x' and 'sizeof(T)' are fine)"""
    return not CALL.search(a) and not SIDE.search(a)


def _reads(s, x):
    return re.search(r"\b%s\b" % re.escape(x), s) is not None


def _after(text, end):
    return text[end:end + 40].lstrip().startswith("else")


def sites(text):
    """([(start, end, replacement)] pre->ifelse, [(start, end, replacement)] ifelse->pre)"""
    pi, ip = [], []
    for m in PRE.finditer(text):
        x, a, c, e, ind = m.group("x"), m.group("a"), m.group("c"), m.group("e"), m.group("ind")
        if not _pure(a) or _reads(c, x) or _reads(e, x) or _after(text, m.end()) or c.count("(") != c.count(")"):
            continue
        inner = m.group(0).split("\n")[2]
        body = inner[:len(inner) - len(inner.lstrip())]
        pi.append((m.start(), m.end(), "%sif (%s) {\n%s%s = %s;\n%s} else {\n%s%s = %s;\n%s}\n"
                   % (ind, c, body, x, e, ind, body, x, a, ind)))
    for m in IFE.finditer(text):
        x, a, c, e, ind = m.group("x"), m.group("a"), m.group("c"), m.group("e"), m.group("ind")
        if not _pure(a) or _reads(c, x) or _reads(e, x) or c.count("(") != c.count(")"):
            continue
        inner = m.group(0).split("\n")[1]
        body = inner[:len(inner) - len(inner.lstrip())]
        ip.append((m.start(), m.end(), "%s%s = %s;\n%sif (%s) {\n%s%s = %s;\n%s}\n" % (ind, x, a, ind, c, body, x, e, ind)))
    return pi, ip


def _apply(text, edits):
    for s, e, new in sorted(edits, reverse=True):
        text = text[:s] + new + text[e:]
    return text


def variants(text):
    pi, ip = sites(text)
    out = [("%spi%d" % (LABEL, i), _apply(text, [s])) for i, s in enumerate(pi[:NMAX])]
    if len(pi) > 1:
        out.append(("%spiall" % LABEL, _apply(text, pi)))
    out += [("%sip%d" % (LABEL, i), _apply(text, [s])) for i, s in enumerate(ip[:NMAX])]
    return [(lab, t) for lab, t in out if t != text]


_SCOPE = {}


def bucket(r):
    """closeness.pct_line's bucket of a bestof row (ALA..ALD), None outside game scope"""
    if not _SCOPE:
        from closeness import canon, tsv
        _SCOPE.update({canon(s["where"]): s for s in tsv(HERE.parent.parent / "config" / "scope.tsv")})
        _SCOPE["__canon"] = canon
    s = _SCOPE.get(_SCOPE["__canon"](r["where"]))
    a = r.get("aligned") or ""
    if not s or s.get("class") not in WORK_CLASSES or not a.isdigit():
        return None
    body = max(int(s["body"]) // 4, 1)
    p = 100.0 * min(int(a), body) / body
    return "ALA" if p <= 10 else "ALB" if p <= 25 else "ALC" if p <= 50 else "ALD"


BUCKET = ["ALC"]


def rowpred(r):
    return r["status"] == "differ" and (BUCKET[0] == "all" or bucket(r) == BUCKET[0])


def main():
    import os
    bk = [a[9:] for a in sys.argv if a.startswith("--bucket=")]
    if bk:
        BUCKET[0] = bk[0]
    if "--rescore" in sys.argv:
        import beam
        beam.__file__ = __file__
        beam.reexec_in_slice()          # $G6_SLICE, nice 19
        import farfix
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, set(only) or None, every=True,
                       src=sys.modules[__name__], prefix=None, rowpred=rowpred, why="*")
        return
    import bestof
    if "--count" in sys.argv:
        import collections
        import time
        t0 = time.time()
        n = collections.Counter()
        for r in bestof.table().values():
            if not rowpred(r):
                continue
            try:
                pi, ip = sites(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
            except OSError:
                continue
            n["rows"] += 1
            n["pi_fns"] += bool(pi); n["pi_sites"] += len(pi); n["ip_fns"] += bool(ip); n["ip_sites"] += len(ip)
        print(BUCKET[0], dict(n), "%.1f s" % (time.time() - t0))
        return
    import difflib
    for w in sys.argv[1:]:
        if w.startswith("--"):
            continue
        r = bestof.get(w)
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        for lab, new in variants(text):
            print("==", w, lab)
            sys.stdout.writelines(l for l in difflib.unified_diff(text.splitlines(True), new.splitlines(True), n=0)
                                  if not l.startswith(("---", "+++")))


if __name__ == "__main__":
    main()
