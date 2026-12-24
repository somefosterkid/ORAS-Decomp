#!/usr/bin/env python3
"""alike.py (g6t2609): open functions that are alike, and what an edit that gained on one of them does on the others.

  alike.py groups PACK.json OUT.json [--sim 0.8]        PACK = structsearch.py pack --min 1 --max 120 --all. Groups of 2 to 5: the same code shape in the
                                                        game (fuzzytwin.py's tokens) or the same rare leftover difference (diffcluster.py's hunks).
                                                        solved_rows: matched functions of the same shape; one open function with such a sibling is a group too
  alike.py adapt GAINS.json PACK.json OUT.json [--groups G.json] [--per 40] [--sample N]
                                                        items for hunkmix.py run: every gaining edit written for the other open functions
                                                        that have the same lines up to names and numbers. The compiler and the guards decide there.
                                                        GAINS.json = [{"row": WHERE, "old": [lines], "new": "text", "adds": [declarations], "gain": points}]

An edit fits another draft when its old lines have the same tokens there, one name for one name; the new lines are written with that map. A name of the
new lines which the map does not have must exist in the other draft, come from the edit itself, or be a function whose prototype can come along."""
import argparse
import collections
import functools
import json
import math
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]

TOK = re.compile(r"[A-Za-z_]\w*|0[xX][0-9a-fA-F]+[uUlL]*|(?:\d+\.\d*|\.\d+)(?:[eE][-+]?\d+)?[fF]?|\d+[uUlL]*|->|::|<<=?|>>=?|[-+*/%&|^<>=!]=|&&|\|\||\+\+|--|\S")
WORDS = set("""if else while for do return goto switch case default break continue sizeof extern static const struct class typedef void bool char short int long unsigned signed float
double s8 u8 s16 u16 s32 u32 s64 u64 f32 f64 uint undefined undefined1 undefined2 undefined4 M2C_FIELD true false NULL this inline C __forceinline""".split())
PLAIN = 7               # an edit whose old lines have fewer tokens fits everywhere: only group members get it
MOST = 5                # functions of one group
RARE = 60               # a leftover difference in more functions than this says nothing


@functools.lru_cache(1 << 16)
def kind(t):
    if t in WORDS or not (t[0].isalnum() or t[0] == "_" or t[0] == "." and len(t) > 1):
        return t
    return "N" if t[0].isdigit() or t[0] == "." else "I"


@functools.lru_cache(1 << 16)
def tokens(line):
    return tuple(TOK.findall(re.sub(r"//.*|/\*.*?\*/", "", line)))


def toks(line):
    return list(tokens(line))


def skeleton(line):
    return " ".join(kind(t) for t in toks(line))


# ---------------------------------------------------------------- edits on other drafts
class Text:
    """a draft with its lines' tokens, once"""
    def __init__(self, where, text):
        self.where, self.lines = where, text.split("\n")
        full = [(i, l, skeleton(l)) for i, l in enumerate(self.lines)]
        self.full = [(i, l) for i, l, s in full if s]
        self.skel = [s for _, _, s in full if s]
        self.names = set(re.findall(r"[A-Za-z_]\w*", text))
        self.protos = {}
        for _, l in self.full:
            m = re.match(r'\s*extern "C".*?\b(\w+)\s*\([^()]*\)\s*;', l)
            if m:
                self.protos[m.group(1)] = l.strip()


def name_map(old, there):
    """{token of old: token there}, None when a name would have two; numbers that go to two values are left out"""
    mp, bad = {}, set()
    a, b = [t for l in old for t in toks(l)], [t for l in there for t in toks(l)]
    if len(a) != len(b):
        return None
    for x, y in zip(a, b):
        if kind(x) != kind(y) or kind(x) not in "NI" and x != y:
            return None
        if mp.setdefault(x, y) != y:
            if kind(x) == "I":
                return None
            bad.add(x)
    names = [y for x, y in mp.items() if kind(x) == "I"]
    if len(set(names)) != len(names):
        return None
    return {x: y for x, y in mp.items() if x not in bad}


def write(line, mp, numbers):
    out, at = [], 0
    for m in TOK.finditer(line):
        t = m.group(0)
        if kind(t) == "I" or kind(t) == "N" and numbers:
            out += [line[at:m.start()], mp.get(t, t)]
            at = m.end()
    return "".join(out) + line[at:]


def adapted(edit, src, dst, at):
    """[(old lines, new text, prototypes to add)] of one gaining edit at entry number at of dst.full; [] when it does not fit"""
    old = [l for l in edit["old"] if toks(l)]
    there = [l for _, l in dst.full[at:at + len(old)]]
    mp = name_map(old, there)
    if mp is None:
        return []
    new = edit["new"].split("\n") if edit["new"].strip() else []
    have = {t for l in old for t in toks(l)}
    extra = {t for l in new for t in toks(l) if kind(t) == "I"} - have
    adds, own = [], set(re.findall(r"[A-Za-z_]\w*", "\n".join(edit["adds"])))
    for t in sorted(extra):
        if t in dst.names or t not in src.names:        # there too, or a name the edit itself brings
            continue
        if t in src.protos:
            adds.append(src.protos[t])
        elif t not in own:
            return []
    if extra & {y for x, y in mp.items() if x != y}:    # a new name that means something else there
        return []
    a, b = dst.full[at][0], dst.full[at + len(old) - 1][0] + 1
    keep, out = dst.lines[a:b], []
    for numbers in (True, False):
        t = "\n".join(write(l, mp, numbers) for l in new)
        if re.sub(r"\s", "", t) != re.sub(r"\s", "", "\n".join(there)) and all(t != o[1] for o in out):
            out.append((keep, t, adds + [x for x in edit["adds"] if any(n in t for n in re.findall(r"\w{4,}", x))]))
    return out


SCALES = {1, 2, 4, 8, 16}        # element sizes: p + i * 4 may become p[i]


def form_only(old, new, dst):
    """whether the new lines write the same values another way: no name or constant of the old lines gone, none but new locals, types and element sizes
    added, every call's commas as before. What gained on one function by another value is chance on a function that is not alike (g6t2609)"""
    a, b = [t for l in old for t in toks(l)], [t for l in new.split("\n") for t in toks(l)]
    ids, num = ({t for t in x if kind(t) == "I"} for x in (a, b)), ({value(t) for t in x if kind(t) == "N"} for x in (a, b))
    (ia, ib), (na, nb) = ids, num
    typed = set(re.findall(r"\(\s*(?:const\s+)?(\w+)\s*\*+\s*\)|\b(\w+)\s*\*+\s*\w+\s*=", new)) if ib - ia else set()
    typed = {t for q in typed for t in q}
    calls = [sum(t == "," for t in x) - x.count("M2C_FIELD") for x in (a, b)]
    if "extern" in a:
        return "extern" in b
    return ia <= ib and all(t not in dst.names or t in typed for t in ib - ia) and nb <= na and (na == nb or na - nb <= SCALES and b.count("[") > a.count("[")) and calls[0] == calls[1] \
        and [a.count("="), a.count("return")] <= [b.count("="), b.count("return")]


def value(t):
    t = t.rstrip("uUlL") if t[:2].lower() == "0x" else t.rstrip("uUlLfF")
    try:
        return int(t, 0)
    except ValueError:
        return float(t) if re.fullmatch(r"[\d.]+(?:[eE][-+]?\d+)?", t) else t


class Index:
    def __init__(self, texts):
        self.texts, self.at = texts, collections.defaultdict(list)
        for w, T in texts.items():
            for i, s in enumerate(T.skel):
                self.at[s].append((w, i))

    def fits(self, edit, only=None):
        """[(where, entry)] where all old lines have the edit's shape"""
        want = [skeleton(l) for l in edit["old"] if toks(l)]
        if not want:
            return []
        k = min(range(len(want)), key=lambda i: len(self.at.get(want[i], ())))
        return [(w, i - k) for w, i in self.at.get(want[k], ()) if w != edit["row"] and (only is None or w in only)
                and i >= k and self.texts[w].skel[i - k:i - k + len(want)] == want]


def carry(gains, texts, mates=None, per=40, spots=3):
    """{row: [[(old, new)]]}: for every open function the gaining edits that fit it, one list per answer they come from.
    mates {row: rows alike}: their edits come first, and only they get the short ones"""
    ix, got, stat = Index(texts), collections.defaultdict(dict), collections.Counter()
    for g in gains:
        src = texts.get(g["row"]) or g.get("src") and Text(g["row"], g["src"])       # a landed function is not among the open ones
        if not src:
            stat["source function closed"] += 1
            continue
        near = (mates or {}).get(g["row"], ())
        size = sum(len(toks(l)) for l in g["old"])
        fits = ix.fits(g, None if size >= PLAIN else set(near))
        stat["fits somewhere" if fits else "fits nowhere"] += 1
        seen = collections.Counter()
        for w, at in fits:
            if seen[w] >= spots:
                continue
            for old, new, adds in adapted(g, src, texts[w], at):
                if w not in near and not form_only(old, new, texts[w]):
                    stat["another value on a function not alike"] += 1
                    continue
                k = re.sub(r"\s", "", "\n".join(old) + "=" + new)
                v = (w in near, size - math.log2(1 + len(fits)), g["gain"])
                seen[w] += 1
                if k not in got[w] or got[w][k][0] < v:
                    got[w][k] = (v, (g["row"], g["set"], g["round"]), old, new, adds)
    out = {}
    for w, es in got.items():
        by = collections.defaultdict(list)
        for v, src, old, new, adds in sorted(es.values(), key=lambda e: e[0], reverse=True)[:per]:
            by[src] += [([], a) for a in adds if ([], a) not in by[src]] + [(old, new)]
        out[w] = list(by.values())
    return out, stat


def adapt(a):
    t0 = time.time()
    pack = {r["where"]: r for r in json.loads(Path(a.pack).read_text())}
    texts = {w: Text(w, r["text"]) for w, r in pack.items()}
    mates = mates_of(json.loads(Path(a.groups).read_text())["groups"]) if a.groups else {}
    got, stat = carry(json.loads(Path(a.gains).read_text()), texts, mates, a.per)
    rows = sorted(got)
    if a.sample:
        rows = random.Random(2609).sample(rows, min(a.sample, len(rows)))
    items = [dict(where=w, sym=pack[w]["sym"], aligned=pack[w]["aligned"], kept=pack[w]["text"], row=pack[w]["row"], answers=[], edits=[e for es in got[w] for e in es]) for w in rows]
    Path(a.out).write_text(json.dumps(items))
    print("%s; %d of %d functions get %d edits, median %d; %.0f s" % (dict(stat), len(got), len(pack), sum(len(e) for r in got.values() for e in r),
          sorted(sum(map(len, r)) for r in got.values())[len(got) // 2] if got else 0, time.time() - t0))


# ---------------------------------------------------------------- groups
def mates_of(groups):
    return {w: set(g["rows"]) - {w} for g in groups for w in g["rows"]}


def leftovers(rows):
    """{where: {signature: words}} of the differing runs that more than one and at most RARE functions have"""
    import pickle
    import diffcluster as X
    with open(X.G6 / "cache/diffcluster/hunks.pkl", "rb") as f:
        cache = pickle.load(f)
    out = {}
    for k, v in cache.items():
        if k[0] in rows and k[2] == X.VERSION:
            out[k[0]] = {(h[1], h[2]): h[4] for h in v[0] if h[0] == "EDIT" and h[4] >= 2}
    n = collections.Counter(s for v in out.values() for s in v)
    return {w: {s: c for s, c in v.items() if 1 < n[s] <= RARE} for w, v in out.items()}


def grouped(pairs, most=MOST):
    """greedy: the best pair first; a function joins a group by its mean likeness to all in it, at least half of the pairs known"""
    sim = collections.defaultdict(dict)
    for (a, b), s in pairs.items():
        sim[a][b] = sim[b][a] = s
    of, out = {}, []
    for (a, b), s in sorted(pairs.items(), key=lambda x: (-x[1], x[0])):
        if a in of or b in of:
            continue
        g = [a, b]
        while len(g) < most:
            c, known = collections.Counter(), collections.Counter()
            for x in g:
                for y, v in sim[x].items():
                    if y not in of and y not in g:
                        c[y] += v
                        known[y] += 1
            c = {y: v for y, v in c.items() if 2 * known[y] >= len(g)}
            if not c:
                break
            g.append(max(c, key=lambda y: (c[y], y)))
        of.update((x, len(out)) for x in g)
        out.append(g)
    return out


def solved_of(rows, ranked, sim, most=3):
    """[[matched row, likeness]] with the same code shape as a member of the group, the most alike first; ranked = {open row: [(likeness, matched row)]}"""
    best = {}
    for w in rows:
        for s, m in ranked.get(w, ()):
            if s >= sim and s > best.get(m, 0):
                best[m] = s
    return [[m, round(s, 3)] for m, s in sorted(best.items(), key=lambda x: (-x[1], x[0]))[:most]]


def with_solved(found, ranked, pts, sim):
    """found = [(rows, kind)] of the groups; a function in none that has a matched sibling gets a group of its own (kind "solved")"""
    grouped_rows = {w for rows, _ in found for w in rows}
    alone = [([w], "solved") for w in sorted(ranked) if w not in grouped_rows and solved_of([w], ranked, sim)]
    out = []
    for rows, k in found + alone:
        ex = solved_of(rows, ranked, sim)
        top = max((ranked[w][0][0] for w in rows if ranked.get(w)), default=0)
        out.append(dict(rows=rows, kind=k, solved=ex[0][0] if ex else "", solved_sim=round(top, 3), solved_rows=ex, aligned=[pts[w] for w in rows]))
    return out


def groups(a):
    import fuzzytwin
    import twinxfer
    t0 = time.time()
    skip = {r["where"] for r in json.loads(Path(a.skip).read_text()) if r.get("fwd")} if a.skip else set()
    pack = {r["where"]: r for r in json.loads(Path(a.pack).read_text()) if 1 <= int(r["aligned"]) <= 120 and r["where"] not in skip}
    pts = {w: int(r["aligned"]) for w, r in pack.items()}
    fns, have = twinxfer.load_all(), twinxfer.matched()
    us = [w for w in pack if w in fns]
    like = fuzzytwin.neighbours(fns, set(us), us)
    done = fuzzytwin.neighbours(fns, have, us)
    print("shapes %.0f s" % (time.time() - t0), flush=True)
    left, pairs, why = leftovers(pack), {}, {}
    for u, r in like.items():
        for s, v in r[3]:
            if s >= a.sim:
                pairs[min(u, v), max(u, v)], why[min(u, v), max(u, v)] = s, "shape"
    by, share = collections.defaultdict(list), collections.Counter()
    for w, sig in left.items():
        for s in sig:
            by[s].append(w)
    for s, ws in by.items():
        for i, x in enumerate(ws):
            for y in ws[i + 1:]:
                share[min(x, y), max(x, y)] += left[x][s]
    for (x, y), c in share.items():             # the words of the shared differences against all that is open in the larger of the two
        s = c / max(pts[x], pts[y])
        if s >= a.left and (x, y) not in pairs:
            pairs[x, y], why[x, y] = min(s, 1) * a.sim, "leftover"
    found = []
    for g in grouped(pairs):
        ks = {why.get((min(x, y), max(x, y))) for i, x in enumerate(g) for y in g[i + 1:]}
        found.append((g, "shape" if "shape" in ks else "leftover"))
    out = with_solved(found, {w: v[3] for w, v in done.items()}, pts, a.sim)
    Path(a.out).write_text(json.dumps(dict(groups=out, open=len(pack))))
    print("left out %d rows of --skip" % len(skip))
    print(table(out, len(pack), sum(pts.values())), "\n%d with a leftover difference, %.0f s" % (sum(bool(v) for v in left.values()), time.time() - t0))


def table(gs, n, pts):
    def cl(p):
        return "1-7" if p <= 7 else "8-15" if p <= 15 else "16-120"
    out = ["open functions %d, points %d" % (n, pts)]
    for name, sel in (("all groups", gs), ("shape", [g for g in gs if g["kind"] == "shape"]), ("leftover", [g for g in gs if g["kind"] == "leftover"]),
                      ("with a solved example", [g for g in gs if g["solved"]]), ("3 to 5 functions", [g for g in gs if len(g["rows"]) >= 3]),
                      ("one open + sibling", [g for g in gs if g["kind"] == "solved"])):
        c, p = collections.Counter(), collections.Counter()
        for g in sel:
            for x in g["aligned"]:
                c[cl(x)] += 1
                p[cl(x)] += x
        out.append("%-22s %5d groups %5d functions %6d points: %s" % (name, len(sel), sum(c.values()), sum(p.values()), ", ".join(
            "%s: %d f %d p" % (k, c[k], p[k]) for k in ("1-7", "8-15", "16-120"))))
    return "\n".join(out)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    g = s.add_parser("groups")
    g.add_argument("pack")
    g.add_argument("out")
    g.add_argument("--skip", default="", help="JSON list of {where, fwd}: rows with fwd > 0 are left out (the bl + pop census)")
    g.add_argument("--sim", type=float, default=0.8)
    g.add_argument("--left", type=float, default=0.3, help="least share of the open points two functions' equal leftovers must be")
    d = s.add_parser("adapt")
    d.add_argument("gains")
    d.add_argument("pack")
    d.add_argument("out")
    d.add_argument("--groups", default="")
    d.add_argument("--per", type=int, default=40, help="edits per function")
    d.add_argument("--sample", type=int, default=0)
    a = p.parse_args()
    return groups(a) if a.cmd == "groups" else adapt(a)


if __name__ == "__main__":
    main()
