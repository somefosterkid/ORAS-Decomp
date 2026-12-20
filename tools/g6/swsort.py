"""swsort (g6t789, tool:blockfix2): case groups of a switch in ascending case-value order, a blockfix --module
variant source.

m2c prints an 'irregular' (compare-chain) switch with its case groups in its own node order (DllFieldEventPlayer
0x3634: case 1, default, case 0), and armcc 4.1 lays case blocks in SOURCE order (g6t782 BL4), so the game's block
order is lost.  Game source writes cases in value order nearly always, so: cut the switch into chains (a group
that falls through stays glued to its successor; a chain that falls off the switch end gets a 'break;' when it
moves), sort the chains by their smallest case value; the default-only chain goes last (sdl) or first (sdf).
Switches with a non-numeric label (enum names) are kept as they are.
  python3 -I tools/g6/blockfix.py --run --module swsort [--offer] --where-file F    aligned-first judge
  python3 -I tools/g6/swsort.py FILE.cpp                                             print the variants
"""
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
ORIGIN = "swsort"
NUM = re.compile(r"^case\s+\(?\s*(-?\s*(?:0[xX][0-9a-fA-F]+|\d+))[uUlL]*\s*\)?\s*:$")


def _val(lab):
    if lab.startswith("default"):
        return None
    m = NUM.match(lab)
    if not m:
        raise ValueError(lab)
    return int(m.group(1).replace(" ", ""), 0)


def sites(text):
    """[(open line, close line, [chain line ranges], [chain min value or None], last chain falls off)]"""
    import blockfix
    import scout_g6t423_ifswap as sw
    lines = text.split("\n")
    depth, st = sw._model(lines)
    out = []
    for n in range(len(lines)):
        sg = blockfix.switch_groups(lines, depth, st, n)
        if sg is None:
            continue
        c, groups = sg
        try:
            vals = [[_val(x) for x in g["labels"]] for g in groups]
        except ValueError:
            continue
        chains, cur = [], []
        for i, g in enumerate(groups):
            cur.append(i)
            if g["term"] or i == len(groups) - 1:
                chains.append(cur)
                cur = []
        if len(chains) < 2:
            continue
        ends = [g["a"] for g in groups[1:]] + [c]
        rng = [(groups[ch[0]]["a"], ends[ch[-1]]) for ch in chains]
        keys = []
        for ch in chains:
            v = [x for i in ch for x in vals[i] if x is not None]
            keys.append(min(v) if v else None)
        out.append((n, c, rng, keys, not groups[-1]["term"], depth[n] + 1))
    return out


def variants(text):
    lines = text.split("\n")
    out = []
    ss = sites(text)
    for tag, dflt in (("sdl", float("inf")), ("sdf", float("-inf"))):
        new = list(lines)
        changed = False
        for n, c, rng, keys, falls, d in reversed(ss):
            order = sorted(range(len(rng)), key=lambda i: (dflt if keys[i] is None else keys[i], i))
            if order == list(range(len(rng))):
                continue
            body = []
            for i in order:
                a, b = rng[i]
                chunk = lines[a:b]
                if falls and i == len(rng) - 1 and i != order[-1]:
                    ind = re.match(r"^\s*", next((x for x in reversed(chunk) if x.strip()), lines[a])).group(0)
                    chunk = chunk + [ind + "break;"]
                body.extend(chunk)
            new[rng[0][0]:rng[-1][1]] = body
            changed = True
        if changed:
            t = "\n".join(new)
            if t != text and all(t != v for _, v in out):
                out.append((tag, t))
    return out


if __name__ == "__main__":
    import difflib
    t = open(sys.argv[1]).read()
    for lab, v in variants(t):
        print("=====", lab)
        print("\n".join(difflib.unified_diff(t.split("\n"), v.split("\n"), lineterm="", n=1)))
