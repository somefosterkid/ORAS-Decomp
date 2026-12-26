"""inhelper.py (g6t6755): the structure moves of structsearch.py inside the bodies of the draft's own inline helpers. A helper's body is read as
a body of its own (its parameters, its lines of the file), so the moves and their line heat work as in the function; a draft without an inline
helper, or whose helpers have no differing line, costs nothing. helpforms.py's own moves already go into helpers (INNER) and are not repeated."""
import copy

from wordforms import HELPER, close, commas, re

LIMIT = 48          # variants per state


def bodies(text):
    """(name, start, end, params) of each inline helper"""
    for m in HELPER.finditer(text):
        e = close(text, m.end() - 1)
        ps = [(q[2], q[1].strip()) for q in (re.match(r"(.*?[\s*&])(\w+)$", p) for p in commas(m.group(2))) if q]
        yield m.group(1), m.end(), e, ps


def views(row, st):
    """(name, row, state) with the helper's body in place of the function's: hottest helper first"""
    import srctree
    import helpforms
    out = []
    for name, a, e, ps in bodies(st.text):
        try:
            S = helpforms.heads(srctree.Src(st.text[a:e], ps))
        except (ValueError, IndexError, KeyError):
            continue
        base = st.text[:a].count("\n") + 1
        S.line = [n + base for n in S.line]
        heat = st.hot(S.line[0], S.line[-1]) if S.line and hasattr(st, "hot") else 1
        if not heat:
            continue
        r, s = copy.copy(row), copy.copy(st)
        r.params, r.only = ps, set()
        r.whole = lambda body, a=a, e=e: st.text[:a] + "\n" + body.strip("\n") + "\n" + st.text[e:]
        s.S = S
        out.append((heat, name, r, s))
    return [(n, r, s) for _, n, r, s in sorted(out, key=lambda x: -x[0])]


def plain(S):
    """the statement moves that need no row (the probe of test_moveset.py)"""
    import structmoves as M
    return [mv for fam in (M.swap(S), M.loopform(S), M.ifgoto(S), M.dead(S), M.split(S)) for mv in fam]


def variants(row, st):
    """[(label, whole text)]"""
    import moveset
    out, seen = [], {st.text}

    def put(label, text):
        if text not in seen:
            seen.add(text)
            out.append((label, text))
    for name, r, s in views(row, st):
        full = hasattr(st, "to")
        try:
            found = r.moves(s) if full else plain(s.S)
        except (ValueError, IndexError, KeyError) as x:
            found = []
            row.note("inhelper moves: %r" % x)
        rest = []
        for kind, entry in moveset.TEXTS if full else ():
            if kind == "inhelper" or "helpforms" in getattr(entry, "__name__", ""):
                continue
            try:
                rest += [("%s %s: %s" % (name, kind, l), t) for l, t in entry.texts(kind, r, s)]
            except (ValueError, IndexError, KeyError) as x:
                row.note("inhelper %s: %r" % (kind, x))
        lists = []
        for mv in found:
            body = s.S.edits_(mv.edits)
            if body is not None:
                lists.append(("%s %s" % (name, mv.kind), r.whole(body)))
        for i in range(max(len(lists), len(rest))):
            for l in (lists, rest):
                if i < len(l):
                    put(*l[i])
    return out[:LIMIT]
