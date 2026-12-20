"""g6t444 looprot: recover natural loops from Ghidra's rotated-loop gotos. armcc 4.1 -O3 -Otime (probe_specs/
looprot_g6t444.py): 'while (X) {S}' with a cheap X is guarded (test duplicated: 'cmp; ble exit; top: S; cmp; bgt top'),
with an expensive X (a call) the entry is 'b test' and the test sits below the body, which is the layout Ghidra
prints as 'goto C; B: S; C: if (X) goto B;'. do/while keeps the guard-free fall-in, 'for(;;){S}' = 'B: S; goto B;'.
Per brace block (function body, arms, loop bodies; not switch bodies), own-level statements:
  while   [goto C;] B: S.. C: if (X) goto B;      ->  while (X) { S.. }       (entry goto present)
  dowhile B: S.. [C:] if (X) goto B;              ->  do { S.. } while (X);   (entered by fall-through)
  forever B: S.. goto B;                           ->  for (;;) { S.. }
Only when B (and C) are named by exactly that one goto (plus the entry goto), no label inside S is entered from
outside S, and S holds no break/continue (the new loop would capture them). No statement dropped or added.
  python3 -I tools/g6/scout_g6t444_looprot.py test | scan | --rescore [--limit=N] [--jobs=N] | measure
(rescore/measure are the g6t431 machinery with this module as the variant source, origin looprot.)
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import scout_g6t431_gotoplace as gp

ORIGIN = "looprot"
LABEL = ""
EDITS = [("lr", None), ("lrw", None), ("lrd", None), ("lrf", None)]
LABX = re.compile(r"^\s*((?:LAB_|code_r0x|joined_r0x)[0-9a-fA-F]+|(?:block|loop)_\d+):\s*$")
IFG = re.compile(r"^(\s*)if \((.*)\) goto (\w+);\s*$")
GT = re.compile(r"^(\s*)goto (\w+);\s*$")
BRK = re.compile(r"\b(?:break|continue)\s*;")
DETECT = gp.DETECT


def _goto_lines(lines, name):
    pat = re.compile(r"\bgoto %s;" % re.escape(name))
    return [i for i, l in enumerate(lines) if pat.search(l)]


def _span_ok(lines, a, b):
    """lines[a:b] (the loop body incl. its labels): no break/continue, every label in it entered only from inside"""
    for k in range(a, b):
        if BRK.search(lines[k]):
            return False
        m = LABX.match(lines[k])
        if m:
            for g in _goto_lines(lines, m.group(1)):
                if not a <= g < b:
                    return False
    return True


def _find(lines, st, bl, o, ss):
    """the first rotated-loop site of block o: (kind, entry stmt line or None, B line, C line or None, test line)"""
    for n, (a, e, _j) in enumerate(ss):
        mb = LABX.match(lines[a])
        if not mb:
            continue
        B = mb.group(1)
        users = _goto_lines(lines, B)
        if len(users) != 1:
            continue
        for m in range(n + 1, len(ss)):
            t = ss[m][0]
            if t != users[0]:
                continue
            g = IFG.match(lines[t]) if e - a == 1 else None
            g = IFG.match(lines[t])
            if not g or g.group(3) != B or ss[m][1] - t != 1 or m == n + 1:
                break
            # the loop must read S between B and the test
            c = None
            kind = "dowhile"
            entry = None
            pm = LABX.match(lines[ss[m - 1][0]])
            if pm and ss[m - 1][1] - ss[m - 1][0] == 1 and m - 1 > n and n > 0:
                gg = GT.match(lines[ss[n - 1][0]])
                if gg and gg.group(2) == pm.group(1) and ss[n - 1][1] - ss[n - 1][0] == 1 \
                        and _goto_lines(lines, pm.group(1)) == [ss[n - 1][0]]:
                    kind, c, entry = "while", ss[m - 1][0], ss[n - 1][0]
            if kind == "dowhile" and pm and ss[m - 1][1] - ss[m - 1][0] == 1 and _goto_lines(lines, pm.group(1)):
                break                                   # test label entered from elsewhere
            lo = a + 1
            hi = c if c is not None else t
            if not _span_ok(lines, lo, hi) or hi <= lo:
                break
            return kind, entry, a, c, t
        # forever: B: S; goto B;
        for m in range(n + 1, len(ss)):
            t = ss[m][0]
            if t == users[0] and GT.match(lines[t]) and ss[m][1] - t == 1 and m > n + 1:
                if _span_ok(lines, a + 1, t):
                    return "forever", None, a, None, t
    return None


def rotate(text, kinds=("while", "dowhile", "forever"), rounds=30):
    lines = text.split("\n")
    for _ in range(rounds):
        info, st = gp._scan(lines)
        bl = gp._blocks(info, st)
        hit = None
        for o in sorted(bl):
            kind, own = bl[o]
            if kind == "switch" or len(own) < 3 or not st[own[-1]].startswith("}"):
                continue
            ss = gp._stmts(st, own)
            f = _find(lines, st, bl, o, ss)
            if f and f[0] in kinds:
                hit = f
                break
        if not hit:
            break
        kind, entry, b, c, t = hit
        ind = re.match(r"\s*", lines[t]).group(0)
        if kind == "while":
            x = IFG.match(lines[t]).group(2)
            new = lines[:entry] + [ind + "while (%s) {" % x] + lines[b + 1:c] + [ind + "}"] + lines[t + 1:]
        elif kind == "dowhile":
            x = IFG.match(lines[t]).group(2)
            new = lines[:b] + [ind + "do {"] + lines[b + 1:t] + [ind + "} while (%s);" % x] + lines[t + 1:]
        else:
            new = lines[:b] + [ind + "for (;;) {"] + lines[b + 1:t] + [ind + "}"] + lines[t + 1:]
        lines = new
    return "\n".join(lines)


def variants(text):
    out = []
    if not DETECT.search(text):
        return out
    seen = {text}
    try:
        for lab, ks in (("lr", ("while", "dowhile", "forever")), ("lrw", ("while",)), ("lrd", ("dowhile",)),
                        ("lrf", ("forever",))):
            t = rotate(text, ks)
            if t not in seen and text.count("{") - text.count("}") == t.count("{") - t.count("}"):
                seen.add(t)
                out.append((lab, t))
    except (IndexError, ValueError, RecursionError, AttributeError):
        return []
    return out


def apply(text):
    v = dict(variants(text))
    return v.get("lr", text)


def has(r):
    try:
        return bool(DETECT.search(Path(r["path"]).read_text(encoding="utf-8", errors="replace")))
    except OSError:
        return False


def test():
    w = "\n".join(["int f(int a)", "{", "  int s;", "  s = 0;", "  goto LAB_00100020;", "LAB_00100010:", "  s = s + g(a);",
                   "  a = a - 1;", "LAB_00100020:", "  if (h(a) != 0) goto LAB_00100010;", "  return s;", "}"])
    r = rotate(w)
    assert "goto" not in r and "while (h(a) != 0) {" in r and "LAB_" not in r, r
    d = "\n".join(["int f(int a)", "{", "LAB_00100010:", "  a = g(a);", "  if (a != 0) goto LAB_00100010;", "  return a;", "}"])
    r = rotate(d)
    assert "do {" in r and "} while (a != 0);" in r and "goto" not in r, r
    f = "\n".join(["void f(int a)", "{", "LAB_00100010:", "  a = g(a);", "  if (a == 0) return;", "  goto LAB_00100010;", "}"])
    r = rotate(f)
    assert "for (;;) {" in r and "goto" not in r, r
    bk = d.replace("a = g(a);", "if (a == 7) break;")
    assert rotate(bk) == bk
    assert [l for l, _ in variants(w)] == ["lr"], variants(w)
    print("looprot test ok")


def scan():
    import collections
    import time
    import bestof
    t0 = time.time()
    c, n = collections.Counter(), 0
    for r in bestof.table().values():
        if r["status"] not in ("differ", "error"):
            continue
        try:
            text = open(r["path"], errors="replace").read()
        except OSError:
            continue
        if not DETECT.search(text):
            continue
        n += 1
        for lab, _ in variants(text):
            c[lab] += 1
    print("%d labelled drafts: %s (%.1f s)" % (n, dict(c), time.time() - t0))


def main():
    if sys.argv[1:2] == ["test"]:
        return test()
    if sys.argv[1:2] == ["scan"]:
        return scan()
    if sys.argv[1:2] == ["measure"]:
        gp.ORIGIN = ORIGIN
        return gp.measure()
    if "--rescore" in sys.argv:
        import farfix
        import os
        lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), lim[0] if lim else 0, None, why="*",
                       src=sys.modules[__name__], rowpred=has)
        return
    import bestof
    for w in sys.argv[1:]:
        row = bestof.get(w)
        if row:
            print(w, [lab for lab, _ in variants(Path(row["path"]).read_text())])


if __name__ == "__main__":
    main()
