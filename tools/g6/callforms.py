"""callforms.py (g6t3707): how the arguments of a call are made, and members read and written through a pointer, as structsearch.py moves.

From 201 drafts as they stood before a hand landing of at most 6 changed lines (12-19 to 12-24): the search made 21 of them, the forms here
stood in the ones it did not make.

  argbind   one, two or all arguments, or the pointer a loaded argument is read through, in locals before the statement, in either order
            (0x0032F934 0x003B0D1C DllPokeList:0x0000BE34)
  callwrap  the call through a static __forceinline helper of its own: all arguments, the ones that are no literals, by value or const T &,
            in another order, or the pointer with the load inside (0x0040F6B8 DllBattle:0x0007B1C8 0x004EA088)
  rmwptr    a member used twice or more in one list -> one pointer to it (DllField:0x0004B070 DllField:0x00049258)
  signbit   x & 0x80000000 as a condition -> (s32) (x & 0x80000000) < 0, or (s32) x < 0 (0x0045F7AC)

landmoves.outline makes a helper of a whole statement with one signature, by value, in the order of the locals; helpersig.py changes a signature
only once the helper stands in the draft. A helper that gains only together with its signature was out of reach of both.
Nothing with an effect changes places: an argument that calls or writes is left in the call."""
import itertools
import re

KINDS = ("argbind", "callwrap", "rmwptr", "signbit", "reflag")
SITES = 5           # statements of a function, the ones with the most differing instructions
LIMIT = 90          # variants per state
FLAGS = ("", "fpreg", "O2", "fpregO2")
NEAR = 2            # a draft under other flags may be so much farther before a form is tried on it
WORDS = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_BITWISE", "M2C_bitcast", "static_cast", "reinterpret_cast", "const_cast"}


def names(text, stem, n):
    k = 1
    while re.search(r"\b%s%d_\d" % (stem, k), text) or re.search(r"\b%s%d\b" % (stem, k), text):
        k += 1
    return ["%s%d_%d" % (stem, k, i) if n > 1 else "%s%d" % (stem, k) for i in range(n)]


def split(S, a, b):
    """the arguments [(first, end)] between the parentheses at a and b"""
    out, n, lo = [], a + 1, a + 1
    while n < b:
        if S.s[n] == ",":
            out.append((lo, n))
            lo = n + 1
        n = S.close[n] + 1 if n in S.close and S.close[n] > n else n + 1
    return out + [(lo, b)] if b > lo else out


def proto(text, name):
    """(return type, [parameter types]) of the extern prototype, None where it says nothing"""
    m = re.search(r"(?m)^(?:extern\s+)?(?:\"C\"\s+)?([\w: ]+?[\s*&]+)%s\(([^()]*)\)\s*;" % re.escape(name), text)
    if not m:
        return None, []
    ps = []
    for p in m.group(2).split(",") if "..." not in m.group(2) else ():
        q = re.match(r"\s*(.*?[\w*&])\s*$", p)
        t = q.group(1) if q else ""
        t = re.sub(r"(?<=[\s*&])[A-Za-z_]\w*$", "", t).strip() if re.search(r"[\w>]\s+[*&]*\s*\w+$|[*&]\s*\w+$", t) and not re.match(r"^(const\s+)?(unsigned|signed|struct|class)\s+\w+$", t) else t.strip()
        ps.append(t)
    ret = re.sub(r"\bextern\b", "", m.group(1)).strip()
    return (None if ret == "void" else ret), ([] if ps in (["void"], [""]) else ps)


def atype(S, a, b, want, text):
    from ordermoves import _exprtype
    t = _exprtype(S, a, b)
    if not t and want and "&" not in want and "(" not in want and want != "...":
        t = want
    if not t and S.s[a] in S.loc and S.loc[S.s[a]][0] in ("s32", "u32", "int", "uint") and all(S.k[n] == "num" or S.s[n] in "+-" for n in range(a + 1, b)):
        t = S.loc[S.s[a]][0]                # a + 4 for a callee declared (...)
    if not t and S.s[a] == "&" and b - a == 2:
        m = re.search(r"(?m)^extern\s+(?:const\s+)?([\w:]+)\s*(\**)\s*%s\b" % re.escape(S.s[a + 1]), text)
        t = m and (m.group(1) + " *" + m.group(2))
    return t if t and "&" not in t and "[" not in t else None


def literal(S, a, b):
    return all(S.k[n] == "num" or S.s[n] in ("-", "(", ")") for n in range(a, b)) or b - a == 1 and S.k[a] in ("num", "str")


def base(S, a, b):
    """(first, end, type) of the pointer the load [a, b) reads through"""
    from ordermoves import _exprtype
    if S.s[a] == "M2C_FIELD" and S.close[a + 1] == b - 1:
        p, q = split(S, a + 1, b - 1)[0]
    elif S.k[a] == "id" and b - a >= 3 and S.s[b - 2] == "->":
        p, q = a, b - 2
    else:
        return None
    t = _exprtype(S, p, q)
    return (p, q, t) if t and "*" in t else None


def sites(S, hot):
    """[(statement, name, open, close, start of the call)] of the calls by name that a local before the statement does not pass, hottest first"""
    out = []
    for st in S.stmts:
        if st.kind not in ("simple", "if", "ifelse", "jump") or not st.up.braces:
            continue
        a, b = st.cond if st.cond else (st.a, st.b)
        h = hot(a, b)
        if not h or any(S.s[n] in ("&&", "||", "?") for n in range(a, b)):
            continue
        for n in range(a, b):
            if S.k[n] == "id" and S.s[n + 1] == "(" and S.s[n] not in WORDS and n + 1 in S.close and S.s[n - 1] not in ("->", ".", "::", "new", "~"):
                if n > a and (S.k[n - 1] == "id" and S.s[n - 1] != "return" or S.s[n - 1] == "*" and S.k[n - 2] == "id"):
                    continue            # a declaration or a constructor
                out.append((-h, n, st, S.s[n], n + 1, S.close[n + 1]))
    out.sort(key=lambda x: x[:2])
    return [(st, name, o, c, n) for _, n, st, name, o, c in out[:SITES]]


def argbind(S, hot, text):
    from srctree import conflict
    for st, name, o, c, n0 in sites(S, hot):
        ret, want = proto(text, name)
        args = split(S, o, c)
        F = [S.facts(a, b) for a, b in args]
        eff = [bool(f.call or f.writes) for f in F]
        if len(args) > 10 or sum(eff) > 1 or S.facts(st.cond[0] if st.cond else st.a, n0).call:
            continue
        cand = []
        for i, (a, b) in enumerate(args):
            t = atype(S, a, b, want[i] if i < len(want) else None, text)
            if t and not eff[i] and S.k[a] != "str":
                cand.append((i, a, b, t, literal(S, a, b)))
            q = base(S, a, b) if not eff[i] else None
            if q and q[1] - q[0] >= 1:
                cand.append((i, q[0], q[1], q[2], None))
        real = [x for x in cand if x[4] is False]
        sets = [(x,) for x in cand]
        if len(real) > 1:
            sets += [tuple(real), tuple(reversed(real))]
        sets += [p for p in itertools.permutations(real, 2) if len(real) > 2][:12]
        nm = names(text + S.text(0, len(S.s)), "arg", 12)
        seen = set()
        for xs in sets:
            key = tuple(x[1:3] for x in xs)
            if key in seen or len({x[0] for x in xs}) < len(xs):
                continue
            seen.add(key)
            decl = "".join("%s %s = %s;\n" % (t, nm[i], S.text(a, b)) for i, a, b, t, _ in xs)
            yield 1.0 / len(xs), "%s:%s" % (name, ",".join("%d%s" % (x[0], "b" if x[4] is None else "") for x in xs)), \
                [(st.a, st.a, decl)] + [(a, b, nm[i]) for i, a, b, _, _ in xs], []
            if len(xs) == 1 and xs[0][4] is not True:       # the same local made up to three statements earlier
                i, a, b, _, _ = xs[0]
                E, k, it = S.facts(a, b), st.i, st.up.items
                while k > max(0, st.i - 3) and it[k - 1].kind not in ("label", "pp"):
                    f = S.f(it[k - 1])
                    if f.jump or f.label or conflict(E, f) or any(it[k - 1] is S.loc[v][3] for n in range(a, b) for v in [S.s[n]] if v in S.loc):
                        break
                    k -= 1
                    yield 0.5, "%s:%d%s up %d" % (name, i, "b" if xs[0][4] is None else "", st.i - k), [(it[k].a, it[k].a, decl), (a, b, nm[i])], []


def callwrap(S, hot, text):
    for st, name, o, c, n0 in sites(S, hot):
        ret, want = proto(text, name)
        args = split(S, o, c)
        F = [S.facts(a, b) for a, b in args]
        eff = [bool(f.call or f.writes) for f in F]
        if not 1 <= len(args) <= 8 or sum(eff) > 1:
            continue
        used = not (n0 == st.a and st.kind == "simple")
        if used and not ret:
            continue
        ts = [atype(S, a, b, want[i] if i < len(want) else None, text) for i, (a, b) in enumerate(args)]
        lits = [literal(S, a, b) for a, b in args]
        fn = names(text + S.text(0, len(S.s)), "Call", 1)[0]
        nm = ["a%d" % i for i in range(len(args))]
        txt = [S.text(a, b) for a, b in args]

        def form(keep, refs=(), order=None, bases=(), flag=False, null=False):
            sig, out, inner = [], [], list(txt)
            for i in order or keep:
                if i in bases:
                    p, q, t = bases[i]
                    a, b = args[i]
                    sig.append("%s %s" % (t, nm[i]))
                    out.append(S.text(p, q))
                    inner[i] = (S.text(a, p) + " " + nm[i] + " " + S.text(q, b)).strip()
                else:
                    sig.append("bool " + nm[i] if flag and txt[i] in ("0", "1", "0x0", "0x1") else "const %s &%s" % (ts[i], nm[i]) if i in refs and "*" not in ts[i] else "%s const &%s" % (ts[i], nm[i]) if i in refs else "%s %s" % (ts[i], nm[i]))
                    out.append(txt[i])
                    inner[i] = nm[i]
            d = "static __forceinline %s %s(%s) { %s%s(%s); }" % (ret if used else "void", fn, ", ".join(sig), "return " if used else "if (%s != 0) " % nm[0] if null else "", name, ", ".join(inner))
            return [(n0, c + 1, "%s(%s)" % (fn, ", ".join(out)))], [d]
        full = [i for i in range(len(args)) if S.k[args[i][0]] != "str"]
        real = [i for i in full if not lits[i]]
        if any(ts[i] is None for i in real):
            continue
        full = [i for i in full if ts[i]]
        rest = set(range(len(args))) - set(full)
        if any(not lits[i] and S.k[args[i][0]] != "str" for i in rest):
            continue
        plans = []
        for keep in dict.fromkeys((tuple(real), tuple(full))):
            if not keep:
                continue
            tag = "".join(map(str, keep))
            plans += [(1.0, tag, keep, {}), (0.9, tag + "&", keep, dict(refs=keep))]
            if len(keep) > 1:
                plans += [(0.6, "%s&%d" % (tag, i), keep, dict(refs=(i,))) for i in keep]
                plans += [(0.7, tag + "r", keep, dict(order=tuple(reversed(keep))))]
        bs = {i: base(S, *args[i]) for i in real if not eff[i]}
        bs = {i: q for i, q in bs.items() if q}
        if bs:
            plans += [(0.8, "b" + "".join(map(str, bs)), tuple(real), dict(bases=bs)),
                      (0.6, "br" + "".join(map(str, bs)), tuple(real), dict(bases=bs, order=tuple(reversed(real))))]
        if full and any(txt[i] in ("0", "1", "0x0", "0x1") for i in full):
            plans.append((0.6, "bool", tuple(full), dict(flag=True)))
        up = st.up.up if st.up else None
        if not used and 0 in real and up is not None and getattr(up, "cond", None) and up.kind in ("if", "ifelse") and txt[0] in S.text(*up.cond):
            plans.append((1.0, "null", tuple(real), dict(null=True)))
        for w, tag, keep, kw in plans:
            e, d = form(keep, **kw)
            yield w, "%s:%s" % (name, tag), e, d


def rmwptr(S, hot, text):
    """M2C_FIELD(p, T *, off) twice or more in one list, p a local not written in between"""
    by = {}
    for n in range(len(S.s)):
        if S.s[n] == "M2C_FIELD" and n + 1 in S.close and S.k[n + 2] == "id" and S.s[n + 3] == "," and S.s[n + 2] in S.loc:
            e = S.close[n + 1] + 1
            by.setdefault((S.s[n + 2], S.text(n + 4, e - 1)), []).append((n, e))
    for (p, rest), ns in by.items():
        t, off = rest.rsplit(",", 1)
        t = re.sub(r"\s*\*\s*$", "", t.strip())
        if p in S.addr or "*" in t:
            continue
        for li in {id(st.up): st.up for st in S.stmts if st.up.braces}.values():
            run = [k for k, x in enumerate(li.items) if any(x.a <= n < x.b for n, _ in ns)]
            if not run:
                continue
            lo, hi = li.items[run[0]], li.items[run[-1]]
            mine = [(n, e) for n, e in ns if lo.a <= n < hi.b]
            if len(mine) < 2 or not hot(lo.a, hi.b) or any(p in S.f(x).writes or S.f(x).label for x in li.items[run[0]:run[-1] + 1]):
                continue
            v = names(text + S.text(0, len(S.s)), "at", 1)[0]
            for u in (t,) + {"u16": ("s16",), "u8": ("s8",)}.get(t, ()):
                yield 0.7, "%s %s %d:%s" % (p, off.strip(), run[0], u), [(lo.a, lo.a, "%s *%s = &M2C_FIELD(%s, %s *, %s);\n" % (u, v, p, u, off.strip()))] + [(n, e, "*" + v) for n, e in mine], []


def signbit(S, hot, text):
    """a condition that only asks for the top bit"""
    for st in S.stmts:
        if not st.cond or st.kind not in ("if", "ifelse", "while", "do"):
            continue
        a, b = st.cond
        for n in range(a, b):
            if S.s[n] != "&" or not re.match(r"0x80000000[uU]?$", S.s[n + 1]):
                continue
            e = n + 2
            while e + 1 < b and S.s[e] == "&" and S.s[e + 1] == S.s[n + 1]:
                e += 2
            lo = n - 1
            while lo > a and S.s[lo - 1] not in ("(", "&&", "||", "!", ",", ";"):
                lo -= 1
            if S.s[n - 1] == ")":
                lo = next((x for x, y in S.close.items() if y == n - 1), n - 1)
                while lo > a and S.k[lo - 1] == "id" and S.s[lo - 1] not in ("return",):
                    lo -= 1
            left = S.text(lo, n)
            p, q, neg = lo, e, False
            if S.s[lo - 1] == "(" and S.s[e] == ")" and S.close.get(lo - 1) == e and lo - 1 >= a:
                p, q = lo - 1, e + 1
            if S.s[q] in ("==", "!=") and S.s[q + 1] == "0":
                neg, q = S.s[q] == "==", q + 2
            elif p > a and S.s[p - 1] == "!":
                neg, p = True, p - 1
            elif S.s[q] not in (")", "&&", "||"):
                continue
            op = ">=" if neg else "<"
            for k, w in (("bit", "((s32) ((%s) & 0x80000000) %s 0)" % (left, op)), ("whole", "((s32) (%s) %s 0)" % (left, op))):
                yield 1.0, "%s:%s" % (k, left[:60]), [(p, q, w)], []


def reflagged(text):
    """[(flags, the text compiled with them)]: a source file has one set, and a form can need the other one to show"""
    m = re.search(r"(?m)^//@flags:[ \t]*(\S*)[^\n]*\n", text)
    now = m.group(1) if m else ""
    if now not in FLAGS:
        return []
    rest = text[:m.start()] + text[m.end():] if m else text
    return [(f or "default", ("//@flags: %s\n" % f if f else "") + rest) for f in FLAGS if f != now]


def reflags(row, st):
    """[(label, text)]: the draft under each other set of flags, and where that is no farther than NEAR the forms on top of it"""
    import helpersig
    import structsearch
    import widthmoves
    out, vs = [], reflagged(st.text)
    for (f, t), r in zip(vs, row.J.many([v[1] for v in vs]) if vs else ()):
        out.append((f, t))
        if r is None or structsearch.align(row.J.game, r[0])[0] > st.D + NEAR:
            continue
        row.unit(t, None)
        at = type(st)(row, "\n".join(row.fn.body), r)
        at.text = t
        ws = [(k + " " + label, u) for k, label, u in texts(row, at, [k for k in KINDS if k != "reflag"])[:LIMIT // 2]]
        ws += [("hsig " + label, u) for label, u in itertools.islice(helpersig.variants("hsig", t), LIMIT // 2)]
        ws += [(k + " " + label, u) for k in widthmoves.KINDS for label, u in widthmoves.variants(k, t, row.J.game, at.m, row.J.raw)][:LIMIT // 2]
        out += [(f + " " + label, u) for label, u in ws]
    row.unit(st.text, None)
    return out


FIND = dict(argbind=argbind, callwrap=callwrap, rmwptr=rmwptr, signbit=signbit)


def texts(row, st, kinds):
    """[(kind, label, new text)] of the state's text, best first"""
    import landmoves
    import srctree
    S, text, ln = st.S, st.text, st.S.line
    # without a compiled state (the probe of test_moveset.py) every line counts
    hot = (lambda a, b: st.hot(ln[a], ln[max(a, b - 1)])) if hasattr(st, "hot") else lambda a, b: 1     # noqa: E731
    params, head = getattr(row, "params", []), row.fn.head if hasattr(row, "fn") else 0
    out, seen = [], {text}
    for kind in kinds:
        for score, label, edits, add in FIND[kind](S, hot, text):
            body = S.edits_(edits)
            if body is None:
                continue
            try:
                full = row.whole(srctree.Src(body, params).pretty())
            except (ValueError, IndexError, KeyError):
                continue
            t = landmoves.place(full, head, add)
            if t not in seen:
                seen.add(t)
                out.append((score * min(60, max(1, hot(min(e[0] for e in edits), max(e[1] for e in edits)))), kind, label, t))
    out.sort(key=lambda x: -x[0])
    return [x[1:] for x in out]
