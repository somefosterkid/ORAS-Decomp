"""g6t438 loops: m2c's block_N / loop_N labels with a backward goto become structured loops (a beam variants module).

armcc lays a loop out the same for 'L: ...; goto L;' and 'while (1) { ... }', but a draft with a goto is a 'hack' row
(tools/honest.py allows it only as a stopgap). Per backward label L (m2c loop_N / block_N, a LAB_ name) with exactly the
gotos listed below, inside one brace block (function body, arm, loop body; labels never inside a switch):
  wh     'L:' directly before 'if (C) {' whose body ends in 'goto L;' (the only goto L) -> 'while (C) { body }'
  inf    'L: S.. goto L;' as the last statements of the block (the only goto L) -> 'while (1) { S.. }'
  dw     'L: S.. if (C) goto L;' as the last statements of the block (the only goto L) -> 'do { S.. } while (C);'
Every other statement is kept; the labels vanish with the goto. Variants are 'lwN' (one site) and 'lwall'.
  python3 -I tools/g6/scout_g6t438_loops.py show FILE
"""
import re
import sys
from pathlib import Path

LABEL = re.compile(r"^(\s*)((?:loop|block)_\d+|LAB_[0-9a-fA-F]+|code_r0x[0-9a-fA-F]+):\s*$")
OPEN = re.compile(r"^(\s*)if \((.*)\) \{\s*$")
GOTO = re.compile(r"^\s*goto (\w+);\s*$")
IFGOTO = re.compile(r"^(\s*)if \((.*)\) goto (\w+);\s*$")


def _ind(s):
    return len(s) - len(s.lstrip())


def _end_of_block(lines, i):
    """index of the line that closes the block opened at line i (a line ending in '{'), by braces"""
    d = 0
    for j in range(i, len(lines)):
        d += lines[j].count("{") - lines[j].count("}")
        if d <= 0 and j >= i:
            return j
    return -1


def _sites(lines):
    out = []
    for i, l in enumerate(lines):
        m = LABEL.match(l)
        if not m:
            continue
        name = m.group(2)
        gts = [j for j, x in enumerate(lines) if re.search(r"\bgoto %s;" % re.escape(name), x)]
        if len(gts) != 1 or gts[0] < i or i + 1 >= len(lines):
            continue
        g = gts[0]
        nxt = lines[i + 1]
        ind = _ind(nxt)       # m2c dedents labels: the statement level is the next line's
        mo = OPEN.match(nxt)
        # wh: if (C) { ... goto L; }  and the block closes right after
        if mo:
            e = _end_of_block(lines, i + 1)
            if e > 0 and lines[e].strip() == "}" and g == e - 1 and GOTO.match(lines[g]):
                out.append(("wh", i, e, name, mo.group(2)))
                continue
        # block-level: the goto sits at the label's own level, the block's last statement
        if _ind(lines[g]) != ind:
            continue
        # the rest of the block after the goto must be the closing brace (or end of text)
        k = g + 1
        while k < len(lines) and not lines[k].strip():
            k += 1
        if k < len(lines) and lines[k].strip() != "}":
            continue
        # no deeper-nesting break between label and goto: brace balance of lines i+1..g-1 must be zero and never negative
        d = 0
        ok = True
        for x in lines[i + 1:g]:
            d += x.count("{") - x.count("}")
            if d < 0:
                ok = False
                break
        if not ok or d != 0:
            continue
        if GOTO.match(lines[g]):
            out.append(("inf", i, g, name, ""))
        else:
            mg = IFGOTO.match(lines[g])
            if mg:
                out.append(("dw", i, g, name, mg.group(2)))
    return out


def _apply(lines, s):
    kind, i, g, name, cond = s
    ind = lines[i + 1][:_ind(lines[i + 1])]
    if kind == "wh":
        body = lines[i + 2:g - 1]           # g is the closing brace here; its previous line is the goto
        return lines[:i] + [ind + "while (%s) {" % cond] + body + [lines[g]] + lines[g + 1:]
    body = lines[i + 1:g]
    ind1 = ind
    if kind == "inf":
        return lines[:i] + [ind1 + "while (1) {"] + ["    " + x if x.strip() else x for x in body] + [ind1 + "}"] + lines[g + 1:]
    return lines[:i] + [ind1 + "do {"] + ["    " + x if x.strip() else x for x in body] + [ind1 + "} while (%s);" % cond] + lines[g + 1:]


def variants(text):
    import nearfix
    return [(l, nearfix.drop_unused_helpers(t)) for l, t in _variants(text)]


def _variants(text):
    lines = text.split("\n")
    ss = _sites(lines)
    out = []
    for n, s in enumerate(ss[:8]):
        out.append(("lw%d" % n, "\n".join(_apply(lines, s))))
    if len(ss) >= 2:
        t = lines
        for _ in range(12):
            cs = _sites(t)
            if not cs:
                break
            t = _apply(t, cs[-1])
        out.append(("lwall", "\n".join(t)))
    return out


if __name__ == "__main__":
    if len(sys.argv) >= 3 and sys.argv[1] == "show":
        import difflib
        text = Path(sys.argv[2]).read_text(encoding="utf-8", errors="replace")
        for lab, t in variants(text):
            print("==", lab)
            for l in difflib.unified_diff(text.splitlines(), t.splitlines(), lineterm="", n=0):
                if not l.startswith(("---", "+++", "@@")):
                    print(l)
    else:
        print(__doc__)
