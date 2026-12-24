"""lookahead (g6t1542): put a value where its use is. Ghidra/m2c drafts hold member loads, member addresses and constants in
early temporaries; the source often used them where they are needed, and the game reads them there (tools/g6/atlas.py class
"moved"). Share of the moved constants/loads/addresses that come from such a temporary or declaration (12-22, 10998 open rows,
25505 instructions): 23 %; 40 % are the scheduler's choice inside one source position, 22 % sit in a call statement.
Edits on the srctree syntax tree, searched greedily on aligned by structsearch.py's machinery (at most TRIES per row):
  sink    'v = E;' (or 'T v = E;') moved directly in front of the first use of v, into an if arm when all uses are there
  subst   every use of a once-assigned v gets E itself (also more than once: the source reads twice)
  hoist   the opposite direction: the assignment moved up, or out of the arm that alone uses it (game reads earlier)
Never across a store or call that can change E (srctree.conflict), never a call duplicated.
  python3 -I tools/g6/lookahead.py pack OUT.json [WHERE...] [--min N --max N --rows FILE]
  nice -n 19 python3 -I tools/g6/lookahead.py run OUT.json OUTDIR [--jobs 5] [--patience 60]
  nice -n 19 python3 -I tools/g6/lookahead.py offer OUTDIR
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import srctree
import structmoves as M
import structsearch as SS

TRIES = 60
LOAD = re.compile(r"^v?ldr\w*(?:\.\w+)? \w+, (?:\w+, )?\[(?!sp|pc)\w+(, #-?\w+)?\]")
PASS_VERSION = 2
CONTAINER = ("if", "ifelse", "block")


def _eff(S, ra, rb, v=None):
    e, f = S.facts(ra, rb), srctree.Facts()
    f.reads, f.loads, f.stores, f.call = e.reads, e.loads, e.stores, e.call
    if v:
        f.writes = {v}
    return f


def _item(li, n):
    return next((i for i, x in enumerate(li.items) if x.a <= n < x.b), None)


def _isgoto(S, x):
    return any(S.s[z] == "goto" for z in range(x.a, x.b))


def _skip_ok(S, E, items):
    """may the assignment with effects E move across these statements?"""
    for x in items:
        f = S.f(x)
        if f.label or _isgoto(S, x) or E.call and f.jump or srctree.conflict(E, f):
            return False
    return True


def _uses(S, v, st):
    """uses of v outside its declaration and outside the left side of plain assignments"""
    return [n for n in S.uses.get(v, ()) if S.s[n + 1] != "=" and not S._declname(n)]


def _decl_type(S, v, st):
    """the type text of 'T v = E;', '' for a plain assignment, None when it cannot be split"""
    if S.s[st.a] == v:
        return ""
    ty = S.loc[v][0]
    head = [S.s[z] for z in range(st.a, st.b)]
    if head[head.index("="):].count(",") and "(" not in head or "const" in head or "static" in head or "&" in ty or "[" in head[:head.index("=")]:
        return None
    return ty


def sink(S, v, st, ra, rb, ds):
    li, E = st.up, _eff(S, ra, rb, v)
    nxt = [q for q, _, _ in ds if q.up is li and q.i > st.i]
    end = min(q.i for q in nxt) if nxt else len(li.items)
    uses = _uses(S, v, st)
    if len(ds) > 1:
        if not nxt or any(S.f(li.items[x]).jump or S.f(li.items[x]).label for x in range(st.i + 1, end)):
            # several definitions: only a region closed by the next definition is safe
            return
        uses = [n for n in uses if st.b <= n < li.items[end].b]
    elif any(n < st.b or n >= li.items[-1].b for n in uses):
        return
    if not uses:
        return
    at, k, skipped = li, None, []
    lo = st.i + 1
    while True:
        k = next((i for i in range(lo, len(at.items)) if any(at.items[i].a <= n < at.items[i].b for n in uses)), None)
        if k is None:
            return
        skipped += at.items[lo:k]
        x = at.items[k]
        if x.kind not in CONTAINER or not all(x.a <= n < x.b for n in uses):
            break
        arm = next((a for a in x.lists if a.braces and all(a.a <= n < a.b for n in uses)), None)
        if arm is None or not arm.items or x.cond and srctree.conflict(E, S.facts(*x.cond)) or x.cond and E.call:
            break
        at, lo = arm, 0
    if at is li and k == st.i + 1 or not at.braces or not _skip_ok(S, E, skipped):
        return
    ty = _decl_type(S, v, st)
    if ty is None:
        return
    target = at.items[k]
    if target.kind == "label":
        return
    stmt = "%s = %s;" % (v, S.text(ra, rb))
    if not ty:
        eds = [(st.a, st.b, ""), (target.a, target.a, stmt + "\n")]
    elif all(target.a <= n < at.items[-1].b for n in S.uses[v] if not st.a <= n < st.b):
        eds = [(st.a, st.b, ""), (target.a, target.a, S.text(st.a, st.b) + "\n")]
    else:
        eds = [(st.a, st.b, "%s %s;" % (ty, v)), (target.a, target.a, stmt + "\n")]
    yield M.Move("sink", eds, [(st.a, target.b)])


def subst(S, v, st, ra, rb, ds, protos):
    ty, ptr, arr, d = S.loc[v]
    li = st.up
    E = _eff(S, ra, rb)
    if len(ds) != 1 or E.call or v in E.reads or not li.braces or "::" in ty and not ptr:
        return
    uses = _uses(S, v, st)
    if not uses or any(n < st.b or n >= li.items[-1].b for n in uses) or any(S.s[n + 1] in ("=",) for n in uses):
        return
    at = [_item(li, n) for n in uses]
    j = at[-1]
    if S.haslabel(st.a, li.items[j].b):
        return
    span = [li.items[x] for x in range(st.i + 1, j)]
    written = set()
    for x in span + [li.items[j]]:
        written |= S.f(x).writes
    if E.reads & written:
        return
    if E.loads:
        for x, n in zip(at, uses):
            it = li.items[x]
            if any(srctree.conflict(E, S.f(li.items[z])) for z in range(st.i + 1, x)):
                return
            if it.kind in ("for", "while", "do"):
                if srctree.conflict(E, S.f(it)):
                    return
            elif not M._useok(S, it, n, E):
                return
    etx = S.text(ra, rb)
    simple = rb - ra == 1 or S.close.get(ra + 1) == rb - 1 and S.k[ra] == "id"
    wrap = etx if simple else "(%s)" % etx
    same = lambda t: {"int": "s32", "unsignedint": "u32"}.get(M.norm(t), M.norm(t))
    # a pointer assignment that compiled needs no cast at the use; a number keeps its conversion
    if ptr or same(M.exprtype(S, ra, rb, protos)) == same(ty) or rb - ra == 1 and S.k[ra] == "num" \
            or S.s[ra + 1:ra + 2] and S.s[ra + 1] in ("==", "!=", "<", ">", "<=", ">=") and same(ty) == "s32" and rb - ra == 3:
        new = wrap
    else:
        new = "((%s) %s)" % (ty, wrap)
    eds = [(st.a, st.b, "")] + [(n, n + 1, new) for n in uses]
    sp = [(st.a, li.items[j].b)]
    if d is not None and d is not st and "," not in S.s[d.a:d.b] and "=" not in S.s[d.a:d.b]:
        eds.append((d.a, d.b, ""))
        sp.append((d.a, d.b))
    yield M.Move("subst", eds, sp)


def hoist(S, v, st, ra, rb, ds):
    li, E = st.up, _eff(S, ra, rb, v)
    ty = _decl_type(S, v, st)
    if ty is None or not li.braces:
        return
    text = S.text(st.a, st.b)
    j = st.i
    while j > 0 and li.items[j - 1].kind not in ("label", "pp") and _skip_ok(S, E, [li.items[j - 1]]) and not (
            S.loc[v][3] is li.items[j - 1]):
        j -= 1
    for t in sorted({st.i - 1, st.i - 2, j}):
        if j <= t < st.i:
            yield M.Move("hoist", [(li.items[t].a, li.items[t].a, text + "\n"), (st.a, st.b, "")], [(li.items[t].a, st.b)])
    # out of the arm that alone uses the value: a constant or an address, nothing that can fault or be seen
    up = li.up
    if not ty and j == 0 and up is not None and up.kind in ("if", "ifelse") and not E.loads and not E.call and len(ds) == 1:
        if up.up is not None and all(li.a <= n < li.b for n in _uses(S, v, st)) and not srctree.conflict(E, S.facts(*up.cond)):
            yield M.Move("hoist", [(up.a, up.a, text + "\n"), (st.a, st.b, "")], [(up.a, st.b)])


def bundles(S, found):
    """all sinks / all substitutions / both at once: early temporaries often gain only together"""
    for kinds in (("sink",), ("subst",), ("sink", "subst")):
        take = []
        for q in found:
            if q.kind in kinds and SS.Row.apart(q, take):
                take.append(q)
        if len(take) > 1:
            yield M.Move("all" + "+".join(kinds), [e for q in take for e in q.edits], [s for q in take for s in q.spans])


def moves(S, protos):
    found = list(single(S, protos))
    yield from bundles(S, found)
    yield from found


def single(S, protos):
    for v, (ty, ptr, arr, d) in S.loc.items():
        if d is None or arr or v in S.addr:
            continue
        ds = M.defs(S, v)
        if not ds:
            continue
        for st, ra, rb in ds:
            if st.up is None or v in S.facts(ra, rb).reads:
                continue
            yield from sink(S, v, st, ra, rb, ds)
            yield from subst(S, v, st, ra, rb, ds, protos)
            yield from hoist(S, v, st, ra, rb, ds)


class Row(SS.Row):
    def __init__(self, item, a, ram):
        super().__init__(item, a, ram)
        self.most = None

    def forms(self, st, path):
        return st                               # structsearch's own edits

    def extra(self, lines):
        """member loads (by offset) we make more often than the game"""
        from collections import Counter
        c = lambda xs: Counter(m.group(1) for m in map(LOAD.match, xs) if m)
        return sum((c(lines) - c(self.J.game)).values())

    def judge(self, bodies):
        """an edit that adds a load the game does not make is no edit: it only shapes the numbers"""
        out = super().judge(bodies)
        if self.most is None and out and out[0]:
            self.most = self.extra(out[0].m)
        return [r if r is None or self.extra(r.m) <= self.most else None for r in out]

    def moves(self, st):
        import hashlib
        if self.tries >= TRIES:
            return []
        S, out = st.S, []
        for mv in moves(S, self.protos):
            self.note("moves generated")
            mv.key = hashlib.sha1("\0".join([mv.kind] + [S.text(a, b) + "\1" + n for a, b, n in mv.edits]).encode()).hexdigest()
            if mv.key in self.tried or mv.key in self.barred:
                continue
            mv.score = (1e9 if mv.kind.startswith("all") else 0.1) + sum(st.hot(S.line[a], S.line[max(a, b - 1)]) / max(1, S.line[max(a, b - 1)] - S.line[a] + 1) for a, b in mv.spans)
            out.append(mv)
        out.sort(key=lambda q: -q.score)
        return out


# g6t2490: only as the running program (and its pool workers, "__mp_main__"): an import leaves structsearch as it is
if __name__ in ("__main__", "__mp_main__"):
    SS.Row, SS.ORIGIN, SS.PASS, SS.PASS_VERSION = Row, "lookahead", "lookahead", PASS_VERSION
if __name__ == "__main__":
    SS.main()
