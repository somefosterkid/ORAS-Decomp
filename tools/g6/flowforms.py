"""flowforms.py (g6t3992, the forms g6t3862 found by hand): graph changes in front of reflow.py that give forms a plan of it cannot.

thread  a test repeated on purpose: if (p != 0) { A; if (p != 0) goto L; } S; L:  is  if (p != 0) { A; }  if (p == 0) { S; }. The edge that leaves the first
        test for S goes to the second test, which has the same answer there; armcc threads it back, the test behind A stays. sites() lists such edges.
proof   flowast.same knows no repeated test, so fold() sends every edge to a test already answered on it straight on (true for every program:
        the test is the next thing that runs) and dump() writes both graphs with gotos for flowast.same. Texts with these gotos are never kept."""
import copy
import operator
import re

import flowast as F


def atom(term, ty):
    """(normal form, block when it holds, block when not) of a test"""
    c, pos = term[1], True
    while c[0] == "!":
        c, pos = c[1], not pos
    n, q = F.norm(c[1], ty)
    return (n, term[2], term[3]) if pos == q else (n, term[3], term[2])


CAST = re.compile(r"\(\s*(?:(?:const|unsigned|signed|struct)\s+)*[A-Za-z_][\w:]*(?:\s+(?:int|char|long|short))?\s*(?:\*\s*)*\)(?=\s*[\w(*&-])|\bM2C_FIELD\(")
OPS = {"==": operator.eq, "!=": operator.ne, "<": operator.lt, ">": operator.gt, "<=": operator.le, ">=": operator.ge}


def quiet(n):
    """the test calls nothing and changes nothing: asked twice in a row it has the same answer"""
    s = " ".join(map(str, n)) if isinstance(n, tuple) else str(n)
    old = None
    while s != old:
        old, s = s, CAST.sub(lambda m: " (" if m[0][0] == "M" else " ", s)
    return not re.search(r"\w\(|[)\]]\s*\(|\+\+|--|(?<![=!<>])=(?!=)|\bcode\b|\bvolatile\b", s)


def bare(b, i):
    """the block an edge to I reaches, empty ones that only jump on skipped"""
    for _ in range(50):
        if b[i].stmts or b[i].term[0] != "j":
            break
        i = b[i].term[1]
    return i


def answer(n, facts):
    """the answer of the test N under FACTS ((normal form, answer) pairs), or None"""
    for m, v in facts:
        if m == n:
            return v
        if v and isinstance(m, tuple) and isinstance(n, tuple) and m[1] == "==" and m[0] == n[0] and isinstance(m[2], int) and isinstance(n[2], int):
            return OPS[n[1]](m[2], n[2])
    return None


def known(b, ty):
    """({block: (normal form, block when it holds, when not)}, {(block, place): facts}): the tests answered on an edge since the last statement"""
    at = {i: atom(x.term, ty) for i, x in b.items() if x.term and x.term[0] == "c"}
    at = {i: a for i, a in at.items() if quiet(a[0]) and a[1] != a[2]}
    ins, out, todo = {0: frozenset()}, {}, [0]
    while todo:
        i = todo.pop()
        x = b[i]
        have = frozenset() if x.stmts else ins[i]
        if x.term[0] == "c":
            to = [(2, x.term[2]), (3, x.term[3])]
        else:
            to = [(None, t) for t in x.succ()]
        for k, t in to:
            f = have
            if i in at:
                n, yes, _ = at[i]
                f = frozenset(p for p in have if p[0] != n) | {(n, t == yes)}
            elif x.term[0] != "j":
                f = frozenset()
            if k:
                out[i, k] = f
            new = f if t not in ins else ins[t] & f
            if t not in ins or new != ins[t]:
                ins[t] = new
                todo.append(t)
    return at, out


def walk(b, at, i, facts):
    """where an edge to block I ends when FACTS hold: tests they answer are passed"""
    for _ in range(50):
        i = bare(b, i)
        v = answer(at[i][0], facts) if i in at and not b[i].stmts else None
        if v is None:
            break
        i = at[i][1 if v else 2]
    return i


def split(g, ty):
    """the graph with a test block of its own behind statements where an earlier edge could use the test"""
    g = copy.copy(g)
    g.b = {i: F.Block(x.stmts, x.term) for i, x in g.b.items()}
    at, _ = known(g.b, ty)
    n = [a[0] for a in at.values()]
    for i in sorted(g.b):
        x = g.b[i]
        if x.stmts and i in at and n.count(at[i][0]) > 1:
            k = max(g.b) + 1
            g.b[k], x.term = F.Block([], x.term), ("j", k)
    g.n = max(g.b) + 1
    return g


def sites(g, ty):
    """[(block, place, test block)] of split(g): this edge may go to the later test block instead, whose answers send it to where it went"""
    b = g.b
    at, out = known(b, ty)
    after = {}
    for d in at:                # a test that leads back to the edge would make a loop
        seen, todo = set(), [d]
        while todo:
            x = todo.pop()
            if x not in seen:
                seen.add(x)
                todo += b[x].succ()
        after[d] = seen
    return [(i, k, d) for (i, k), f in sorted(out.items()) if f for d in sorted(at)
            if not b[d].stmts and i not in after[d] and bare(b, b[i].term[k]) != d and answer(at[d][0], f) is not None
            and walk(b, at, b[i].term[k], f) == walk(b, at, d, f)]


def thread(g, picks):
    g = copy.copy(g)
    g.b = {i: F.Block(x.stmts, x.term) for i, x in g.b.items()}
    for i, k, d in picks:
        t = list(g.b[i].term)
        t[k] = d
        g.b[i].term = tuple(t)
    return g


def fold(g, ty):
    """the graph with every edge sent past the tests that are answered on it"""
    b = g.b
    for _ in range(50):
        at, out = known(b, ty)
        for (i, k), f in sorted(out.items()):
            t = walk(b, at, b[i].term[k], f)
            if f and t != bare(b, b[i].term[k]):
                x = list(b[i].term)
                x[k] = t
                b[i].term = tuple(x)
                break
        else:
            break
    return g


def dump(g, ty):
    """the statements of the graph with a goto at every end, the entry first"""
    def go(n):
        return ("s", "goto T%d;" % n)
    out = [go(0)]
    for i in sorted(g.b):
        x = g.b[i]
        t = x.term
        out.append(("label", "T%d" % i))
        out += [s if isinstance(s, tuple) else ("s", s) for s in x.stmts]
        if t[0] == "j":
            out.append(go(t[1]))
        elif t[0] == "c":
            out.append(("if", F.show(t[1], ty), [go(t[2])], [go(t[3])]))
        elif t[0] == "sw":
            out.append(("switch", t[1], [y for k, n in t[2] for y in (("case", k), go(n))] + [("case", "default"), go(t[3])]))
        else:
            out.append(("s", t[1] or "return;"))
    return out


def same(a, b, ty, tracked=()):
    """None when A and B are the same program but for tests that repeat one just answered, else where they part"""
    A, B = F.Graph(a, False), F.Graph(b, False)
    if A.names != B.names or sorted(A.decls_kept()) != sorted(B.decls_kept()):
        return "locals differ"
    try:
        return F.same(dump(fold(A, ty), ty), dump(fold(B, ty), ty), ty, tracked)
    except TypeError:           # flowast.same meets an endless loop of tests
        return "a loop of tests"
