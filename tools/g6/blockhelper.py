"""blockhelper.py (g6t3990): a stretch of statements with control flow is the body of an inlined member function. The game copies a register at
the start of the stretch (mov r5, r4) and uses the copy as long as the stretch goes on: the parameter of an inline whose body has more than one
basic block, which armcc does not join with the argument. landmoves.outline takes one to three plain statements only; here a run may hold if,
switch and loops. variants() moves the runs that fit the game's copies into a static __forceinline helper that takes the locals they read; a local
the run sets and the rest still reads comes back as the return value."""
import re

import aliasat
import landmoves

MOST = 120
LAST = 8            # parameters
SAVED = re.compile(r"mov (r[4-9]|r1[01]|sb|sl|fp|r[0-3]|ip), (r\d+|sb|sl|fp|ip)$")
WORD = r"\b(?:r\d+|sb|sl|fp|ip|lr)\b"


def ranges(raw, game, to, src):
    """(first line, last line) of the source for every register copy only the game has: from the copy to the last use of the copy"""
    inv, n, out = {}, len(to), []
    for y, x in enumerate(to):
        if x >= 0:
            inv[x] = y

    def near(i, step):
        while 0 <= i < len(game):
            if i in inv:
                return src[inv[i]]
            i += step
        return None
    for i in range(min(len(game), len(raw))):
        m = i not in inv and SAVED.match(raw[i].strip())
        if not m:
            continue
        d, last = m[1], i
        for k in range(i + 1, min(len(game), len(raw))):
            t = raw[k].strip()
            op, _, rest = t.partition(" ")
            regs = re.findall(WORD, rest)
            if op.startswith("pop") or op in ("bl", "blx") and d in ("r0", "r1", "r2", "r3", "ip"):
                break
            store = op.startswith(("str", "cmp", "cmn", "tst", "teq", "push", "stm", "b")) and not op.startswith("bic")
            if d in (regs if store else regs[1:]):
                last = k
            if not store and (regs[:1] == [d] or op.startswith("ldm") and d in regs[1:]):
                break
        p, q = near(i + 1, 1), near(last, -1)
        if p and q:
            r = (min(p, q), max(p, q))
            if r not in out:
                out.append(r)
    return out


def raw(S, a, b):
    return "".join(t[1] for t in S.toks[S.sig[a]:S.sig[b - 1] + 1])


def outline(S, li, x, y, name, ret):
    """(the call that replaces items x..y of li, the helper's text) or None"""
    run = li.items[x:y]
    a, b = run[0].a, run[-1].b
    if any(st.kind == "label" or S.f(st).label for st in run) or S.haslabel(a, b) or S.free(a, b, ("break", "continue", "case", "default")):
        return None
    if any(S.s[n] in ("this", "goto", "static") or S.s[n].startswith("m_") and S.s[n - 1] not in ("->", ".") for n in range(a, b)):
        return None
    rets = [n for n in range(a, b) if S.s[n] == "return"]
    top = li.up is None
    if rets and not (top and y == len(li.items)) or rets and ret != "void" and not S.exits(run[-1]):
        return None
    loop, up = False, li.up
    while up is not None:
        loop |= up.kind in ("for", "while", "do")
        up = up.up.up if up.up else None
    sig, args, own, back, born = [], [], [], None, False
    outs = [v for v, (t, _, arr, d) in S.loc.items() if d is not None and d in run and not arr and any(n >= b for n in S.uses.get(v, ()))]
    if len(outs) > 1 or outs and (rets or outs[0] in S.addr or S.s[S.loc[outs[0]][3].a:S.loc[outs[0]][3].b].count(",") and "(" not in S.s[S.loc[outs[0]][3].a:S.loc[outs[0]][3].b]):
        return None
    if outs:            # declared in the stretch, read behind it: the call declares it
        back, born = (outs[0], S.loc[outs[0]][0]), True
    for v, (t, ptr, arr, d) in S.loc.items():
        ns = [n for n in S.uses.get(v, ()) if a <= n < b]
        inside = d is not None and a <= d.a < b
        after = any(n >= b for n in S.uses.get(v, ()))
        if inside:
            if after and v not in outs:
                return None
            continue
        if not ns:
            continue
        wr = [n for n in landmoves.written(S, v) if a <= n < b]
        if "(" in t or "[" in t:
            return None
        decl = "%s%s" % (t if t.endswith(("*", "&")) else t + " ", v)
        if arr:
            if any(S.s[n - 1] == "&" and S.s[n + 1] != "[" or S.s[n - 1] == "(" and S.s[n - 2] == "sizeof" for n in ns):
                return None
            sig.append("%s *%s" % (t, v))
            args.append(v)
        elif v in S.addr or not ptr and any(S.s[n + 1] == "." for n in ns):
            sig.append("%s &%s" % (t, v))
            args.append(v)
        elif wr and (after or loop):
            if back or rets:        # a second value comes back through a reference
                sig.append("%s &%s" % (t, v))
                args.append(v)
                continue
            back = (v, t)
            sig.append(decl)
            args.append(v)
        elif wr and wr[0] == ns[0] and any(st.a == ns[0] and S.s[ns[0] + 1] == "=" for st in run) and v not in [S.s[n] for n in range(ns[0] + 1, next(st.b for st in run if st.a == ns[0]))]:
            own.append(decl + ";")
        else:
            sig.append(decl)
            args.append(v)
    if len(sig) > LAST or not sig:
        return None
    body = raw(S, a, b)
    kind, call = "void", "%s(%s);" % (name, ", ".join(args))
    if born:
        v, t = back
        t = re.sub(r"\bconst$", "", t).strip()
        kind, call, body = t, "%s%s = %s(%s);" % (t if t.endswith("*") else t + " ", v, name, ", ".join(args)), body + "\n    return %s;" % v
    elif back:
        v, t = back
        first = next(n for n in S.uses[v] if a <= n < b)
        if any(st.a == first and S.s[first + 1] == "=" for st in run) and sum(1 for n in S.uses[v] if a <= n < b and n > first) >= 0 and v not in [S.s[n] for n in range(first + 1, next((st.b for st in run if st.a == first), first + 1))]:
            i = args.index(v)
            del args[i], sig[i]
            own.append("%s%s;" % (t if t.endswith("*") else t + " ", v))
            if not sig:
                return None
        kind, call, body = t, "%s = %s(%s);" % (v, name, ", ".join(args)), body + "\n    return %s;" % v
    elif rets and ret != "void":
        kind, call = ret, "return " + call
    helper = "static __forceinline %s %s(%s) {\n    %s%s\n}" % (kind, name, ", ".join(sig), "".join(w + "\n    " for w in own), body)
    return call, helper, args


def runs(S, rs, hot=()):
    """(list, first, end) of the statements that cover the ranges, a statement more or less at both ends; then every stretch that starts at a
    statement with differing code (hot: source lines) and holds control flow"""
    seen = set()
    lists = []
    for st in S.stmts:
        if st.up is not None and st.up.braces and st.up not in lists:
            lists.append(st.up)
    L = lambda st: (S.line[st.a], S.line[max(st.a, st.b - 1)])      # noqa: E731
    for p, q in rs:
        for li in lists:
            its = li.items
            hit = [i for i, st in enumerate(its) if L(st)[1] >= p and L(st)[0] <= q]
            if not hit:
                continue
            lo, hi = hit[0], hit[-1] + 1
            for x in (lo, lo + 1, lo - 1):
                for y in (hi, hi + 1, hi - 1, len(its)):
                    if 0 <= x < y <= len(its) and (id(li), x, y) not in seen:
                        seen.add((id(li), x, y))
                        yield li, x, y
    far = []
    for li in lists:
        its = li.items
        for x, st in enumerate(its):
            d = [l for l in hot if L(st)[0] - 1 <= l <= L(st)[1] + 1]
            for y in range(x + 1, len(its) + 1) if d else ():
                if any(q.lists for q in its[x:y]) and (id(li), x, y) not in seen:
                    far.append((y - x, x, y, id(li), li))
    for _, x, y, i, li in sorted(far, key=lambda f: f[:4]):
        yield li, x, y


def variants(S, rs, text, whole, head, ret, most=MOST, hot=()):
    """[(label, text)]: whole(body) gives the text, head its line of the function, ret the function's return type"""
    out = []
    name = landmoves.fresh(text, "Step")
    for li, x, y in runs(S, rs, hot):
        if len(out) >= most:
            break
        a, b = li.items[x].a, li.items[y - 1].b
        got = outline(S, li, x, y, name, ret)
        if not got:
            continue
        call, helper, args = got

        def add(label, edits):
            t = whole(aliasat.edited(S, edits)).split("\n")
            t[head:head] = helper.split("\n")
            out.append((label, "\n".join(t)))
        add("block:%d:%d" % (a, b), [(a, b, call)])
        for v in args:
            at = aliasat.born(S, v) if S.loc[v][1] else None
            if at is None or at > a:
                continue
            rest = [n for n in S.uses[v] if n >= at and not a <= n < b]
            if rest:
                w = v + "_self"
                decl = "%s %s = %s;\n    " % (re.sub(r"\bconst$", "", S.loc[v][0]).strip(), w, v)
                one = decl + call if at == a else None
                add("block+out:%s:%d:%d" % (v, a, b), [(a, b, one or call)] + ([] if one else [(at, at, decl)]) + [(n, n + 1, w) for n in rest])
    return out


def returns(header):
    """the return type of a function header line, "?" when it cannot be read"""
    m = re.match(r'(?:extern "C" )?((?:[\w:<>]+[\s*&]+)+)[\w:~]+\s*\(', header)
    return re.sub(r"\s+", " ", m[1]).strip() if m else "?"


def texts(kind, row, st):
    """[(label, text)] for the moves of moves.d: "blockhelp" (variants) and "twoname" (aliasat.variants)"""
    import srctree
    import twinforms
    fn = getattr(row, "fn", None) or twinforms.Func(st.text, "f")
    S = getattr(st, "S", None) or srctree.Src("\n".join(fn.body), [("p", "u8 *")])
    n = len(st.m)
    to, src = getattr(st, "to", [-1] * n), getattr(st, "src", [1] * n)
    cost = getattr(st, "cost", [1.0] * n)
    if kind == "twoname":
        return aliasat.variants(S, aliasat.sites(row.J.game, to, src), row.whole)
    rs = ranges([x.strip() for x in row.J.raw or ()], row.J.game, to, src)
    hot = sorted({l for c, l in zip(cost, src) if c})
    return variants(S, rs, st.text, row.whole, fn.head, returns(fn.header()), hot=hot)
