"""kawasearch (g6t491): term-order search for the kawaigen checksum family.
kawaigen rebuilds the exact expression tree from the game asm, but the accumulator statements must also be in
the order the compiler scheduled them in. This flattens the top add/sub chain into signed terms, tries global
orders (by first/last/mean ldrb position in the game asm), then hill-climbs with first-diff-guided moves
(the term holding the game's first differing load goes before the term holding ours), then flips the
commutative adds inside terms (kawaigen.refine).  One compile check ~1.5 s.

  python3 -I tools/g6/kawasearch.py WHERE [WHERE ...] [--out DIR] [--budget N]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, subprocess, argparse
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import kawaigen as K

LDR = re.compile(r"ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\]")
DIFFLD = re.compile(r"^\s+(ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\])\s+/ (ldrb \w+, \[r0(?:, #(0x[0-9a-f]+|\d+))?\])", re.M)


def flatten(n, sg, out):
    if n.op == "add":
        flatten(n.a, sg, out); flatten(n.b, sg, out)
    elif n.op == "sub":
        flatten(n.a, sg, out); flatten(n.b, -sg, out)
    else:
        out.append((sg, n))


def text(w, terms):
    e = ""
    sg0, t0 = terms[0]
    e += "  int s = " + K.emit(t0, top=True) + ";\n"
    for sg, t in terms[1:]:
        x = K.emit(t, top=True)
        e += f"  s {'+' if sg > 0 else '-'}= {x};\n"
    e += "  return s;\n"
    return "//! " + w + " " + K.HEAD(w) + "\n#include \"types.h\"\n\nextern \"C\" int " + K.HEAD(w) + "(const u8 *p)\n{\n" + e + "}\n"


def norm(t):
    return t


NL = 48


def search(w, path, budget, seed=1, walk=False, log=print):
    txt = subprocess.run([sys.executable, "-I", "tools/match.py", "show", w, "4000"], capture_output=True, text=True).stdout.split("\n")[1:]
    cut = []
    for l in txt:
        cut.append(l)
        if re.search(r"\b(pop\s*\{.*pc\}|bx lr)", l):
            break
    root = K.run(cut)
    terms = []
    flatten(root, 1, terms)
    pos = {}
    for i, l in enumerate(cut):
        m = LDR.search(l)
        if m:
            pos.setdefault(int(m.group(1) or "0", 0), i)
    cache = {}
    feat = []
    for sg, t in terms:
        ps = [pos[o] for o in K.leaves(t, cache) if o in pos]
        feat.append((min(ps), max(ps), sum(ps) / len(ps)) if ps else (0, 0, 0))
    owner = {}
    for i, (sg, t) in enumerate(terms):
        for o in K.leaves(t, cache):
            owner.setdefault(o, i)
    seen = {}
    ncheck = [0]

    def ev(order):
        key = tuple(order)
        if key in seen:
            return seen[key]
        if terms[order[0]][0] < 0:
            seen[key] = (10**7, "")
            return seen[key]
        path.write_text(text(w, [terms[i] for i in order]))
        ncheck[0] += 1
        seen[key] = K.check(path, w)
        return seen[key]

    RN = re.compile(r"\b(r\d+|sb|sl|fp|ip|lr)\b")
    def sched(rep):
        n = 0
        for l in rep.split("\n"):
            if l.startswith("         ") and " / " in l:
                a, b = re.split(r"\s+/ ", l.strip(), maxsplit=1)
                if RN.sub("R", a) != RN.sub("R", b):
                    n += 1
        return n
    idx = list(range(len(terms)))
    cands = [("tree", idx)]
    for nm, j in (("first", 0), ("last", 1), ("mean", 2)):
        cands.append((nm, sorted(idx, key=lambda i: (feat[i][j], i))))
    best, bo, brep = 10**8, None, ""
    for nm, o in cands:
        d, rep = ev(o)
        log(w, "order", nm, d, sched(rep))
        if d < best:
            best, bo, brep = d, list(o), rep
    # guided prefix-extending climb: key = (first differing word, -words differ)
    def fd(rep):
        for m in re.finditer(r"\n  \+([0-9A-F]{4})  ", rep):
            if int(m.group(1), 16) >= 4:
                return int(m.group(1), 16)
        return 10**6
    def key(d, rep):
        return (-sched(rep), -d)
    bk = key(best, brep)
    npair = 10
    while ncheck[0] < budget and best > 0:
        pairs = []
        for m in DIFFLD.finditer(brep):
            pairs.append((int(m.group(2) or "0", 0), int(m.group(4) or "0", 0)))
            if len(pairs) >= npair:
                break
        imp = False
        for g, o in pairs:
            tg, to = owner.get(g), owner.get(o)
            if tg is not None and to is not None and tg != to:
                pg, po = bo.index(tg), bo.index(to)
                a = list(bo); a.remove(tg); a.insert(a.index(to), tg)
                b = list(bo); b[pg], b[po] = b[po], b[pg]
                c = list(bo); c.remove(to); c.insert(c.index(tg) + 1, to)
                e = list(bo); e.remove(tg); e.insert(min(len(e), a.index(tg) + 1), tg)
                f = list(bo); f.remove(to); f.insert(c.index(to) - 1, to)
                for mv in (a, b, c, e, f):
                    if ncheck[0] >= budget:
                        break
                    d, rep = ev(mv)
                    if key(d, rep) > bk:
                        best, bo, brep, bk, imp = d, mv, rep, key(d, rep), True
                        log(w, "move", d, sched(rep))
                        break
            if imp:
                break
            nodes = []
            K.addnodes(root, nodes, set())
            want = {g, o}
            cand = [n for n in nodes if K.leaves(n, cache) & want and len(K.leaves(n, cache)) <= 60]
            cand.sort(key=lambda n: len(K.leaves(n, cache)))
            for n in cand:
                if ncheck[0] >= budget:
                    break
                n.a, n.b = n.b, n.a
                seen.clear()
                d, rep = ev(bo)
                if key(d, rep) > bk:
                    best, brep, bk, imp = d, rep, key(d, rep), True
                    log(w, "flip", d, sched(rep))
                    break
                n.a, n.b = n.b, n.a
            if imp:
                break
        if not imp:
            break
    if not walk:
        path.write_text(text(w, [terms[i] for i in bo]))
        return best, ncheck[0]
    # random walk (accept equal or better sched mismatch count), term moves and add flips
    import random
    rnd = random.Random(seed)
    ldoffs = []
    for l in cut:
        m = LDR.search(l)
        if m:
            ldoffs.append(int(m.group(1) or "0", 0))
    G = []
    for o in ldoffs[:NL]:
        t = owner.get(o)
        if t is not None and t not in G:
            G.append(t)
    log(w, "early terms", len(G))
    rest = [i for i in bo if i not in G]
    bo = G + rest
    cbo = list(bo)
    d, brep = ev(bo)
    best, bk = d, key(d, brep)
    allnodes = []
    for t in G:
        sub = []
        K.addnodes(terms[t][1], sub, set())
        allnodes += sub
    if not allnodes:
        allnodes = [terms[G[0]][1]]
    log(w, "early start", best, sched(brep))
    cur, curk = brep, bk
    tries = 0
    while ncheck[0] < budget and best > 0:
        tries += 1
        r = rnd.random()
        undo = None
        if r < 0.4:
            nb = list(cbo)
            i, j = rnd.randrange(min(len(G) + 2, len(nb))), rnd.randrange(min(len(G) + 2, len(nb)))
            nb[i], nb[j] = nb[j], nb[i]
            if terms[nb[0]][0] < 0:
                continue
            d, rep = ev(nb)
            if key(d, rep) >= curk:
                cbo, curk, cur = nb, key(d, rep), rep
                if curk > bk:
                    best, bo, brep, bk = d, list(nb), rep, curk
                    log(w, "walkswap", d, sched(rep))
        elif False:
            nb = list(cbo)
            t = nb.pop(rnd.randrange(len(nb)))
            pos = min(len(nb), max(0, nb.index(nb[0]) if False else rnd.randrange(len(nb) + 1)))
            if rnd.random() < 0.6:
                base = cbo.index(t)
                pos = min(len(nb), max(0, base + rnd.randint(-4, 4)))
            nb.insert(pos, t)
            if terms[nb[0]][0] < 0:
                continue
            d, rep = ev(nb)
            if key(d, rep) >= curk:
                cbo, curk, cur = nb, key(d, rep), rep
                if curk > bk:
                    best, bo, brep, bk = d, list(nb), rep, curk
                    log(w, "walk", d, sched(rep))
        else:
            n = allnodes[rnd.randrange(len(allnodes))]
            n.a, n.b = n.b, n.a
            seen.clear()
            d, rep = ev(cbo)
            if key(d, rep) >= curk:
                curk, cur = key(d, rep), rep
                if curk > bk:
                    best, bo, brep, bk = d, list(cbo), rep, curk
                    log(w, "walkflip", d, sched(rep))
                    flips_best = None
            else:
                n.a, n.b = n.b, n.a
    bo = cbo
    seen.clear()
    best = ev(bo)[0]

    seen.clear()
    path.write_text(text(w, [terms[i] for i in bo]))
    return best, ncheck[0]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where", nargs="+")
    ap.add_argument("--out", default=f"{_G6_ROOT}/g6t491_gen")
    ap.add_argument("--walk", action="store_true", help="random walk over the early terms (no gain measured)")
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--budget", type=int, default=80)
    a = ap.parse_args()
    Path(a.out).mkdir(parents=True, exist_ok=True)
    for w in a.where:
        mod, off = w.split(":")
        f = Path(a.out) / f"{mod}_{off}_srch.cpp"
        try:
            d, n = search(w, f, a.budget, a.seed, a.walk)
            print(w, "ok", f, "words differ", d, "checks", n, flush=True)
        except Exception as ex:
            print(w, "SKIP", ex, flush=True)


if __name__ == "__main__":
    main()
