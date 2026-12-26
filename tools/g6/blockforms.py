"""blockforms.py (g6t6754): forms read off the hand finishes of 12-18 to 12-25 04:00 that no search made, as whole-text moves for structsearch.py.
Every form keeps the meaning or is read off the game's own instructions; nothing is guessed.
  ifn       one to three statements with an if, a loop or two calls -> an inline that takes the locals they read by value; a local they set and
            the rest still reads comes back as the value (helpforms.partfn takes members only and stops at such a local)
  comma     if (p != 0) { t = ..; p = E; } [X = p;] -> [X =] p == 0 ? 0 : (t = .., E): what new T(..) makes
  align8    a struct or array on the stack that goes out by address -> 8-byte aligned
  argnum    the game sets rN before the call and the draft passes N arguments -> one more; the draft sets rN, the game does not -> one less
            (only when calleeargs.proves the callee takes that many)
  joinarr   f(&a) fills a scalar nobody reads and an array is read that nobody fills -> f(array)
  absform   if (d < 0) d = -d; -> ?: in both senses
  cmpswap   a < b -> b > a, no literal on either side
  fsign     (f32) of an integer sum: the signedness the game's vcvt has
Old drafts (394 not reached by the searches before) these bring to aligned 0: 17, nearer 25. Dropped, no row: s32 parameter -> u8 *."""
import re

from helpforms import close, commas, fresh, heads, param
from wordforms import written

KINDS = ("ifn", "comma", "align8", "argnum", "joinarr", "absform", "cmpswap", "fsign")
LIMIT = 24
TREE = ("ifn", "comma")


def nest(st):
    """the statement lists around ST, innermost first"""
    out, li = [], st.up
    while li is not None:
        out.append(li)
        li = li.up.up if li.up is not None else None
    return out


def loops(st):
    return [li.up for li in nest(st) if li.up is not None and li.up.kind in ("for", "while", "do", "dowhile", "switch")]


def fate(S, run, v):
    """what a local set in the statements RUN is afterwards: 'dead' (written again before it is read), 'out' (read), None = cannot tell"""
    a, b = run[0].a, run[-1].b
    if v in S.addr:
        return None
    us = [n for n in S.uses.get(v, ()) if not a <= n < b and not (S.loc[v][3] is not None and S.loc[v][3].a <= n < S.loc[v][3].b)]
    if loops(run[0]):
        return "out" if us else "dead"
    later = [n for n in us if n >= b]
    if not later:
        return "dead"
    n = later[0]
    li = {id(x) for x in nest(run[0])}
    for st in S.stmts:
        if st.a == n and st.kind == "simple" and S.s[n + 1] == "=" and id(st.up) in li and v not in S.s[n + 2:st.b]:
            return "dead"
    return "out"


def ifn(S, hot, text):
    seen, name = set(), fresh(text, "Step")
    for st in S.stmts:
        if not st.up.braces or st.kind in ("jump", "label", "pp") or not hot(st.a, st.b):
            continue
        for size in (1, 2, 3):
            for lo in range(max(0, st.i - size + 1), st.i + 1):
                run = st.up.items[lo:lo + size]
                if len(run) < size or (lo, size, id(st.up)) in seen or any(x.kind in ("jump", "label", "pp", "decl") for x in run):
                    continue
                seen.add((lo, size, id(st.up)))
                a, b = run[0].a, run[-1].b
                calls = sum(S.k[n] == "id" and S.s[n + 1] == "(" and S.s[n] not in ("M2C_FIELD", "if", "while", "for", "switch", "sizeof", "M2C_BITWISE") for n in range(a, b - 1))
                if all(x.kind == "simple" for x in run) and calls < 2 or b - a > 400:
                    continue
                r = carried(S, run, name)
                if r:
                    yield "%d %s" % (size, S.text(a, b)[:50]), [r[0]], [r[1]]


def carried(S, run, name):
    """(edit, definition) of RUN as an inline that takes locals by value, or None"""
    a, b, s = run[0].a, run[-1].b, S.s
    if any(s[n] in ("return", "goto", "this", "static") for n in range(a, b)) or S.free(a, b) or S.haslabel(a, b):
        return None
    inside = {v for v in S.loc if S.loc[v][3] is not None and a <= S.loc[v][3].a < b}
    if any(not a <= n < b for v in inside for n in S.uses.get(v, ())):
        return None
    own, args, back = [], [], []
    for v, (t, _, arr, decl) in S.loc.items():
        ns = [n for n in S.uses.get(v, ()) if a <= n < b]
        if v in inside or not ns:
            continue
        if v in S.addr and not arr:
            if any(s[n - 1] == "&" for n in ns) or [n for n in written(S, v) if a <= n < b]:
                return None
        if not [n for n in written(S, v) if a <= n < b]:
            args.append((ns[0], v, t + " *" if arr else t))
            continue
        how = None if arr or "&" in t else fate(S, run, v)
        if how is None:
            return None
        first = any(x.kind == "simple" and x.a == ns[0] and s[x.a + 1] == "=" and v not in s[x.a + 2:x.b] for x in run)
        if not first:
            args.append((ns[0], v, t))
        else:
            own.append("%s;" % param(t, v))
        if how == "out":
            back.append((v, t))
    if len(back) > 1 or not args or len(args) > 6 or any("&" in t for _, _, t in args):
        return None
    args.sort()
    ret = back[0] if back else None
    body = " ".join(own + s[a:b] + (["return %s;" % ret[0]] if ret else [])).replace("-> *", "->*")
    call = "%s(%s);" % (name, ", ".join(v for _, v, _ in args))
    d = "static __forceinline %s(%s) { %s }" % (param(ret[1] if ret else "void", name), ", ".join(param(t, v) for _, v, t in args), body)
    return (a, b, "%s = %s" % (ret[0], call) if ret else call), d


def comma(S, hot, text):
    s = S.s
    for st in S.stmts:
        if st.kind != "if" or not hot(st.a, st.b) or s[st.a + 1] != "(" or S.close[st.a + 1] != st.a + 5 or s[st.a + 3] != "!=" or s[st.a + 4] not in ("0", "NULL"):
            continue
        p, its = s[st.a + 2], st.lists[0].items
        if p not in S.loc or not 0 < len(its) <= 4 or any(x.kind != "simple" or s[x.a + 1] != "=" for x in its):
            continue
        v = s[its[-1].a]
        if v not in S.loc or p in [s[x.a] for x in its[:-1]] or not st.up.braces:
            continue
        pre = st.up.items[st.i - 1] if st.i else None
        zero = pre is not None and pre.kind == "simple" and S.text(pre.a, pre.b).replace(" ", "") == v + "=0;"
        if v != p and not zero:                 # with p null the target must be 0 as well
            continue
        val = ", ".join([S.text(x.a, x.b - 1) for x in its[:-1]] + [S.text(its[-1].a + 2, its[-1].b - 1)])
        form = "%s == 0 ? 0 : (%s)" % (p, val)
        a = pre.a if v != p else st.a
        yield "in " + p, [(a, st.b, "%s = %s;" % (v, form))], []
        nx = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
        if nx is not None and nx.kind == "simple" and s[nx.b - 2] == v and s[nx.b - 3] == "=" and v not in s[nx.a:nx.b - 3]:
            left = S.text(nx.a, nx.b - 2)
            yield "chain " + p, [(a, nx.b, "%s %s = %s;" % (left, v, form))], []
            if not any(n >= nx.b for n in S.uses[v]):
                yield "store " + p, [(a, nx.b, "%s %s;" % (left, form))], []


def align8(text):
    ms = [m for m in re.finditer(r"(?m)^( +)((?:struct )?[A-Za-z_]\w* \w+(?: ?\[\w+\])?;)", text) if m[2].split()[0] not in ("return", "goto", "typedef", "delete", "__align")]
    for m in ms:
        t, v = re.match(r"(?:struct )?(\w+) (\w+)", m[2]).groups()
        if (re.search(r"&\s*%s\b" % v, text) or "[" in m[2]) and ("[" in m[2] or not re.match(r"(?:[usf]\d+|int|uint|float|bool|char|undefined\d?)$", t)):
            yield v, text[:m.start(2)] + "__align(8) " + text[m.start(2):]


def sites(text, name):
    """[(start, '(' , ')')] of the calls of NAME; the declaration is not one"""
    out = []
    for m in re.finditer(r"\b%s\(" % name, text):
        head = text[text.rfind("\n", 0, m.start()) + 1:m.start()]
        if not re.match(r'\s*extern\b|^[A-Za-z_][\w *]*$', head) or head.strip() in ("return", "else") or head[:1] == " ":
            out.append((m.start(), m.end() - 1, close(text, m.end() - 1)))
    return out


def declared(text, name, n, grow):
    """the text with the prototype of NAME for one argument more or less, or None"""
    m = re.search(r'(?m)^extern (?:"C" )?[^;(){}\n]*\b%s\(([^;{}]*)\);' % name, text)
    if not m:
        return None
    if m[1].strip() == "...":
        return text
    ps = commas(m[1]) if m[1].strip() not in ("", "void") else []
    if len(ps) != n:
        return None
    ps = [p.strip() for p in ps] + ["s32"] if grow else [p.strip() for p in ps][:-1]
    return text[:m.start(1)] + (", ".join(ps) or "void") + text[m.end(1):]


def argnum(row, st):
    text, raw, game, to = st.text, row.J.raw, row.J.game, getattr(st, "to", None)
    mine = getattr(st.m, "raw", None) if to else None
    if not to:
        if hasattr(st, "m"):                    # a probe: no instructions to go by
            yield from ((n, declared(text, n, 1, False).replace(n + "(p)", n + "()")) for n in re.findall(r"\b(sub_\w+)\(p\)", text))
        return
    lines, at = text.split("\n"), [0]
    for l in lines:
        at.append(at[-1] + len(l) + 1)
    have = {y: x for x, y in enumerate(to) if y >= 0}

    def calls(x):
        """calls on the source line of our instruction X"""
        l = st.src[x]
        for m in re.finditer(r"\b(sub_\w+|_Z\w+)\(", lines[l - 1] if 0 < l <= len(lines) else ""):
            o = at[l - 1] + m.end() - 1
            e = close(text, o)
            if e and e > o:
                body = text[o + 1:e]
                yield m[1], o, e, commas(body) if body.strip() else []

    def put(name, n, edit, grow):
        t = declared(text, name, n, grow)
        if t is None:
            return
        import calleeargs
        new = n + 1 if grow else n - 1
        p = re.search(r'(?m)^extern (?:"C" )?[^;(){}\n]*\b%s\(([^;{}]*)\);' % name, t)
        if not p or not calleeargs.proves(name, commas(p[1]), new):
            return                              # g6t6838: the callee must show that it takes NEW arguments
        off = len(t) - len(text)
        ss = [q for q in sites(text, name) if (len(commas(text[q[1] + 1:q[2]])) if text[q[1] + 1:q[2]].strip() else 0) == n]
        for sel in ([edit[0]], [q[1] for q in ss]) if len(ss) > 1 else ([edit[0]],):
            if t != text and len(ss) > len(sel):
                continue                        # a fixed prototype: all calls or none
            u = t
            for o in sorted(sel, reverse=True):
                e = close(text, o)
                xs = [x.strip() for x in commas(text[o + 1:e])] if text[o + 1:e].strip() else []
                xs = xs + [edit[1]] if grow else xs[:-1]
                u = u[:o + 1 + off] + ", ".join(xs) + u[e + off:]
            yield u
    names = sorted(set(re.findall(r"\barg\d\w*|\bparam_\d+\w*|\btemp_\w+|\bvar_\w+", text)))[:10]
    for y in range(min(len(game), len(raw))):
        if y in have and not st.cost[have[y]]:
            continue
        m = re.match(r"movs? r([0-3]), (#(\S+)|r\d+|sb|sl|fp)$", str(raw[y]))
        z = next((q for q in range(y + 1, min(y + 12, len(game), len(raw))) if re.match(r"blx? ", str(raw[q]))), None) if m else None
        if z is None or z not in have:
            continue
        for name, o, e, xs in calls(have[z]):
            if len(xs) == int(m[1]) and re.match(r"sub_", name):
                for val in ([m[3]] if m[3] else names):
                    for u in put(name, len(xs), (o, val), True):
                        yield "%s +%s" % (name, val), u
    gone = set()
    for x in range(len(to)):
        if to[x] >= 0 and not st.cost[x] or not re.match(r"mov|ldr|add|vmov", str(st.m[x])):
            continue
        r = re.match(r"\w+ r([0-3]),", str(mine[x])) if mine else None
        z = next((q for q in range(x + 1, min(x + 12, len(to))) if re.match(r"blx? ", str(st.m[q]))), None)
        if z is None:
            continue
        for name, o, e, xs in calls(z):
            if xs and (r is None or len(xs) == int(r[1]) + 1) and re.match(r"sub_", name) and o not in gone:
                gone.add(o)
                for u in put(name, len(xs), (o, None), False):
                    yield "%s -" % name, u


def joinarr(text):
    for m in re.finditer(r"(?m)^ +(?:[usf]\d+|int|float|undefined4) (\w+);\n", text):
        v = m[1]
        us = re.findall(r"(.)?\b%s\b" % v, text)
        if len(us) < 2 or us.count("&") != len(us) - 1:
            continue
        for q in re.finditer(r"(?m)^ +\w+ (\w+) ?\[\w+\];", text):
            t = re.sub(r"\([^()]*\*\)\s*&%s\b|&%s\b" % (v, v), q[1], text[:m.start()] + text[m.end():])
            yield "%s for %s" % (q[1], v), t


def absform(text):
    for m in re.finditer(r"if \((!\()?(\w+) (>=|<) (0(?:\.0f?)?)\)?\) \{?\s*(\w+) = -\s*\(?(\w+)\)?;\s*(\})?", text):
        if not m[2] == m[5] == m[6] or bool(m[1]) != (m[3] == ">=") or ("{" in m[0]) != bool(m[7]):
            continue
        v, z = m[2], m[4]
        for f in ("(%s <= {v}) ? {v} : -{v}" % z, "({v} >= %s) ? {v} : -{v}" % z, "({v} < %s) ? -{v} : {v}" % z):
            yield v, text[:m.start()] + "%s = %s;" % (v, f.format(v=v)) + text[m.end():]


def cmpswap(text):
    turn = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!="}
    for m in re.finditer(r"\b(?:if|while) \(", text):
        a = m.end() - 1
        e = close(text, a)
        x = text[a + 1:e] if e and e > a else ""
        d, hit = 0, []
        for q in re.finditer(r"[(\[]|[)\]]|&&|\|\||(?<= )(?:<=|>=|==|!=|<|>)(?= )", x):
            d += (q[0] in "([") - (q[0] in ")]")
            if d == 0 and q[0] not in ")]":
                hit.append(q)
        if len(hit) != 1 or hit[0][0] not in turn:
            continue
        l, r = x[:hit[0].start()].strip(), x[hit[0].end():].strip()
        if any(re.match(r"-?(?:0x)?[\da-fA-F.]+[uUfF]?$|'", w) for w in (l, r)) or "=" in re.sub(r"[<>=!]=", "", l + r):
            continue
        l = "(%s)" % l if re.search(r" [&|^] ", l) and not re.match(r"\(.*\)$", l) else l
        yield l[:30], text[:a + 1] + "%s %s %s" % (r, turn[hit[0][0]], l) + text[e:]


def fsign(text, game, ours):
    count = lambda ls, k: sum(k in str(l) for l in ls)
    for k, t in (("vcvt.f32.u32", "u32"), ("vcvt.f32.s32", "s32")):
        if count(game, k) <= count(ours, k):
            continue
        for m in re.finditer(r"\(f32\) ?\((?!%s\))" % t, text):
            yield t, text[:m.start()] + "(f32) (%s) (" % t + text[m.end():]


def texts(kind, row, st):
    """[(label, whole text)] of the state's text"""
    if kind not in TREE:
        J = getattr(row, "J", None)
        g = argnum(row, st) if kind == "argnum" else fsign(st.text, J.game, st.m) if kind == "fsign" else globals()[kind](st.text)
        out, seen = [], {st.text}
        for l, t in g:
            if t not in seen:
                seen.add(t)
                out.append((l, t))
            if len(out) >= LIMIT:
                break
        return out
    import srctree
    S = heads(st.S) if hasattr(st, "S") else None
    hot = (lambda a, b: st.hot(S.line[a], S.line[max(a, b - 1)])) if hasattr(st, "hot") else lambda a, b: 1
    out = []
    for label, edits, add in globals()[kind](S, hot, st.text) if S else ():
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
