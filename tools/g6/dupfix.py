"""dupfix (g6t789, tool:blockfix2): undo m2c's duplicated return nodes, a blockfix --module variant source.

m2c writes '/* Duplicate return node #N. Try simplifying control flow for better match */' and then a COPY of a
tail block that has several predecessors in the game (one block there, e.g. a fall-through switch: case 0: init;
state = 1; case 1: call; return).  armcc compiles the copy as a second block (cross-jumping merges only identical
instruction tails, and scheduling usually makes them differ), so the draft is longer and its blocks are out of
place.  Variants per duplicate tail (>= 2 lines ending in a return at the comment's indentation, matched to the
first identical run of lines elsewhere in the function that is not itself a duplicate):
  dgoto<k>  the copy becomes 'goto dupret_N;' and 'dupret_N:' is put in front of the original (BL3: armcc keeps
            gotos in source order, so the original block stays where m2c printed it)
  dfall<k>  the copy ends a switch case group and the original starts a case group of the same switch: the group
            is moved in front of the original's labels without the copy (a fall-through, the game's form)
  dall      every dgoto/dfall edit at once (dfall where possible)
  dret      every duplicate that is ONE bare 'return X;' -> 'goto dupret_rK;' to the function's last identical return
            (the game's single shared exit; pilot 300 rows: 49 aligned-closer, 22 closer in both aligned and words)
  python3 -I tools/g6/blockfix.py --run --module dupfix [--offer] --where-file F    aligned-first judge
  python3 -I tools/g6/dupfix.py FILE.cpp                                             print the variants
"""
import re
import sys

ORIGIN = "dupfix"
DUP = re.compile(r"/\* Duplicate return node #(\d+)\.")
CASEL = re.compile(r"^(case\b.*|default)\s*:$")


def _ind(s):
    return len(s) - len(s.lstrip())


def _tail(lines, i):
    """(first, last) line index of the copied tail behind the comment at i, or None"""
    ind = _ind(lines[i])
    for k in range(i + 1, len(lines)):
        s = lines[k].strip()
        if not s:
            continue
        if _ind(lines[k]) < ind or (_ind(lines[k]) == ind and (s.startswith("}") or CASEL.match(s))):
            return None
        if _ind(lines[k]) == ind and re.match(r"return\b", s):
            return (i + 1, k) if k > i + 1 else None
    return None


def sites(text):
    """[(node, comment line, (t0, t1), original first line)]"""
    lines = text.split("\n")
    dups = []
    for i, l in enumerate(lines):
        m = DUP.search(l)
        if m:
            t = _tail(lines, i)
            if t:
                dups.append((int(m.group(1)), i, t))
    banned = set()
    for _, i, (a, b) in dups:
        banned.update(range(i, b + 1))
    out = []
    for node, i, (a, b) in dups:
        want = [lines[k].strip() for k in range(a, b + 1)]
        n = len(want)
        for j in range(len(lines) - n + 1):
            if j in banned or any(k in banned for k in range(j, j + n)):
                continue
            if lines[j].strip() == want[0] and [lines[k].strip() for k in range(j, j + n)] == want:
                out.append((node, i, (a, b), j))
                break
        else:
            # a void function's original falls off the end: the copy's 'return;' has no twin before the last '}'
            if want[-1] != "return;":
                continue
            for j in range(len(lines) - n + 2):
                if j in banned or any(k in banned for k in range(j, j + n - 1)):
                    continue
                if [lines[k].strip() for k in range(j, j + n - 1)] == want[:-1]:
                    e = j + n - 1
                    while e < len(lines) and not lines[e].strip():
                        e += 1
                    if e < len(lines) and lines[e].rstrip() == "}":
                        out.append((node, i, (a, b), j))
                        break
    return out


def _fall(lines, i, a, b, j):
    """(group start, group end excl., insert line) for a fall-through, or None"""
    p = j - 1
    while p >= 0 and not lines[p].strip():
        p -= 1
    if p < 0 or not CASEL.match(lines[p].strip()):
        return None
    cind = _ind(lines[p])
    h = p
    while h - 1 >= 0 and CASEL.match(lines[h - 1].strip()) and _ind(lines[h - 1]) == cind:
        h -= 1
    # the copy must end its case group
    e = b + 1
    while e < len(lines) and not lines[e].strip():
        e += 1
    if e >= len(lines) or _ind(lines[e]) > cind or not (CASEL.match(lines[e].strip()) or lines[e].strip() == "}"):
        return None
    g = i
    while g >= 0 and not (CASEL.match(lines[g].strip()) and _ind(lines[g]) == cind):
        if lines[g].strip() and _ind(lines[g]) <= cind:
            return None
        g -= 1
    if g < 0:
        return None
    while g - 1 >= 0 and CASEL.match(lines[g - 1].strip()) and _ind(lines[g - 1]) == cind:
        g -= 1
    lo, hi = min(g, h), max(g, h)
    if any(lines[k].strip() and _ind(lines[k]) < cind for k in range(lo, hi)):
        return None   # not the same switch
    if h <= b < e and g <= h:
        return None
    return g, e, h


def _apply(lines, edits):
    """edits: list of (kind, args); returns new text"""
    rm, ins, rep = set(), {}, {}
    have = set(re.findall(r"^\s*(\w+):", "\n".join(lines), re.M))
    for kind, x in edits:
        if kind == "goto":
            node, i, (a, b), j = x
            ind = " " * _ind(lines[i])
            name = "dupret_%d" % node
            if name in have:     # a label of an earlier pass, or m2c reused the node number
                name = "dupret_%d_%d" % (node, j)
            rep[i] = [ind + "goto %s;" % name]
            rm.update(range(a, b + 1))
            lab = name + ":"
            if lab not in ins.get(j, []):
                ins.setdefault(j, []).append(lab)
        else:
            g, e, h, i, b = x
            chunk = [k for k in range(g, e) if not (i <= k <= b)]
            rm.update(range(g, e))
            if g < h:
                ins.setdefault(h, []).extend(lines[k] for k in chunk)
            else:
                ins.setdefault(h, []).extend(lines[k] for k in chunk)
    out = []
    for k, l in enumerate(lines):
        out.extend(ins.get(k, []))
        if k in rep:
            out.extend(rep[k])
        elif k not in rm:
            out.append(l)
    return "\n".join(out)


def variants(text, cap=8):
    lines = text.split("\n")
    ss = sites(text)
    out, allx, used = [], [], set()
    for n, s in enumerate(ss[:cap]):
        node, i, (a, b), j = s
        out.append(("dgoto%d" % n, _apply(lines, [("goto", s)])))
        f = _fall(lines, i, a, b, j)
        if f:
            g, e, h = f
            out.append(("dfall%d" % n, _apply(lines, [("fall", (g, e, h, i, b))])))
            if not any(k in used for k in range(g, e)):
                allx.append(("fall", (g, e, h, i, b)))
                used.update(range(g, e))
                continue
        if not any(k in used for k in range(i, b + 1)):
            allx.append(("goto", s))
            used.update(range(i, b + 1))
    if len(allx) > 1:
        out.append(("dall", _apply(lines, allx)))
    b = bare(text)
    if b != text:
        out.append(("dret", b))
    return out


def bare(text):
    """every m2c duplicate that is one bare 'return X;' -> 'goto dupret_rK;' to a label in front of the function's
    last identical return (or, for 'return;' with none, in front of the closing brace): one shared exit block"""
    lines = text.split("\n")
    have = set(re.findall(r"^\s*(\w+):", text, re.M))
    rep, ins, n = {}, {}, 0
    for i, l in enumerate(lines):
        if not DUP.search(l):
            continue
        k = i + 1
        while k < len(lines) and not lines[k].strip():
            k += 1
        if k >= len(lines) or _ind(lines[k]) != _ind(lines[i]) or not re.match(r"return\b[^;]*;$", lines[k].strip()):
            continue
        e = k + 1
        while e < len(lines) and not lines[e].strip():
            e += 1
        if e >= len(lines) or not (lines[e].strip().startswith("}") or CASEL.match(lines[e].strip())):
            continue
        end = next((q for q in range(k, len(lines)) if lines[q].rstrip() == "}"), None)
        if end is None:
            continue
        want = lines[k].strip()
        tgt = next((q for q in range(end - 1, k, -1) if lines[q].strip() == want and q not in rep
                    and not DUP.search(lines[q - 1])), None)
        if tgt is None and want == "return;":
            tgt = end
        if tgt is None:
            continue
        key = ins.get(tgt)
        if key is None:
            name = "dupret_r%d" % n
            while name in have:
                n += 1
                name = "dupret_r%d" % n
            n += 1
            have.add(name)
            ins[tgt] = name
            key = name
        rep[i] = None
        rep[k] = " " * _ind(lines[k]) + "goto %s;" % key
    if not ins:
        return text
    out = []
    for q, l in enumerate(lines):
        if q in ins:
            out.append(ins[q] + (": ;" if lines[q].rstrip() == "}" else ":"))
        if q in rep:
            if rep[q] is not None:
                out.append(rep[q])
        else:
            out.append(l)
    return "\n".join(out)


if __name__ == "__main__":
    t = open(sys.argv[1]).read()
    for lab, v in variants(t):
        print("=====", lab)
        import difflib
        print("\n".join(difflib.unified_diff(t.split("\n"), v.split("\n"), lineterm="", n=1)))
