"""aliasat.py (g6t3990): one object under two names. The game copies a register into a second one and uses both (mov r5, r4), ours has only
the first: armcc keeps the copy when a value has two names (T *self = arg0;) and one statement or stretch reads the other name, as the parameter
of an inlined member function does. variants() gives the draft with a second name for a parameter or once-set local, declared where the value
is there, and the statements around the place with the extra copy (one, all from it on, all before it) read one name, the rest the other.
0x0046E788 (1 -> match). The move pcopy names the copy at the statement itself, which armcc joins again in most cases."""
import re

COPY = re.compile(r"mov R, R$")
NEAR = 2            # lines around the place
MOST = 48           # texts per draft


def sites(game, to, src):
    """source lines around the game-only register copies"""
    inv, n = {}, len(to)
    for y, x in enumerate(to):
        if x >= 0:
            inv[x] = y
    out, at = [], 0
    for i, t in enumerate(game):
        at = inv.get(i, at)
        if i not in inv and COPY.match(t):
            for y in (at, at + 1):
                if y < n and src[y] not in out:
                    out.append(src[y])
    return out


def edited(S, edits):
    """the body with token spans replaced: (a, b, text), a == b inserts before token a"""
    toks = [t[1] for t in S.toks]
    put = {}
    for a, b, t in edits:
        i = S.sig[a]
        if a == b:
            put[i] = t + put.get(i, toks[i])
            continue
        for j in range(i + 1, S.sig[b - 1] + 1):
            put[j] = ""
        put[i] = (put[i][:-len(toks[i])] if i in put else "") + t
    return "".join(put.get(i, t) for i, t in enumerate(toks))


def born(S, v):
    """token index of the place where v has its one value (the declaration goes before it), None when v is set more than once"""
    t, ptr, arr, d = S.loc[v]
    if arr or v in S.addr or "&" in t or "(" in t or "[" in t or re.search(r"\b(f32|f64|float|double|static)\b", t) and not ptr:
        return None
    if not ptr and not re.match(r"(const )?(unsigned |signed )?(int|char|short|long|[usbf]\d+|uint|undefined\d?|bool|size_t|\w+)$", t):
        return None
    ws = [st for st in S.stmts if st.kind == "simple" and v in S.f(st).writes]
    if d is None:       # a parameter
        if any(v in S.f(st).writes for st in S.stmts):
            return None
        first = next((st for st in S.stmts if st.up is not None), None)
        return first.a if first else None
    if len(ws) > 1 or any(v in S.f(st).writes for st in S.stmts if st.kind not in ("simple",) and not any(st.a <= w.a < st.b for w in ws)):
        return None
    w = ws[0] if ws else d
    if w.up is None or not w.up.braces or S.f(w).label:
        return None
    li = w.up.items
    i = li.index(w) if w in li else -1
    return li[i + 1].a if 0 <= i < len(li) - 1 else None


def variants(S, lines, whole):
    """[(label, text)]"""
    out, seen = [], set()
    if not lines:
        return out
    near = {l + k for l in lines for k in range(-NEAR, NEAR + 1)}
    sts = [st for st in S.stmts if st.up is not None and st.up.braces and st.kind not in ("label", "pp")
           and any(l in near for l in range(S.line[st.a], S.line[max(st.a, st.b - 1)] + 1))]
    sts.sort(key=lambda st: (min(abs(S.line[st.a] - l) for l in lines), st.b - st.a))
    alias = {}
    for v in S.loc:
        d = S.loc[v][3]
        if d is not None and d.kind == "simple" and d.b - d.a >= 5 and S.s[d.b - 1] == ";" and S.s[d.b - 4] == v and S.s[d.b - 3] == "=" and S.s[d.b - 2] in S.loc:
            alias[v] = S.s[d.b - 2]

    def add(label, edits):
        if len(out) >= MOST or not edits:
            return
        t = whole(edited(S, edits))
        if t not in seen:
            seen.add(t)
            out.append((label, t))
    plain = {}
    for v in S.loc:
        b = born(S, v)
        if b is not None:
            plain[v] = b
    for st in sts:
        li = st.up.items
        i = li.index(st)
        spans = [("one", st.a, st.b)]
        if i < len(li) - 1:
            spans.append(("from", st.a, li[-1].b))
        if i:
            spans.append(("to", li[0].a, st.a))
        for v, b in plain.items():
            uses = [n for n in S.uses.get(v, ()) if n >= b]
            if len(uses) < 2 or not any(st.a <= n < st.b for n in uses):
                continue
            pairs = [(w, u) for w, u in alias.items() if (v == w or v == u) and w in plain and u in plain]
            for w, u in pairs:          # a second name is there: the statement reads the other one
                o = u if v == w else w
                if S.loc[o][3] is not None and st.a < S.loc[o][3].b:
                    continue
                for how, lo, hi in spans:
                    lo2 = max(lo, S.loc[w][3].b)
                    add("swap:%s:%s:%s:%d" % (v, o, how, st.a), [(n, n + 1, o) for n in uses if lo2 <= n < hi])
            if any(v in p for p in pairs):
                continue
            t = S.loc[v][0]
            w = v + "_self"
            while w in S.loc:
                w += "_"
            decl = (b, b, "%s %s = %s;\n    " % (re.sub(r"\bconst$", "", t).strip(), w, v))
            for how, lo, hi in spans:
                inn = [n for n in uses if lo <= n < hi]
                rest = [n for n in uses if not lo <= n < hi]
                if inn and rest:
                    add("in:%s:%s:%d" % (v, how, st.a), [decl] + [(n, n + 1, w) for n in inn])
                    add("out:%s:%s:%d" % (v, how, st.a), [decl] + [(n, n + 1, w) for n in rest])
    return out
