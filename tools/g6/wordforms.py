"""wordforms.py (g6t6731): what agents changed by hand on 12-25 to finish drafts with aligned 0 that the searches did not reach
(133 of 156; these moves reach 7 of them), as whole-text moves for wordsearch.py and structsearch.py. Every form keeps the meaning; a wrong argument or constant is not repaired here.
  storefn   a run of stores, or one if / loop, on lines that differ -> an inline function of its own; the numbers stored inside or passed
  sharek    a number used twice or more -> one local; partcopy: the later uses of a value that is never written read a copy
  hperm     two neighbour parameters of an inline helper (and of its calls) exchanged; hform: if / else in a helper <-> ?:
  chainset  a = K; b = K; -> a = b = K;
  slide     a statement without a call moved past neighbours it does not touch"""
import re

KINDS = ("storefn", "sharek", "partcopy", "hperm", "hform", "chainset", "slide")
LIMIT = 24
INT = re.compile(r"(?:0x[0-9a-fA-F]+|\d+)[uU]?$")
FLT = re.compile(r"\d+\.\d*(?:[eE][-+]?\d+)?[fF]$")
HELPER = re.compile(r"(?m)^static (?:__forceinline|inline) [^\n;{}()]*?(\w+)\(([^(){}]*)\)\s*\{")


def fresh(text, stem):
    n = 1
    while re.search(r"\b%s%d\b" % (stem, n), text):
        n += 1
    return "%s%d" % (stem, n)


def written(S, v):
    import nearvalues
    return nearvalues.written(S, v)


def littype(x):
    return "f32" if FLT.match(x) else ("u32" if x[-1] in "uU" else "s32") if INT.match(x) else None


def cover(S, first, last):
    """the statement of the innermost list that holds both tokens, at the first one"""
    for st in S.by_token(first):
        if st.up.a <= first and last < st.up.b and st.up.braces and st.kind != "label":
            return st
    return None


def storefn(S, hot, text):
    name = fresh(text, "Piece")
    for st in S.stmts:
        if not st.up.braces or st.kind in ("jump", "label", "pp") or not hot(st.a, st.b):
            continue
        for size in (1, 2, 3, 4):
            run = st.up.items[st.i:st.i + size]
            if len(run) < size or size > 1 and any(x.kind != "simple" for x in run) or any(x.kind in ("jump", "label", "pp") for x in run):
                break
            a, b = run[0].a, run[-1].b
            if any(S.s[n] in ("return", "goto", "this", "static") for n in range(a, b)) or S.free(a, b) or S.haslabel(a, b):
                break
            if st.kind == "simple" and not any(S.f(x).stores for x in run):
                continue
            inside = {v for v in S.loc if S.loc[v][3] is not None and a <= S.loc[v][3].a < b}
            if any(not a <= n < b for v in inside for n in S.uses.get(v, ())) or any(a <= n < b for v in S.loc if v not in inside for n in written(S, v)):
                continue
            used = sorted({v for v in S.loc if v not in inside for n in S.uses.get(v, ()) if a <= n < b}, key=lambda v: min(n for n in S.uses[v] if n >= a))
            if not 0 < len(used) <= 4 or any(S.loc[v][2] or v in S.addr or "&" in S.loc[v][0] for v in used):
                continue
            sig = ["%s%s" % (t if t.endswith("*") else t + " ", v) for v in used for t in [S.loc[v][0]]]
            lits = [n for n in range(a + 1, b - 1) if S.k[n] == "num" and S.s[n - 1] == "=" and S.s[n + 1] == ";" and littype(S.s[n])]
            for ns in [[]] + ([lits] if 0 < len(lits) <= 3 else []) + ([[n] for n in lits] if 1 < len(lits) <= 3 else []):
                nm = {n: fresh(text, "val") + ("_%d" % i if i else "") for i, n in enumerate(ns)}
                body = re.sub(r"\s+", " ", " ".join(nm.get(n, S.s[n]) for n in range(a, b)))
                d = "static __forceinline void %s(%s) { %s }" % (name, ", ".join(sig + ["%s %s" % (littype(S.s[n]), nm[n]) for n in ns]), body)
                yield "%d:%d:%s" % (size, len(ns), S.text(a, b)[:60]), [(a, b, "%s(%s);" % (name, ", ".join(used + [S.s[n] for n in ns])))], [d]


def sharek(S, hot, text):
    own, stack = {}, []
    for n, t in enumerate(S.s):
        while stack and S.close[stack[-1]] <= n:
            stack.pop()
        own[n] = stack[-1] if stack else None
        if n in S.close:
            stack.append(n)
    group = {}
    for n, t in enumerate(S.s):
        o = own[n]
        if S.k[n] == "num" and littype(t) and S.s[n - 1] in ("=", ",", "(") and S.s[n + 1] in (";", ",", ")") \
                and (o is None or S.s[o] != "[" and not (S.s[o] == "(" and S.s[o - 1] in ("M2C_FIELD", "for", "case", "switch"))):
            group.setdefault((littype(t), t), []).append(n)
    for (ty, t), ns in group.items():
        for part in ([ns] if len(ns) > 1 else []) + [ns[i:] for i in range(1, len(ns) - 1)][:4]:
            st = cover(S, part[0], part[-1])
            if st is None or not any(hot(q.a, q.b) for n in part for q in [next(iter(S.by_token(n)), None)] if q):
                continue
            nm = fresh(text, "kept")
            for q in ("", "const "):
                yield "%s%s:%d" % (q, t, len(part)), [(st.a, st.a, "%s%s %s = %s;\n" % (q, ty, nm, t))] + [(n, n + 1, nm) for n in part], []


def partcopy(S, hot, text):
    for v, (t, _, arr, decl) in list(S.loc.items()):
        ns = [n for n in S.uses.get(v, ()) if decl is None or not decl.a <= n < decl.b]
        if arr or "&" in t or v in S.addr or not 2 <= len(ns) <= 8 or [n for n in written(S, v) if n in ns]:
            continue
        for k in range(1, len(ns)):
            st = cover(S, ns[k], ns[-1])
            if st is None or not hot(st.a, st.b):
                continue
            nm = fresh(text, v + "_in")
            yield "%s from %d" % (v, k), [(st.a, st.a, "%s%s = %s;\n" % (t if t.endswith("*") else t + " ", nm, v))] + [(n, n + 1, nm) for n in ns[k:]], []


def chainset(S, hot, text):
    for st in S.stmts:
        two = st.up.items[st.i:st.i + 2]
        if len(two) == 2 and all(x.kind == "simple" and x.b - x.a == 4 and S.s[x.a] in S.loc and S.s[x.a + 1] == "=" and S.k[x.a + 2] == "num" for x in two) \
                and S.s[two[0].a + 2] == S.s[two[1].a + 2] and hot(two[0].a, two[1].b):
            p, q, w = S.s[two[0].a], S.s[two[1].a], S.s[two[0].a + 2]
            for x, y in ((p, q), (q, p)):
                yield "%s %s" % (x, y), [(two[0].a, two[1].b, "%s = %s = %s;" % (x, y, w))], []


def slide(S, hot, text):
    from srctree import conflict
    for st in S.stmts:
        f = S.f(st)
        if st.kind != "simple" or not st.up.braces or f.call or f.jump or f.label or not f.writes and not f.stores or any(S.loc[v][3] is st for v in S.loc):
            continue
        it = st.up.items
        for step in (1, -1):
            j = st.i + step
            while 0 <= j < len(it) and abs(j - st.i) <= 6 and it[j].kind == "simple" and not S.f(it[j]).label and not conflict(f, S.f(it[j])) \
                    and not any(S.loc[v][3] is it[j] for v in S.loc if any(st.a <= n < st.b for n in S.uses.get(v, ()))):
                if hot(min(st.a, it[j].a), max(st.b, it[j].b)):
                    at = it[j].b if step > 0 else it[j].a
                    yield "%s by %d" % (S.text(st.a, st.b)[:50], j - st.i), [(st.a, st.b, ""), (at, at, "\n" + S.text(st.a, st.b) + "\n")], []
                j += step


def close(text, a):
    """the index of the bracket that closes the one at a, or -1"""
    d = 0
    for i in range(a, len(text)):
        d += text[i] in "([{"
        d -= text[i] in ")]}"
        if not d:
            return i
    return -1


def commas(x):
    out, d, lo = [], 0, 0
    for i, c in enumerate(x):
        d += c in "([{"
        d -= c in ")]}"
        if c == "," and not d:
            out.append(x[lo:i].strip())
            lo = i + 1
    return out + [x[lo:].strip()]


def hperm(text):
    for m in HELPER.finditer(text):
        name, ps = m.group(1), commas(m.group(2))
        spots = [(q.end(), close(text, q.end() - 1)) for q in re.finditer(r"(?<![\w.>:])%s\(" % re.escape(name), text)]
        if len(ps) < 2 or "<" in m.group(2) or '"' in text[m.start():m.end()] or any(e < 0 or len(commas(text[a:e])) != len(ps) for a, e in spots):
            continue
        for i in range(len(ps) - 1):
            new = text
            for a, e in reversed(spots):
                xs = commas(new[a:close(new, a - 1)])
                xs[i], xs[i + 1] = xs[i + 1], xs[i]
                new = new[:a] + ", ".join(xs) + new[close(new, a - 1):]
            yield "%s:%d" % (name, i), new


IFSET = re.compile(r"if \(([^;{}]+)\) \{\s*(\w+) = ([^;{}]+);\s*\} else \{\s*\2 = ([^;{}]+);\s*\}")
IFRET = re.compile(r"if \(([^;{}]+)\) return ([^;{}]+);\s*return ([^;{}]+);")
TERN = re.compile(r"return ([^;{}?]+) \? ([^;{}?:]+) : ([^;{}?:]+);")


def hform(text):
    for m in HELPER.finditer(text):
        a, e = m.end() - 1, close(text, m.end() - 1)
        for rx, to in ((IFSET, r"\2 = (\1) ? \3 : \4;"), (IFRET, r"return (\1) ? \2 : \3;"), (TERN, r"if (\1) return \2; return \3;")):
            for q in rx.finditer(text, a, e):
                yield "%s:%d" % (m.group(1), q.start() - a), text[:q.start()] + q.expand(to) + text[q.end():]


def texts(kind, row, st):
    """[(label, whole text)] of the state's text"""
    import srctree
    if kind in ("hperm", "hform"):
        return [x for x, _ in zip((hperm if kind == "hperm" else hform)(st.text), range(LIMIT))]
    S = st.S
    hot = (lambda a, b: st.hot(S.line[a], S.line[max(a, b - 1)])) if hasattr(st, "hot") else lambda a, b: 1
    out = []
    for label, edits, add in globals()[kind](S, hot, st.text):
        body = S.edits_(edits)
        if body is None:
            continue
        try:
            full = row.whole(srctree.Src(body, getattr(row, "params", [])).pretty())
        except (ValueError, IndexError, KeyError):
            continue
        if add:
            import landmoves
            full = landmoves.place(full, row.fn.head, add) if hasattr(row, "fn") else "\n".join(add) + "\n" + full
        out.append((label, full))
        if len(out) >= LIMIT:
            break
    return out
