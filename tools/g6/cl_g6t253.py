"""cl_g6t253: the inlined bounded strlen loop over the 0x40000-byte string buffer (quirkfix variant source).

The game keeps this loop unpeeled: test at the top, a plain b END after the exit, the range check after the loop
    n = 0; while (n <= 0x40000 && p[n] != 0) n++; if (n > 0x40000) n = 0;
and armcc 4.1 emits exactly that.  What the drafters give instead:
  Ghidra   n = 0; do { if (E == '\\0') { if (n < 0x40001) goto L; break; } n = n + 1; } while (n < 0x40001); n = 0; L:
  m2c      n = 0; loop_1: if (E != 0) { n += 1; if (n > 0x40000) goto B; goto loop_1; } if (n > 0x40000) { B: n = 0; }
(the same loop, but a different instruction order after it).  The Ghidra form with a body inside the
found-zero branch (do { if (E == '\\0') { BODY break; } ... }) keeps its body after a while loop.

  python3 -I tools/g6/cl_g6t253.py count        drafts of the best table with each shape
  python3 -I tools/g6/cl_g6t253.py probe WHERE...
  python3 -I tools/g6/cl_g6t253.py --rescore [--jobs=N] [WHERE...]
  python3 -I tools/g6/cl_g6t253.py --land
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
ORIGIN = "cl_g6t253"
LABEL = "c53"

# Ghidra: the unpeeled do-while with the range check as a goto
GH_A = re.compile(
    r"(?P<i>[ \t]*)(?P<v>\w+) = 0;\n[ \t]*do \{\n[ \t]*if \((?P<e>[^\n]+?) == '\\0'\) \{\n"
    r"[ \t]*if \((?P=v) < 0x(?P<k>[0-9a-f]+)\) goto (?P<l>\w+);\n[ \t]*break;\n[ \t]*\}\n"
    r"[ \t]*(?P=v) = (?P=v) \+ 1;\n[ \t]*\} while \((?P=v) < 0x(?P=k)\);\n[ \t]*(?P=v) = 0;\n[ \t]*(?P=l):\n")
# Ghidra: a body inside the found-zero branch
GH_B = re.compile(
    r"(?P<i>[ \t]*)do \{\n[ \t]*if \((?P<e>[^\n]+?) == '\\0'\) \{\n(?P<b>(?:[^\n]*\n)*?)[ \t]*break;\n[ \t]*\}\n"
    r"[ \t]*(?P<v>\w+) = (?P=v) \+ 1;\n[ \t]*\} while \((?P=v) < 0x(?P<k>[0-9a-f]+)\);\n")
# m2c
M2C_A = re.compile(
    r"(?P<i>[ \t]*)(?P<v>\w+) = 0;\n(?P<l>\w+):\n[ \t]*if \((?P<e>[^\n]+?) != 0\) \{\n"
    r"[ \t]*(?P=v) \+= 1;\n[ \t]*if \((?P=v) > 0x(?P<k>[0-9a-f]+)\) \{\n[ \t]*goto (?P<g>\w+);\n[ \t]*\}\n"
    r"[ \t]*goto (?P=l);\n[ \t]*\}\n[ \t]*if \((?P=v) > 0x(?P=k)\) \{\n(?P=g):\n[ \t]*(?P=v) = 0;\n[ \t]*\}\n")


def _hex(k, plus):
    return "0x%x" % (int(k, 16) + plus)


def gh_a(text):
    def one(m):
        i, v, e, k = m.group("i"), m.group("v"), m.group("e"), m.group("k")
        hi = _hex(k, -1)
        return ("%s%s = 0;\n%swhile (%s <= %s && %s != '\\0') {\n%s  %s = %s + 1;\n%s}\n%sif (%s > %s) {\n%s  %s = 0;\n%s}\n"
                % (i, v, i, v, hi, e, i, v, v, i, i, v, hi, i, v, i))
    return GH_A.sub(one, text)


def gh_b(text):
    def one(m):
        i, v, e, k, b = m.group("i"), m.group("v"), m.group("e"), m.group("k"), m.group("b")
        hi = _hex(k, -1)
        return ("%swhile (%s <= %s && %s != '\\0') {\n%s  %s = %s + 1;\n%s}\n%sif (%s <= %s) {\n%s%s}\n"
                % (i, v, hi, e, i, v, v, i, i, v, hi, b, i))
    return GH_B.sub(one, text)


def m2c_a(text):
    def one(m):
        i, v, e, k = m.group("i"), m.group("v"), m.group("e"), m.group("k")
        return ("%s%s = 0;\n%swhile (%s <= 0x%s && %s != 0) {\n%s    %s += 1;\n%s}\n%sif (%s > 0x%s) {\n%s    %s = 0;\n%s}\n"
                % (i, v, i, v, k, e, i, v, i, i, v, k, i, v, i))
    return M2C_A.sub(one, text)


EDITS = [("ga", gh_a), ("gb", gh_b), ("m", m2c_a)]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "count":
        import bestof
        import collections
        c, st = collections.Counter(), collections.Counter()
        for w, r in bestof.table().items():
            try:
                t = Path(r["path"]).read_text(errors="replace")
            except OSError:
                continue
            for lab, ed in EDITS:
                if ed(t) != t:
                    c[lab] += 1
                    st[(lab, r["status"])] += 1
        print(dict(c)); print(dict(st))
    elif a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("#####", w, lab)
                print("".join(difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)))
    elif "--land" in a:
        import loopfix
        loopfix.land(ORIGIN)
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])


if __name__ == "__main__":
    main()
