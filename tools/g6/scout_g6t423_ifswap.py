"""g6t423 ifswap: block-order rewrites for same-size far drafts (blockorder.py: block order alone is 17% of their
aligned distance, 4x more per word in drafts with goto/labels). armcc 4.1 lays the then-block of 'if (c) {A} else
{B}' as the fall-through and B after it, so the source's arm order is the block order. Variants (variants() API,
judged through farfix.rescore(src=this module), origin ifswap):
  ifsw<N> / ifswall   if (C) {A} else {B}  ->  if (!(C)) {B} else {A}   (site N = N-th largest; all sites)
  elret<N> / elretall if (C) {A; return..;} REST(to the block's end)  ->  if (!(C)) {REST} else {A; return..;}
                       (an early return turned into the else arm: the exit block goes after the main path)
Only one-line conditions with the brace on the if line (Ghidra / m2c style) and arms whose braces close on their
own lines; 'else if' chains are left alone.
  python3 -I tools/g6/scout_g6t423_ifswap.py WHERE...                  # print the variant labels
  python3 -I tools/g6/scout_g6t423_ifswap.py --rescore [--limit=N] [--jobs=N] [--set=FILE]
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]

ORIGIN = "ifswap"
LABEL = ""
EDITS = [("ifsw", None), ("elret", None)]
TOP = 12        # per kind; farfix.rescore's combine joins the better single sites (first run TOP 4: 44 better)
IFL = re.compile(r"^(\s*)if \((.*)\) \{\s*$")
RETL = re.compile(r"^\s*return\b[^;]*;\s*$")
GOTOL = re.compile(r"^\s*goto \w+;\s*$")


def _model(lines):
    import switchfix
    info = switchfix.scan(lines)
    return [d for d, _ in info], [switchfix._strip(l).strip() for l in lines]


def _close(depth, st, n):
    """line of the '}' closing the block opened on line n (its depth at start is depth[n] + 1; g6t782: a line that
    starts with '}' ('} else {', m2c style) closes one level first: no m2c if/else was ever a site before)"""
    d = depth[n] + 1 - (1 if st[n].startswith("}") else 0)
    for k in range(n + 1, len(st)):
        if depth[k] < d:
            return None
        if depth[k] == d and st[k].startswith("}"):
            return k
    return None


def _balanced(c):
    d = 0
    for ch in c:
        d += ch == "("
        d -= ch == ")"
        if d < 0:
            return False
    return d == 0


def _neg(c):
    return "!(%s)" % c


EXITL = re.compile(r"^\s*(?:break|continue);\s*$")


def sites(text, labels=False, exits=False):
    """[(kind, size, edit)] edit = (a, b, new lines) replacing lines[a:b]. labels (g6t431 gotoplace): an early exit
    may also end in 'goto X;' and REST may hold labels (a goto into the else arm is legal C++: the drafts declare
    at the top, and the declaration check below still refuses REST with its own declarations)"""
    lines = text.split("\n")
    depth, st = _model(lines)
    out = []
    for n, l in enumerate(lines):
        m = IFL.match(l)
        if not m or not _balanced(m.group(2)) or "''" in st[n] or re.match(r"\s*}?\s*else\b", l):
            continue
        ind, cond = m.group(1), m.group(2)
        c1 = _close(depth, st, n)
        if c1 is None:
            continue
        then = lines[n + 1:c1]
        if st[c1] == "} else {":                      # m2c
            e0 = c1
        elif st[c1] == "}" and c1 + 1 < len(lines) and st[c1 + 1] == "else {":     # Ghidra
            e0 = c1 + 1
        else:
            e0 = None
        if e0 is not None:
            c2 = _close(depth, st, e0)
            if c2 is None or st[c2] != "}":
                continue
            els = lines[e0 + 1:c2]
            new = ["%sif (%s) {" % (ind, _neg(cond))] + els + ["%s}" % ind, "%selse {" % ind] + then + ["%s}" % ind]
            out.append(("ifsw", len(then) + len(els), (n, c2 + 1, new)))
            continue
        # g6t782 exits: a then-arm ending in break / continue is an early exit too (kind elret; blockfix only)
        if st[c1] != "}" or not then or not (RETL.match(then[-1]) or labels and GOTOL.match(then[-1])
                                              or exits and EXITL.match(then[-1])):
            continue
        # early return: REST = the lines after c1 up to the enclosing block's close
        end = None
        for k in range(c1 + 1, len(lines)):
            if depth[k] < depth[n] or depth[k] == depth[n] and st[k].startswith("}"):
                end = k
                break
        if end is None or end == c1 + 1:
            continue
        rest = lines[c1 + 1:end]
        if any(re.match(r"^\s*[A-Za-z_]\w*:\s*$", x) and not labels or re.match(r"^\s*(case\b.*|default)\s*:", x)
               for x in rest):
            continue        # a label in REST would move into the else arm: a jump into a block, leave it
        if any(depth[k] == depth[n] and re.search(r"^[A-Za-z_][\w\s\*&:<>,]*\s+\**\w+(\s*=.*)?;$", st[k])
               and not re.match(r"^(return|goto|break|continue)\b", st[k]) and "(" not in st[k].split("=")[0]
               for k in range(c1 + 1, end)):
            continue        # a declaration in REST would go out of scope for the code after
        sub = ["  " + x if x.strip() else x for x in rest]
        new = ["%sif (%s) {" % (ind, _neg(cond))] + sub + ["%s}" % ind, "%selse {" % ind] + then + ["%s}" % ind]
        out.append(("elret", len(rest), (n, end, new)))
    return out


def _apply(text, edits):
    lines = text.split("\n")
    done = []
    for a, b, new in sorted(edits, key=lambda e: -e[0]):
        if any(a <= a2 < b or a2 <= a < b2 for a2, b2 in done):
            continue        # overlapping (nested) sites: the outer one alone, the next beam level does the rest
        lines[a:b] = new
        done.append((a, b))
    return "\n".join(lines)


def variants(text):
    out, seen = [], {text}
    try:
        ss = sites(text)
    except (IndexError, ValueError, RecursionError):
        return out
    for kind in ("ifsw", "elret"):
        ks = sorted([s for s in ss if s[0] == kind], key=lambda s: -s[1])
        for i, s in enumerate(ks[:TOP]):
            t = _apply(text, [s[2]])
            if t not in seen:
                seen.add(t)
                out.append(("%s%d" % (kind, i), t))
        if len(ks) > 1:
            t = _apply(text, [s[2] for s in ks])
            if t not in seen:
                seen.add(t)
                out.append(("%sall" % kind, t))
    return out


def has(r):
    try:
        return bool(sites(Path(r["path"]).read_text(encoding="utf-8", errors="replace")))
    except OSError:
        return False


def main():
    if "--rescore" in sys.argv:
        import farfix
        import os
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        st = [a[6:] for a in sys.argv if a.startswith("--set=")]
        want = set(open(st[0]).read().split()) if st else None
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, None, why="*",
                       src=sys.modules[__name__], rowpred=lambda r: (want is None or r["where"] in want) and has(r))
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            print(w, [lab for lab, _ in variants(Path(row["path"]).read_text())])


if __name__ == "__main__":
    main()
