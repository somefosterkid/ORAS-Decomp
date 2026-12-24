#!/usr/bin/env python3
"""listend.py (g6t2723): loops over a linked list whose end node the game computes again on every pass (add r2, r3, #4 inside the loop).

A comparison of two plain pointers lets armcc move that add out of the loop; a comparison of two iterators by value keeps it there, as in
nw::lyt::PaneList::Iterator and nw::ut::LinkIter (nw_ut_LinkIter_g6t2528.h). ends() finds such loops in the game's code, variants() writes the
comparisons, the loop or the node itself of a draft with LinkIter. structsearch.Row.listends compiles them (move "listend"); a function
whose game code has no such loop is never touched.

  listend.py [LEFT.tsv]     open functions and points by size; LEFT: those whose draft gets no variant, with the reason
"""
import hashlib
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))

VERSION = 1             # of ends(): raise it when that finds other functions
COND = "(?:eq|ne|hs|lo|mi|pl|hi|ls|ge|lt|gt|le|vs|vc)"
JUMP = re.compile(r"^b%s?$" % COND)
WRITES = re.compile(r"^(?:ldr|add|sub|mov|mvn|and|orr|eor|bic|rsb|mul|mla|lsl|lsr|asr|uxt|sxt|ubfx|sbfx|clz|adc|sbc|smul|umul)")


def dest(mn, op):
    """registers an instruction writes (a call: the scratch ones)"""
    if mn in ("bl", "blx") or re.match(r"^blx?%s$" % COND, mn):
        return {"r0", "r1", "r2", "r3", "ip", "lr"}
    out = set()
    if WRITES.match(mn):
        out.add(op.split(",")[0].strip())
        if mn.startswith("ldrd"):
            out.add(op.split(",")[1].strip())
    elif mn.startswith(("ldm", "pop")):
        out |= set(re.findall(r"\b(?:r\d+|ip|lr|sb|sl|fp)\b", op.partition("{")[2]))
    m = re.search(r"\[(\w+)[^\]]*\](!|, )", op)
    if m:
        out.add(m.group(1))
    return out


def loops(lines):
    """[(first index, last index)] of every backward branch"""
    at = {a: i for i, (a, _, _) in enumerate(lines)}
    out = []
    for i, (a, mn, op) in enumerate(lines):
        if JUMP.match(mn) and op.startswith("#"):
            t = at.get(int(op[1:], 0))
            if t is not None and t <= i:
                out.append((t, i))
    return out


def ends(lines):
    """[(loop, add index, node register, list register, end offset, link offset)]: the end of a list computed again on every pass"""
    out, seen = [], set()
    for lo, hi in sorted(loops(lines), key=lambda l: l[1] - l[0]):
        body = range(lo, hi + 1)
        wr = {}
        for i in body:
            for r in dest(*lines[i][1:]):
                wr.setdefault(r, []).append(i)
        for i in body:
            _, mn, op = lines[i]
            m = re.match(r"^(\w+), (\w+), #(0x[0-9a-f]+|\d+)$", op)
            if mn != "add" or not m or i in seen or m.group(1) == m.group(2):
                continue
            end, base, k = m.group(1), m.group(2), int(m.group(3), 0)
            c = next((j for j in range(i + 1, min(i + 8, len(lines))) if re.match(r"^cmp$", lines[j][1]) and re.search(r"\b%s\b" % end, lines[j][2])
                      or end in dest(*lines[j][1:])), None)
            if c is None or lines[c][1] != "cmp":
                continue
            ops = [x.strip() for x in lines[c][2].split(",")]
            if len(ops) != 2:
                continue
            node = ops[1] if ops[0] == end else ops[0]
            link = None
            todo, done = [node], set()
            while todo and link is None:            # the node: loaded in the loop through a node, copies followed
                r = todo.pop()
                if r in done:
                    continue
                done.add(r)
                for j in wr.get(r, ()):
                    q = re.match(r"^%s, \[(\w+)(?:, #(0x[0-9a-f]+|\d+))?\]$" % r, lines[j][2])
                    if lines[j][1].startswith("ldr") and len(lines[j][1]) in (3, 5) and lines[j][1] != "ldrsb" and q and q.group(1) not in ("sp", "pc"):
                        link = int(q.group(2) or "0", 0)
                        break
                    q = re.match(r"^%s, (\w+)$" % r, lines[j][2])
                    if lines[j][1] == "mov" and q:
                        todo.append(q.group(1))
            if link is None:
                continue
            seen.add(i)
            out.append(((lo, hi), i, node, base, k, link))
    return out


def real(es):
    """the ends that are a node inside an object (an add of 1 is a counter)"""
    return [e for e in es if e[4] >= 4 and e[4] % 4 == 0 and e[2] != e[3]]


# ---------------------------------------------------------------- the move "listend"
KINDS = ("listend",)
ASSIGN = {"=", "+=", "-=", "|=", "&=", "^=", "*=", "/=", "%=", "<<=", ">>="}
ITER = '#include "nw_ut_LinkIter_g6t2528.h"'
STOP = {"&&", "||", ",", ";", "?", ":", "=", "return", "{", "}", "!"}


def operand(S, n, way):
    """[a, b): the operand left (way -1) or right (way 1) of the comparison at token n"""
    k, depth = n + way, 0
    up, down = ("(", "[") if way > 0 else (")", "]"), (")", "]") if way > 0 else ("(", "[")
    while 0 <= k < len(S.s):
        t = S.s[k]
        if t in up:
            depth += 1
        elif t in down:
            if not depth:
                break
            depth -= 1
        elif not depth and t in STOP:
            break
        k += way
    return (k + 1, n) if way < 0 else (n + 1, k)


def bare(S, a, b):
    """(a, b, type of the outermost pointer cast or None) without parentheses and casts around the whole"""
    t = None
    while b - a > 1 and S.s[a] == "(":
        e = S.close[a]
        if e == b - 1:
            a, b = a + 1, b - 1
        elif S.s[e - 1] == "*" and all(S.k[x] == "id" or S.s[x] in ("*", "::") for x in range(a + 1, e)) and (S.k[e + 1] == "id" or S.s[e + 1] in ("(", "&")):
            t = t or S.text(a + 1, e - 1).strip()
            a = e + 1
        else:
            break
    return a, b, t


def value(S, st, v):
    """[a, b) of what the simple statement st gives v, or None"""
    n = next((x for x in range(st.a, st.b - 1) if S.s[x] == v and S.s[x + 1] == "="), None)
    return (n + 2, st.b - 1) if n is not None and st.kind == "simple" and S.s[st.b - 1] == ";" else None


class Cmp:
    """one comparison of a node pointer with the end of its list"""
    def __init__(self, n, op, node, end, p, t, et, sub):
        self.n, self.op, self.node, self.end, self.p, self.t, self.et, self.sub = n, op, node, end, p, t, et, sub


def headed(S):
    """name -> type of the pointers declared in a for head, which srctree does not list among the locals"""
    out = {}
    for n, t in enumerate(S.s):
        if t == "for" and S.s[n + 1] == "(":
            m = n + 2
            while S.k[m] == "id" or S.s[m] in ("*", "::"):
                m += 1
            if S.s[m] == "=" and S.s[m - 2] == "*":
                out[S.s[m - 1]] = S.text(n + 2, m - 1).strip()
    return out


def pointee(S, v, more=()):
    """the type a pointer local or parameter points to, None when it is none"""
    t = more[v] if v in more else S.loc[v][0] if v in S.loc and S.loc[v][1] and not S.loc[v][2] else ""
    return t.strip()[:-1].strip() if t.strip().endswith("*") else None


def written(S, v):
    return [n for n, x in enumerate(S.s) if x == v and S.s[n - 1] not in (".", "->", "::") and (S.s[n + 1] in ASSIGN or S.s[n + 1] in ("++", "--") or S.s[n - 1] in ("++", "--"))]


def compares(S, why=None):
    out, heads = [], headed(S)
    for n, op in enumerate(S.s):
        if op not in ("==", "!="):
            continue
        L, R = operand(S, n, -1), operand(S, n, 1)
        if L[0] >= L[1] or R[0] >= R[1]:
            continue
        for node, end in ((L, R), (R, L)):
            a, b, t = bare(S, *node)
            p = S.s[a] if b - a == 1 or S.s[a + 1] == "=" else None
            if p not in heads and (p not in S.loc or S.loc[p][2]):
                continue
            if not any(S.s[w + 1] == "=" and any(q.kind in ("for", "while", "do") for q in S.by_token(w)) for w in written(S, p)) and not S.refs:
                continue
            c, d, et = bare(S, *end)
            if d - c == 1 and S.k[c] != "id" or S.s[c] in ("0", "NULL", "nullptr", "*", "M2C_FIELD", "-", "~"):
                continue
            if pointee(S, p, heads) is None:
                if why is not None:
                    why.append("the node is an integer")
                continue
            sub = None
            if d - c == 1:
                h = S.s[c]
                w = written(S, h) if h in S.loc else ()
                st = next(iter(S.by_token(w[0])), None) if len(w) == 1 else None
                v = value(S, st, h) if st is not None and h not in S.addr else None
                if v is None or pointee(S, h) is None:
                    if why is not None:
                        why.append("the end is a local with more than one value or no pointer")
                    continue
                va, vb, vt = bare(S, *v)
                if S.s[va] in ("*", "M2C_FIELD") or any(w[0] < x for q in range(va, vb) if S.s[q] in S.loc for x in written(S, S.s[q])):
                    if why is not None:
                        why.append("the local with the end is loaded, or its base changes")
                    continue
                sub = S.text(*v)
                et = et or pointee(S, h)
            elif S.s[c] != "&" and "+" not in S.s[c:d] and S.s[d - 1] != ")":
                continue
            out.append(Cmp(n, op, node, end, p, t, et, sub))
            break
    return out


def wrap(S, c, T, node=None, swap=False, keep=False, cast=False):
    i = "nw::ut::LinkIter<%s>" % T
    e = c.sub if c.sub and not keep else S.text(*c.end)
    if cast:
        a, b, _ = bare(S, *c.end)
        e = "(%s *)(%s)" % (T, c.sub if c.sub and not keep else S.text(a, b))
    x, y = node or "%s(%s)" % (i, S.text(*c.node)), "%s(%s)" % (i, e)
    if (c.node[0] > c.end[0]) != swap:
        x, y = y, x
    return min(c.node[0], c.end[0]), max(c.node[1], c.end[1]), "%s %s %s" % (x, c.op, y)


def itervar(S, cs):
    """the node itself as an iterator: p.Get() where it is read, a new iterator where it is set"""
    p = cs[0].p
    T = pointee(S, p)
    d = S.loc[p][3] if T else None
    if d is None or p in S.addr or S.s[d.b - 1] != ";":
        return None
    i = "nw::ut::LinkIter<%s>" % T
    ed, own = [], set()
    n = next(x for x in range(d.a, d.b) if S.s[x] == p)
    if S.s[n - 1] != "*" or "," in S.s[d.a:n]:
        return None
    if n + 2 == d.b:
        ed.append((d.a, d.b, "%s %s;\n" % (i, p)))
    elif S.s[n + 1] == "=" and p not in S.s[n + 2:d.b]:
        ed.append((d.a, d.b, "%s %s(%s);\n" % (i, p, S.text(n + 2, d.b - 1))))
    else:
        return None
    own |= set(range(d.a, d.b))
    for c in cs:
        a, b, _ = bare(S, *c.node)
        if b - a != 1:
            return None
        ed.append(wrap(S, c, T, node=p, cast=bool(c.t or c.et and c.et != T)))
        own |= set(range(ed[-1][0], ed[-1][1]))
    for w in written(S, p):
        if w in own:
            continue
        st = next(iter(S.by_token(w)), None)
        if st is None or st.kind != "simple" or st.a != w or S.s[w + 1] != "=" or S.s[st.b - 1] != ";":
            return None
        new = "".join(" " + (p + ".Get()" if S.s[x] == p else S.s[x]) for x in range(w + 2, st.b - 1))
        ed.append((st.a, st.b, "%s = %s(%s);\n" % (p, i, new.strip())))
        own |= set(range(st.a, st.b))
    for x in S.uses.get(p, ()):
        if x not in own:
            ed.append((x, x + 1, p + ".Get()"))
    return ed


def forloop(S, cs, new):
    """if (p != E) { do { .. p = next; } while (p != E); }, or its for (;;) form -> for (; p != E; p = next) { .. }"""
    p = cs[0].p
    by = {c.n: c for c in cs}
    has = lambda r: next((by[n] for n in range(*r) if n in by), None)      # noqa: E731
    for st in S.stmts:
        if st.kind != "if" or len([x for x in st.lists if x.items]) != 1 or not st.lists[0].items:
            continue
        top, it = has(st.cond), st.lists[0].items
        if top is None or top.op != "!=" or st.cond[1] - st.cond[0] != max(top.node[1], top.end[1]) - min(top.node[0], top.end[0]):
            continue
        lp, tail = it[0], ""
        if lp.kind == "do" and len(it) == 1 and lp.cond and has(lp.cond):
            body = lp.lists[0].items
        elif lp.kind == "for" and len(it) == 1 and lp.lists[0].items and lp.lists[0].items[-1].kind == "if" and not S.text(*lp.cond).strip(" ;"):
            body, x = lp.lists[0].items[:-1], lp.lists[0].items[-1]
            nx = st.up.items[st.i + 1:st.i + 2]
            out = S.inner(x.lists[0]).strip()
            c = has(x.cond)
            if c is None or c.op != "==" or out != "break;" and (not nx or out != S.text(nx[0].a, nx[0].b).strip()):
                continue
        else:
            continue
        if not body or "continue" in S.s[lp.a:lp.b]:
            continue
        nxt = value(S, body[-1], p)
        if nxt is None or S.s[body[-1].a] != p:
            continue
        a, first = st.a, ""
        if st.i:
            b = st.up.items[st.i - 1]
            if value(S, b, p) and S.s[b.a] == p:
                a, first = b.a, S.text(b.a, b.b - 1)
        text = "".join(S.text(q.a, q.b) + "\n" for q in body[:-1])
        yield [(a, st.b, "for (%s; %s; %s) {\n%s}\n" % (first, new(top), S.text(body[-1].a, body[-1].b - 1), text))]


def variants(S, why=None):
    """[(score, label, edits, lines to add)]"""
    out = []
    cs = compares(S, why)
    every, heads = [], headed(S)
    for p in sorted({c.p for c in cs}):
        mine = [c for c in cs if c.p == p]
        T = pointee(S, p, heads)
        kind = lambda c: c.t or c.et or T       # noqa: E731
        plain = [wrap(S, c, kind(c)) for c in mine]
        every += plain
        add = lambda s, l, e: out.append((s, "%s@%s" % (l, p), e, [ITER]))       # noqa: E731
        add(0.9, "all", plain)
        add(0.5, "swapped", [wrap(S, c, kind(c), swap=True) for c in mine])
        if any(c.t or c.et not in (None, T) for c in mine):
            add(0.7, "own type", [wrap(S, c, T, cast=True) for c in mine])
        else:
            add(0.3, "void", [wrap(S, c, "void") for c in mine])
        if any(c.sub for c in mine):
            add(0.4, "local kept", [wrap(S, c, kind(c), keep=True) for c in mine])
        if len(mine) > 1:
            add(0.6, "last", plain[-1:])
        e = itervar(S, mine)
        if e:
            add(0.8, "iterator", e)
        for e in forloop(S, mine, lambda c: wrap(S, c, kind(c))[2]):
            rest = [w for w in plain if not e[0][0] <= w[0] < e[0][1]]
            add(0.75, "for", e + rest)
    if len({c.p for c in cs}) > 1:
        out.append((1.0, "every", every, [ITER]))
    return out


_listed = None


def listed():
    """the functions whose game code computes the end of a list again on every pass (cached until scope.tsv or VERSION changes)"""
    global _listed
    if _listed is None:
        import calleemoves
        import shapeclust
        stamp = hashlib.sha1((shapeclust.ROOT / "config" / "scope.tsv").read_bytes() + b"%d" % VERSION).hexdigest()[:16]
        f = shapeclust.CACHE / ("listend_%s.json" % stamp)
        try:
            _listed = set(json.loads(f.read_text()))
        except (OSError, ValueError):
            _listed = {w for w, m in calleemoves.marks()[0].items() if m[1] >= 32 and real(ends(calleemoves.lines_of(w)))}
            if _listed:
                shapeclust.CACHE.mkdir(parents=True, exist_ok=True)
                f.write_text(json.dumps(sorted(_listed)))
    return _listed


def census(left=None):
    import collections
    import passrecord
    import regtrace
    import srctree
    import structsearch
    import match
    size, rows, none = collections.Counter(), collections.Counter(), []
    for r in passrecord.best_rows():
        if r["where"] not in listed() or r["status"] != "differ" or not r["aligned"].isdigit() or r["aligned"] == "0":
            continue
        n = int(r["aligned"])
        k = "1-3" if n < 4 else "4-7" if n < 8 else "8-20" if n < 21 else "21-60" if n < 61 else "61 and more"
        rows[k] += 1
        size[k] += n
        text, why, got = Path(r["path"]).read_text(encoding="utf-8", errors="replace"), [], "LinkIter" in Path(r["path"]).read_text(errors="replace")
        q = structsearch.Row.__new__(structsearch.Row)
        q.item = dict(sym=match.marker_symbol(r["path"], r["where"]))
        for b in [None] + list(range(len(regtrace.col0_blocks(text.split("\n"))))):
            try:
                q.unit(text, b)
                got = got or bool(variants(srctree.Src("\n".join(q.fn.body), q.params), why))
            except (ValueError, IndexError, KeyError, TypeError, AttributeError):
                pass
        if not got:
            none.append("%s\t%d\t%s" % (r["where"], n, why[0] if why else "no comparison of a node pointer with a list end in the draft"))
    print("; ".join("%s: %d rows %d points" % (k, rows[k], size[k]) for k in rows), "| all %d rows %d points, no variant %d" % (sum(rows.values()), sum(size.values()), len(none)))
    if left:
        Path(left).write_text("\n".join(none) + "\n")


if __name__ == "__main__":
    census(*sys.argv[1:2])
