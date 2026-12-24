#!/usr/bin/env python3
"""regreplay.py - replay of armcc 4.1's register allocator from a level-9 trace (g6t1163).

Rules measured on our own compiler's trace (written from a description of the mechanism, no outside code):
  graph     C = clashes (INT32 with FLT never counts), M = move partners, X = extra clashes learnt from partners.
            After a node is simplified every partner that shares no move partner with its clashes learns those clashes (X),
            and the node's partners become partners of each other (M).
  status    high = |C| >= K; extralow = |C or X| < K; low = |C| < K <= |C or X|.  K = 14 (32 for FLT).
  removal   extralow first, then low, then high.  Each list is a binary heap that is NOT re-sorted when a key changes.
  key       extralow -O3: refs only when they differ by more than 4x (lower first), else partners, |C or X|, |C|, refs, higher node.
            -O2: refs, partners, |C or X|, |C|, higher node.   high: refs, partners, higher |C or X|, higher node.
  colour    reverse of the removal order; the lowest free register, or the free register most coloured partners hold.

  regreplay.py check TRACE...        replay each main run of a level-9 trace; prints the first removal and colour that differ
"""
import collections
import gzip
import re
import sys

FV = 198
LISTS = ("lownodes", "extralownodes", "highnodes", "highnonspills")
_E = re.compile(r"^N(\d+) -- N(\d+) \[style=(\w+), width=(\d+)")
_I = re.compile(r"^node (\d+) \(size (\d+), type (.*?)\) initialised to status NS_(\w+)")
_S = re.compile(r"^\*\*\* Simplify called for register (\d+) status = NS_(\w+) refs = (\d+)")
_K = re.compile(r"^(Clashes|Extra clashes|Moves) \(\d+\)\s*= ?(.*)")
_C = re.compile(r"^Colouring (\d+)\. Refs = (\d+)\. Type = (\S+)\.")
_R = re.compile(r"^  Colour = (-?\d+)")
_OPP = re.compile(r"Opportunistic coalescing opportunity: \d+\. Colour = (-?\d+)")


def runs(text):
    """the main allocator runs of a level-9 trace: edges, initial status, first heap order, removals, colours"""
    out, cur, graphs, edges = [], None, {}, []
    phase = None
    for l in text.splitlines():
        if l.startswith("***** Start"):
            cur, edges = None, []
            graphs[int(re.search(r"num_nodes=(\d+)", l)[1])] = edges
            continue
        m = _E.match(l)
        if m:
            if cur is None:
                edges.append((int(m[1]), int(m[2]), m[3], int(m[4])))
            continue
        m = _I.match(l)
        if m:
            if m[1] == "0":
                cur = dict(graphs=dict(graphs), init={}, type={}, heaps={}, simp=[], colour={}, order=[]) if m[3] == "REAL" else None
                if cur:
                    out.append(cur)
                phase = None
            if cur:
                cur["init"][int(m[1])] = m[4]
                cur["type"][int(m[1])] = m[3]
            continue
        if cur is None:
            continue
        for q in LISTS:
            if l.startswith(q + ":") and q not in cur["heaps"]:
                cur["heaps"][q] = [int(x.rstrip("x")) for x in l.split(":")[1].split()]
        m = _S.match(l)
        if m:
            cur["simp"].append(dict(n=int(m[1]), status=m[2], refs=int(m[3]), co=None, sets={}))
            continue
        m = _K.match(l)
        if m and cur["simp"] and not cur["order"]:
            cur["simp"][-1]["sets"].setdefault(m[1], [int(x) for x in m[2].split()])
            continue
        if l.startswith(" coalescing with"):
            cur["simp"][-1]["co"] = int(l.split()[2])
            continue
        m = _C.match(l)
        if m:
            cur["order"].append(int(m[1]))
            continue
        m = _R.match(l) or _OPP.search(l)
        if m and cur["order"]:
            cur["colour"][cur["order"][-1]] = int(m[1])
    for r in out:
        r["edges"] = r.pop("graphs").get(len(r["init"]), [])
    return out


class Graph:
    """clash / move graph of one run.  hidden = move pairs that also clash (the trace's graph prints only the clash)"""

    def __init__(self, r, hidden=()):
        self.type = r["type"]
        self.refs = {s["n"]: s["refs"] for s in r["simp"]}
        self.C, self.M, self.X, self.D = (collections.defaultdict(set) for _ in range(4))
        self.done = set()
        self.rank, self.extra, self.weight = {}, {}, {}      # what-if: creation order, added partners, added refs
        for a, b, style, w in r["edges"]:
            if style == "solid":
                if self.meets(a, b):
                    self.C[a].add(b)
                    self.C[b].add(a)
            else:
                self.M[a].add(b)
                self.M[b].add(a)
                if w == 5:
                    self.D[a].add(b)
                    self.D[b].add(a)
        for a, b in hidden:
            for g in (self.M, self.D):
                g[a].add(b)
                g[b].add(a)

    def kind(self, n):
        return ("FLT" if n >= 16 else "INT32") if n < FV else self.type.get(n)

    def meets(self, a, b):
        return {self.kind(a), self.kind(b)} != {"INT32", "FLT"}

    def clashes(self, n):
        return self.C[n] - self.done

    def status(self, n):
        k = 32 if self.kind(n) == "FLT" else 14
        c = self.clashes(n)
        if self.kind(n) == "UNK":
            c = {x for x in c if self.kind(x) != "FLT"}
        if len(c) >= k:
            return "high"
        return "extralow" if len(c | (self.X[n] - self.done)) < k else "low"

    def key(self, n):
        c = self.clashes(n)
        return (self.refs[n] + self.weight.get(n, 0), len(self.M[n]) + self.extra.get(n, 0),
                len(c | (self.X[n] - self.done)), self.rank.get(n, n), len(c))

    def simplify(self, n):
        """take n out of the graph"""
        self.partners(n)
        self.done.add(n)

    def partners(self, n):
        """n's partners learn its clashes, and become partners of each other"""
        learn, pals = self.clashes(n) | (self.X[n] - self.done), set(self.M[n])
        for y in pals - self.done - {n}:
            if learn & self.M[y]:
                continue
            for z in learn - {y}:
                self.X[y].add(z)
                self.X[z].add(y)
        for y in pals:
            self.M[y] |= pals - {y}


def before(which, o2):
    """the comparison of one list: a is removed before b"""
    def lt(a, b):
        if which == "high":
            return (a[0], a[1], -a[2], -a[3]) < (b[0], b[1], -b[2], -b[3])
        if not o2:
            if a[0] * 4 < b[0]:
                return True
            if b[0] * 4 < a[0]:
                return False
            return (a[1], a[2], a[4], a[0], -a[3]) < (b[1], b[2], b[4], b[0], -b[3])
        return (a[0], a[1], a[2], a[4], -a[3]) < (b[0], b[1], b[2], b[4], -b[3])
    return lt


class Heap:
    """array heap; keys are read when compared, positions move only on push and pop"""

    def __init__(self, items, key, lt):
        self.h, self.key, self.lt = list(items), key, lt

    def less(self, i, j):
        return self.lt(self.key(self.h[i]), self.key(self.h[j]))

    def up(self, i):
        while i and self.less(i, (i - 1) // 2):
            p = (i - 1) // 2
            self.h[i], self.h[p] = self.h[p], self.h[i]
            i = p

    def down(self, i):
        while 2 * i + 1 < len(self.h):
            c = 2 * i + 1
            if c + 1 < len(self.h) and self.less(c + 1, c):
                c += 1
            if not self.less(c, i):
                break
            self.h[i], self.h[c] = self.h[c], self.h[i]
            i = c

    def push(self, n):
        self.h.append(n)
        self.up(len(self.h) - 1)

    def remove(self, n):
        i = self.h.index(n)
        t = self.h.pop()
        if i < len(self.h):
            self.h[i] = t
            self.down(i)
            self.up(i)

    def pop(self):
        n = self.h[0]
        self.remove(n)
        return n


def hidden_moves(r):
    """move pairs hidden behind a clash edge, recovered from the partner lists printed at each removal"""
    solid = {frozenset(e[:2]) for e in r["edges"] if e[2] == "solid"}
    hid = set()
    for _ in range(3):
        g, n0 = Graph(r, hid), len(hid)
        for s in r["simp"]:
            hid |= {(s["n"], z) for z in set(s["sets"].get("Moves", [])) - g.M[s["n"]] if frozenset((s["n"], z)) in solid}
            g.simplify(s["n"])
        if len(hid) == n0:
            break
    return hid


def removal(r, o2, hidden=None, heaps=None, log=None):
    """the replayed removal order [node...] (heaps: start arrays; default the trace's first printed lists)"""
    g = Graph(r, hidden_moves(r) if hidden is None else hidden)
    src = heaps or r["heaps"]
    H = {}
    for name, q in (("extralow", "extralownodes"), ("low", "lownodes"), ("high", "highnodes")):
        H[name] = Heap(src.get(q, []), g.key, before(name, o2))
    nonspill = Heap(src.get("highnonspills", []), g.key, before("high", o2))
    where = {n: k for k, h in H.items() for n in h.h}
    where.update({n: "nonspill" for n in nonspill.h})
    H["nonspill"] = nonspill

    def settle(y):
        old, st = where.get(y), g.status(y)
        if old and st != old and not (old == "nonspill" and st == "high"):
            H[old].remove(y)
            H[st].push(y)
            where[y] = st

    out = []
    while where:
        k = next(k for k in ("extralow", "low", "high", "nonspill") if H[k].h)
        n = H[k].pop()
        del where[n]
        out.append(n)
        if log is not None:
            log.append(list(H['extralow'].h))
        near = sorted((g.clashes(n) | g.X[n]) & set(where), reverse=True)
        g.partners(n)
        for y in near:
            g.C[y].discard(n)
            g.X[y].discard(n)
            settle(y)
        g.done.add(n)
        for y in sorted(where, reverse=True):
            settle(y)
    return out


def colours(r, order=None):
    """{node: register} replayed from a removal order (default: the trace's own)"""
    simp = {s["n"]: s for s in r["simp"]}
    order = order or [s["n"] for s in r["simp"]]
    g = Graph(r, hidden_moves(r))
    seen = {}
    for n in order:
        cl, xc, mv = g.clashes(n), g.X[n] - g.done, set(g.M[n])
        seen[n] = (cl, xc - cl, mv)
        g.simplify(n)
    col = {n: n for n in range(0, FV)}
    for n in reversed(order):
        co = simp[n]["co"]
        if co is not None and co in col:
            col[n] = col[co]
            continue
        flt = g.kind(n) == "FLT"
        regs = list(range(68, 100)) if flt else [0, 1, 2, 3, 12, 4, 5, 6, 7, 8, 9, 10, 11, 14]
        cl, xc, mv = seen[n]
        free = [x for x in regs if x not in {col[z] for z in cl if z in col}]
        good = [x for x in free if x not in {col[z] for z in xc if z in col}] or free
        votes = collections.Counter()
        for z in seen[n][2] & set(col):
            votes[col[z]] += 2 if z in g.D[n] else 1
        col[n] = max(good, key=lambda x: (votes[x], -good.index(x))) if good else -1
    return col


def allocate(r, o2, hidden, rank=None, extra=None, weight=None):
    """(removal order, {node: register}) with nothing taken from the trace but the graph and refs; rank renumbers nodes
    (creation order), extra adds move partners, weight adds refs: the effect of a source change without a compile"""
    g = Graph(r, hidden)
    g.rank, g.extra, g.weight = rank or {}, extra or {}, weight or {}
    H = {k: Heap([], g.key, before(k, o2)) for k in ("extralow", "low", "high")}
    where = {}
    for n in sorted(g.refs, key=lambda n: g.rank.get(n, n)):
        where[n] = g.status(n)
        H[where[n]].push(n)

    def settle(y):
        old, st = where.get(y), g.status(y)
        if old and st != old:
            H[old].remove(y)
            H[st].push(y)
            where[y] = st

    order, seen = [], {}
    while where:
        n = next(H[k] for k in ("extralow", "low", "high") if H[k].h).pop()
        where.pop(n)
        cl = g.clashes(n)
        xc = g.X[n] - cl - g.done
        order.append(n)
        near = sorted((cl | xc) & set(where), reverse=True)
        seen[n] = [set(cl), set(xc), set(g.M[n]), None]
        g.partners(n)
        for y in near:
            g.C[y].discard(n)
            g.X[y].discard(n)
            settle(y)
        g.done.add(n)
        for y in sorted(where, reverse=True):
            settle(y)
        if len(g.D[n]) == 1:
            t = next(iter(g.D[n]))
            if where.get(t) in ("extralow", "low") and cl <= g.C[t] | g.X[t]:
                seen[n][3] = t
    return order, paint(g, order, seen)


def paint(g, order, seen):
    col = {n: n for n in range(0, FV)}
    for n in reversed(order):
        cl, xc, pals, co = seen[n]
        if co in col:
            col[n] = col[co]
            continue
        regs = range(68, 100) if g.kind(n) == "FLT" else [0, 1, 2, 3, 12, 4, 5, 6, 7, 8, 9, 10, 11, 14]
        used, shy = {col[z] for z in cl if z in col}, {col[z] for z in xc if z in col}
        free = [x for x in regs if x not in used]
        good = [x for x in free if x not in shy] or free
        votes = collections.Counter()
        for z in pals & set(col):
            votes[col[z]] += 2 if z in g.D[n] else 1
        col[n] = max(good, key=lambda x: (votes[x], -good.index(x))) if good else -1
    return col


def main():
    a = sys.argv[1:]
    if len(a) < 2 or a[0] != "check":
        print(__doc__)
        return
    for p in a[1:]:
        o2 = "--o2" in a
        if p == "--o2":
            continue
        text = gzip.open(p, "rt").read() if p.endswith(".gz") else open(p).read()
        for i, r in enumerate(runs(text)):
            real = [s["n"] for s in r["simp"]]
            mine = removal(r, o2)
            k = next((k for k, (x, y) in enumerate(zip(real, mine)) if x != y), None)
            col = colours(r)
            bad = [n for n, c in r["colour"].items() if col.get(n) != c]
            print(p.split("/")[-1], "run", i, "nodes", len(real), "removal", "same" if k is None else "differs at %d" % k, "colours differ", len(bad))


if __name__ == "__main__":
    main()
