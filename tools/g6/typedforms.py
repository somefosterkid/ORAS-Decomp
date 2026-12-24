#!/usr/bin/env python3
"""typedforms.py: the edits typed C++ drafts need and m2c drafts do not (tried by structsearch.py).

Moves on a srctree.Src (body of one function):
  tern     c ? a : b                          -> !c ? b : a
  t2if     x = c ? a : b;  /  return c?a:b;   -> if (c) x = a; else x = b;
  if2t     the reverse
  if2sw    if (x == K1) A else if (x == K2) B -> switch (x)
  sw2if    switch with closed groups          -> if chain
  swfield  the same for a switch on a field (g6t2796: the game's last test is beq case; b end, a switch ends bne end; b case)
  declpos  a declaration before / after its neighbour declarations
  declin   T x; -> into the only inner block that uses it
  declout  T x; in a block -> before the statement that holds the block
  declup   T x = E; -> T x; at the top of the function, x = E; in place
  wrap     declaration .. last use            -> a block of its own

Edits of the whole text (texts(), inline helpers of the file):
  byref / byval   helper parameter of class type by const reference / by value
  force           static inline <-> static __forceinline
  writeout        the statement call of a void helper -> the helper's body in a block
  sref            scalar / pointer parameter of a helper that stores nothing: const reference <-> value (g6t1830)
  notret          bool helper -> its inverse, every call negated (g6t1830)
"""
import re

import cxxmut as CM
from srctree import Move, conflict

SCALAR = re.compile(r"^(?:const\s+)?(?:(?:un)?signed\s+)?(?:u?int\d*_t|[su](?:8|16|32|64)|f32|f64|float|double|int|char|short|long|bool|size_t|uint|ushort|uchar|byte|BOOL|undefined\d?)$")
STOP = {"(", "[", "{", ",", ";", "return", "?", ":"} | set(CM.ASSIGN)
CONST = re.compile(r"^(?:-?\d\w*|'.'|k[A-Z]\w*|[A-Z][A-Z0-9_]+)$")


def _opener(S):
    return {v: q for q, v in S.close.items()}


def ternaries(S):
    """(q, cond start, colon, end) of every ?:"""
    back = _opener(S)
    s = S.s
    for q, x in enumerate(s):
        if x != "?" or S.k[q] != "op":
            continue
        a = q - 1
        while a >= 0 and s[a] not in STOP:
            a = back[a] - 1 if a in back else a - 1
        a += 1
        j, depth, colon = q + 1, 0, None
        while j < len(s):
            if s[j] == "?":
                depth += 1
            elif s[j] == ":":
                if depth:
                    depth -= 1
                elif colon is None:
                    colon = j
                else:
                    break
            elif s[j] in (")", "]", "}", ",", ";"):
                break
            j = S.close.get(j, j) + 1
        if colon is not None and a < q and colon > q + 1 and j > colon + 1:
            yield q, a, colon, j


def tern(S):
    for q, a, colon, end in ternaries(S):
        yield Move("tern", [(a, end, "%s ? %s : %s" % (S.neg((a, q)), S.text(colon + 1, end), S.text(q + 1, colon)))])


def _assign(S, a, b):
    """(lhs text or None for return, rhs a, rhs b) of the statement tokens a..b ('x = E;' or 'return E;')"""
    s = S.s
    if s[b - 1] != ";":
        return None
    if s[a] == "return":
        return ("", a + 1, b - 1) if b - a > 2 else None
    j = a
    while j < b and s[j] != "=":
        if s[j] == "(" or s[j] in CM.ASSIGN:
            return None
        j = S.close.get(j, j) + 1
    if j >= b - 2 or j == a:
        return None
    return S.text(a, j), j + 1, b - 1


def t2if(S):
    terns = {a: (q, colon, end) for q, a, colon, end in ternaries(S)}
    for st in S.stmts:
        if st.kind not in ("simple", "jump"):
            continue
        r = _assign(S, st.a, st.b)
        if not r or r[1] not in terns or terns[r[1]][2] != r[2]:
            continue
        lhs, a, b = r
        q, colon, end = terns[a]
        head = ""
        if lhs:
            m = re.match(r"^(.*?[\s*])(\w+)$", lhs.strip(), re.S)
            if m and m.group(2) in S.loc and S.loc[m.group(2)][3] is st:
                if "const" in m.group(1).split() or "&" in m.group(1):
                    continue
                head, lhs = m.group(1) + m.group(2) + ";\n", m.group(2)
        pre = lhs + " = " if lhs else "return "
        new = "%sif (%s) {\n%s%s;\n} else {\n%s%s;\n}" % (head, S.text(a, q), pre, S.text(q + 1, colon), pre, S.text(colon + 1, end))
        if not st.up.braces:
            new = "{ " + new + " }"
        yield Move("t2if", [(st.a, st.b, new)])


def if2t(S):
    for st in S.stmts:
        if st.kind != "ifelse":
            continue
        A, B = st.lists
        if len(A.items) != 1 or len(B.items) != 1:
            continue
        x, y = A.items[0], B.items[0]
        if x.kind not in ("simple", "jump") or y.kind not in ("simple", "jump"):
            continue
        p, q = _assign(S, x.a, x.b), _assign(S, y.a, y.b)
        if not p or not q or p[0] != q[0]:
            continue
        pre = p[0] + " = " if p[0] else "return "
        yield Move("if2t", [(st.a, st.b, "%s(%s) ? %s : %s;" % (pre, S.text(*st.cond), S.text(p[1], p[2]), S.text(q[1], q[2])))])


def _eq(S, cond):
    """(subject text, constant) of 'x == K' with a call-free x"""
    a, b = cond
    eq = [j for j in range(a, b) if S.s[j] == "=="]
    if len(eq) != 1 or eq[0] != b - 2 or not CONST.match(S.s[b - 1]):
        return None
    if any(S.s[j] in ("(", "&&", "||", "?", "!", "++", "--") for j in range(a, eq[0])):
        return None
    return S.text(a, eq[0]), S.s[b - 1]


def _noloop(S, a, b):
    """no jump in [a, b) that would change its target when the statements move between an if chain and a switch
    (break / continue / case of a switch or loop nested inside the range stay where they are: g6t1676)"""
    inner = [s for s in S.stmts if s.kind in ("switch", "for", "while", "do") and a <= s.a and s.b <= b]

    def held(j, kinds):
        return any(s.kind in kinds and s.a < j < s.b for s in inner)

    homes = {"break": ("switch", "for", "while", "do"), "continue": ("for", "while", "do"),
             "case": ("switch",), "default": ("switch",), "goto": ()}
    return not any(S.s[j] in homes and not held(j, homes[S.s[j]]) for j in range(a, b))


def if2sw(S):
    inner = set()
    for st in S.stmts:
        if st in inner or st.kind not in ("if", "ifelse"):
            continue
        cases, x, subj, default = [], st, None, None
        while True:
            e = _eq(S, x.cond)
            if not e or subj not in (None, e[0]) or e[1] in [c for c, _ in cases]:
                break
            subj = e[0]
            cases.append((e[1], x.lists[0]))
            if x.kind != "ifelse":
                x = None
                break
            B = x.lists[1]
            if len(B.items) == 1 and B.items[0].kind in ("if", "ifelse") and _eq(S, B.items[0].cond) and _eq(S, B.items[0].cond)[0] == subj:
                x = B.items[0]
                inner.add(x)
                continue
            default, x = B, None
            break
        if x is not None or len(cases) < 2 or not _noloop(S, st.a, st.b):
            continue
        out = ["case %s: {\n%s\n} break;" % (c, S.inner(li)) for c, li in cases]
        if default is not None:
            out.append("default: {\n%s\n} break;" % S.inner(default))
        yield Move("if2sw", [(st.a, st.b, "switch (%s) {\n%s\n}" % (subj, "\n".join(out)))])


def sw2if(S, groups):
    for st in S.stmts:
        if st.kind != "switch":
            continue
        a, b = st.cond
        if any(S.s[j] in ("++", "--", "=") for j in range(a, b)):
            continue
        field = any(S.s[j] == "(" for j in range(a, b))       # g6t2796: a field read again in every test (M2C_FIELD, a cast), never a call
        if field and any(S.s[j] == "(" and j and re.match(r"[A-Za-z_]", S.s[j - 1]) and S.s[j - 1] != "M2C_FIELD" for j in range(a, b)):
            continue
        it = st.lists[0].items
        gr = groups(S, st)
        if not gr or len(gr) > 12:
            continue
        arms, default, ok = [], None, True
        for i, j, closed in gr:
            labels = []
            while i <= j and it[i].kind == "label":
                labels.append(" ".join(S.s[it[i].a + 1:it[i].b - 1]) if S.s[it[i].a] == "case" else None)
                i += 1
            body = it[i:j + 1]
            if body and S.s[body[-1].a] == "break":
                body = body[:-1]
            elif not closed and j != len(it) - 1:
                ok = False
            text = S.text(body[0].a, body[-1].b) if body else ""
            if body and not _noloop(S, body[0].a, body[-1].b):
                ok = False
            if None in labels:
                default = text
            else:
                arms.append((labels, text))
        if not ok or not arms:
            continue
        subj = S.text(a, b)
        out = " else ".join("if (%s) {\n%s\n}" % (" || ".join("(%s) == %s" % (subj, c) if " " in subj else "%s == %s" % (subj, c) for c in ls), t)
                            for ls, t in arms)
        if default:
            out += " else {\n%s\n}" % default
        yield Move("swfield" if field else "sw2if", [(st.a, st.b, out)])


def _decls(S):
    """statements that declare one name: (statement, name, has an initialiser)"""
    by = {}
    for v, (ty, ptr, arr, d) in S.loc.items():
        if d is not None:
            by.setdefault(d, []).append(v)
    for st, vs in by.items():
        if len(vs) == 1 and st.up.braces:
            yield st, vs[0], any(S.s[j] == "=" for j in range(st.a, st.b))


def _within(S, v, a, b):
    return all(a <= n < b for n in S.uses.get(v, ()))


def decls(S):
    top = S.root
    if len(top.items) == 1 and top.items[0].kind == "block":
        top = top.items[0].lists[0]
    found = list(_decls(S))
    isdecl = {d[3] for d in S.loc.values() if d[3] is not None}
    for st, v, init in found:
        it = st.up.items
        t = S.text(st.a, st.b)
        f = S.facts(st.a, st.b)
        for step in (-1, 1):                    # past the neighbour declarations
            j, n = st.i + step, 0
            while 0 <= j < len(it) and n < 3 and it[j] in isdecl and not conflict(f, S.facts(it[j].a, it[j].b)):
                o = it[j]
                if step < 0:
                    yield Move("declpos", [(o.a, o.a, t + "\n"), (st.a, st.b, "")], [(o.a, st.b)])
                else:
                    yield Move("declpos", [(st.a, st.b, ""), (o.b, o.b, "\n" + t + "\n")], [(st.a, o.b)])
                j, n = j + step, n + 1
        uses = [n for n in S.uses.get(v, ()) if not st.a <= n < st.b]
        if not uses:
            continue
        last = max(uses)
        if not init:
            for o in it[st.i + 1:]:             # into the one inner block that uses it
                for li in o.lists:
                    if li.braces and li.items and o.kind != "switch" and all(li.a <= n < li.b for n in uses):
                        if o.kind in ("for", "while", "do") and S.s[min(uses) + 1] != "=":
                            continue            # the value may live across iterations
                        yield Move("declin", [(st.a, st.b, ""), (li.items[0].a, li.items[0].a, t + "\n")], [(st.a, li.items[0].b)])
            o = st.up.up
            if o is not None and o.kind not in ("switch", "for", "while", "do") and o.up.braces and _within(S, v, st.up.a, st.up.b):
                yield Move("declout", [(o.a, o.a, t + "\n"), (st.a, st.b, "")], [(o.a, st.b)])
        elif top.items and top.items[0] is not st:
            m = re.match(r"^\s*(.*?[\s*])%s\s*=\s*(.*);\s*$" % re.escape(v), t, re.S)
            ty = m and m.group(1)
            if m and "&" not in ty and "const" not in ty.split() and "static" not in ty.split() and not m.group(2).lstrip().startswith("{"):
                h = top.items[0]
                if h.a < st.a and not any(S.s[n] == v for n in range(h.a, st.a)):
                    yield Move("declup", [(h.a, h.a, "%s%s;\n" % (ty, v)), (st.a, st.b, "%s = %s;" % (v, m.group(2)))], [(h.a, h.a), (st.a, st.b)])
        end = next((o.i for o in it[st.i + 1:] if o.a <= last < o.b), None)
        if end is not None and end + 1 < len(it):
            stop = it[end].b
            if not any(o.kind == "label" for o in it[st.i:end + 1]):
                later = [w for w, d in S.loc.items() if d[3] is not None and d[3].up is st.up and st.i <= d[3].i <= end and not _within(S, w, st.a, stop)]
                if not later:
                    yield Move("wrap", [(st.a, st.a, "{\n"), (stop, stop, "\n}\n")], [(st.a, stop)])


# ---------------------------------------------------------------- Vec3Init against three member stores (g6t1676)
LV = r"[A-Za-z_]\w*(?:\s*(?:\.|->)\s*[A-Za-z_]\w*|\s*\[\s*\w+\s*\])*"
MEMBER = re.compile(r"^\s*(%s)\s*(\.|->)\s*([xyz])\s*=(?!=)\s*(.*?)\s*;\s*$" % LV, re.S)
INIT = re.compile(r"^\s*(%s)\s*=(?!=)\s*Vec3Init\s*\((.*)\)\s*;\s*$" % LV, re.S)


def _pure(e):
    return not re.search(r"\w\s*\(|\+\+|--|(?<![=!<>])=(?!=)", e)


def vecinit(S, text):
    """'a.x = X; a.y = Y; a.z = Z;' <-> 'a = Vec3Init(X, Y, Z);' in a draft that knows Vec3 (150 open rows: 4 closer,
    31 aligned; splitting / joining whole-vector copies brought nothing on the same rows and is not here)"""
    if "Vec3" not in text:
        return
    lists = []
    for st in S.stmts:
        if st.up is not None and st.up not in lists:
            lists.append(st.up)
    for li in lists:
        its = li.items
        for i, x in enumerate(its):
            if x.kind != "simple":
                continue
            t = S.text(x.a, x.b)
            m = MEMBER.match(t)
            if m and m.group(3) == "x" and i + 2 < len(its):
                ms = [m]
                for y in its[i + 1:i + 3]:
                    n = MEMBER.match(S.text(y.a, y.b)) if y.kind == "simple" else None
                    if not n or n.group(1, 2) != m.group(1, 2) or n.group(3) != "xyz"[len(ms)]:
                        break
                    ms.append(n)
                rhs = [q.group(4) for q in ms]
                root = re.match(r"\w+", m.group(1)).group(0)
                if len(ms) == 3 and all(_pure(r) and not re.search(r"\b%s\b" % root, r) for r in rhs):
                    dst = m.group(1) if m.group(2) == "." else "*" + m.group(1)
                    yield Move("vecinit", [(x.a, its[i + 2].b, "%s = Vec3Init(%s);" % (dst, ", ".join(rhs)))])
                continue
            m = INIT.match(t)
            if m:
                args = _split(m.group(2))
                if len(args) == 3 and all(_pure(a) for a in args):
                    new = " ".join("%s.%s = %s;" % (m.group(1), c, a.strip()) for c, a in zip("xyz", args))
                    yield Move("vecinit", [(x.a, x.b, new if x.up.braces else "{ %s }" % new)])


def moves(S, groups, text=""):
    for fam in (tern(S), t2if(S), if2t(S), if2sw(S), sw2if(S, groups), decls(S), vecinit(S, text)):
        yield from fam


# ---------------------------------------------------------------- the whole text
def _split(s):
    """top-level comma parts of s"""
    out, depth, at = [], 0, 0
    for i, c in enumerate(s):
        if c in "([{<":
            depth += 1
        elif c in ")]}>" and not (c == ">" and i and s[i - 1] == "-"):
            depth -= 1
        elif c == "," and depth <= 0:
            out.append(s[at:i])
            at = i + 1
    out.append(s[at:])
    return [p for p in out if p.strip()]


def _close(s, i):
    depth = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            depth += 1
        elif s[j] == ")":
            depth -= 1
            if not depth:
                return j
    return -1


def helpers(text, blocks):
    """the inline / static helpers of the file among col0_blocks: (name, head line, open line, end line)"""
    lines = text.split("\n")
    for h, o, e in blocks:
        sig = " ".join(lines[h:o + 1])
        m = re.match(r"(?:static\s+)?(?:inline|__inline|__forceinline)\s.*?\b(\w+)\s*\(|static\s.*?\b(\w+)\s*\(", sig)
        if m:
            yield m.group(1) or m.group(2), h, o, e


def _written(v, body):
    return re.search(r"(?<![\w.>])%s(?:\.\w+)*\s*(?:[-+*/|&^]|<<|>>)?=(?!=)|&\s*%s\b|(?:\+\+|--)\s*%s\b|(?<![\w.>])%s\s*(?:\+\+|--)" % ((v,) * 4), body)


KEYCALL = {"if", "while", "for", "switch", "return", "sizeof", "static_cast", "reinterpret_cast", "const_cast", "__clz",
           "__fabs", "__fabsf", "__sqrtf"} | {"%s%d" % (p, n) for p in "suf" for n in (8, 16, 32, 64)}
STORE = re.compile(r"(?:->|\.|\]|(?<![\w)\]])\s*\*\s*\(?\w+\)?)\s*\w*\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*\*?\w+(?:->|\.|\[)|(?:->|\.)\w+\s*(?:\+\+|--)|\]\s*(?:\+\+|--)")


def _pure_helpers(text, blocks):
    """names of the file's helpers that write nothing through memory and call only such helpers: an argument taken by
    reference cannot change under them"""
    lines = text.split("\n")
    bodies = {n: re.sub(r"//[^\n]*|/\*.*?\*/", " ", "\n".join(lines[o + 1:e]), flags=re.S) for n, h, o, e in helpers(text, blocks)}
    pure = {n for n, b in bodies.items() if not STORE.search(b)}
    while True:
        bad = {n for n in pure if set(re.findall(r"(\w+)\s*(?:<[^<>;()]*>)?\s*\(", bodies[n])) - pure - KEYCALL}
        if not bad:
            return pure
        pure -= bad


def _negated(e):
    e = " ".join(e.split())
    if e in ("true", "false"):
        return "false" if e == "true" else "true"
    if e.startswith("!") and (re.match(r"!\s*[\w.>-]+$", e) or e[1] == "(" and _close(e, 1) == len(e) - 1):
        return e[1:].strip()
    ops = re.findall(r"==|!=|&&|\|\||\?|(?<![&])&(?!&)|\|", e)
    if len(ops) == 1 and ops[0] in ("==", "!="):
        return e.replace(ops[0], "!=" if ops[0] == "==" else "==")
    return "!(%s)" % e


def inverted(text, name, h_start, h_end, sig):
    """the bool helper at text[h_start:h_end] with every return negated and every call of it negated; None when not safe"""
    if not re.match(r"(?:static\s+)?(?:(?:inline|__inline|__forceinline)\s+)?bool\s", sig):
        return None
    helper = text[h_start:h_end]
    if len(re.findall(r"(?<![\w.>])%s\b" % name, helper)) != 1:
        return None
    helper = re.sub(r"\breturn\b([^;]*);", lambda m: "return %s;" % _negated(m.group(1)), helper)

    def calls(part):
        out, k = [], 0
        for m in re.finditer(r"(?<![\w.>:])%s\b" % name, part):
            q = _close(part, m.end()) if part[m.end():m.end() + 1] == "(" else -1
            if q < 0:
                return None
            before = part[k:m.start()]
            if before.endswith("!"):
                out += [before[:-1], part[m.start():m.end()]]
            elif part[q + 1:].lstrip().startswith((".", "->", "[")):
                return None
            else:
                out += [before, "!" + name]
            k = m.end()
        return "".join(out) + part[k:]

    pre, post = calls(text[:h_start]), calls(text[h_end:])
    if pre is None or post is None or (pre, post) == (text[:h_start], text[h_end:]):
        return None
    return pre + helper + post


def texts(text, blocks):
    """[(kind, label, new text)]"""
    lines = text.split("\n")
    starts = [0]
    for l in lines:
        starts.append(starts[-1] + len(l) + 1)
    out = []
    pure = _pure_helpers(text, blocks)
    for name, h, o, e in helpers(text, blocks):
        a, b = starts[h], starts[o + 1] - 1
        sig = text[a:b]
        for x, y in (("static inline", "static __forceinline"), ("static __forceinline", "static inline")):
            if sig.startswith(x):
                out.append(("force", name, text[:a] + y + sig[len(x):] + text[b:]))
        p = sig.find("(", sig.find(name))
        q = _close(sig, p) if p >= 0 else -1
        if q < 0:
            continue
        params = _split(sig[p + 1:q])
        body = "\n".join(lines[o + 1:e])
        new = inverted(text, name, a, b, sig)
        if new:
            out.append(("notret", name, new))
        for i, par in enumerate(params if name in pure else []):
            m = re.match(r"^(\s*)((?:const\s+)?[\w:]+(?:\s*\*)*?)(\s*\*\s*|\s+|\s*&\s*)(const\s+)?(\w+)\s*$", par)
            if not m:
                continue
            ty, sep, cst, v = m.group(2), m.group(3).strip(), m.group(4), m.group(5)
            if _written(v, body) or re.search(r"&\s*%s\b(?![.\[]|->)" % v, body):
                continue
            if sep == "*" and not cst:
                new = "%s *const &%s" % (ty, v)
            elif sep == "" and not cst and SCALAR.match(ty):
                new = "const %s &%s" % (ty[6:] if ty.startswith("const ") else ty, v)
            elif sep == "&" and ty.startswith("const ") and SCALAR.match(ty):
                new = "%s %s" % (ty[6:], v)
            else:
                continue
            ps = params[:i] + [m.group(1) + new] + params[i + 1:]
            out.append(("sref", "%s:%s" % (name, v), text[:a] + sig[:p + 1] + ",".join(ps) + sig[q:] + text[b:]))
        for i, par in enumerate(params):
            m = re.match(r"^(\s*)(.*?)(\s*&?\s*)\b(\w+)\s*$", par, re.S)
            if not m or "*" in par or "[" in par:
                continue
            ty, ref, v = m.group(2).strip(), "&" in m.group(3), m.group(4)
            if not ty or SCALAR.match(ty) or _written(v, body):
                continue
            if ref and ty.startswith("const "):
                new, kind = m.group(1) + ty[6:] + " " + v, "byval"
            elif not ref and not ty.startswith("const "):
                new, kind = m.group(1) + "const " + ty + " &" + v, "byref"
            else:
                continue
            ps = params[:i] + [new] + params[i + 1:]
            out.append((kind, "%s:%s" % (name, v), text[:a] + sig[:p + 1] + ",".join(ps) + sig[q:] + text[b:]))
        # written out at its statement calls
        if not re.match(r"(?:static\s+)?(?:inline|__inline|__forceinline)\s+void\s", sig) or re.search(r"\b(return|goto|static)\b", body):
            continue
        names = [re.search(r"(\w+)\s*$", par) for par in params]
        if not all(names):
            continue
        calls = [m for m in re.finditer(r"^([ \t]+)%s\s*\(" % name, text, re.M) if not a <= m.start() < starts[e + 1]]
        for n, c in enumerate(calls[:4]):
            p2 = c.end() - 1
            q2 = _close(text, p2)
            tail = re.match(r"\s*;", text[q2 + 1:]) if q2 > 0 else None
            if not tail:
                continue
            args = _split(text[p2 + 1:q2])
            if len(args) != len(params):
                continue
            pre, rename = [], {}
            for par, nm, arg in zip(params, names, args):
                v, arg = nm.group(1), " ".join(arg.split())
                if re.match(r"^\w+$", arg) and ("&" in par[:nm.start()] or not _written(v, body)):
                    rename[v] = arg
                else:
                    pre.append("%s = %s;" % (" ".join(par.split()), arg))
            if set(rename.values()) & (set(re.findall(r"(?<![\w.>])\w+", body)) - set(rename)):
                continue                        # the argument's name means something else inside the helper
            body2 = body
            if rename:
                body2 = re.sub(r"(?<![\w.>])(%s)\b" % "|".join(rename), lambda m: rename[m.group(1)], body)
            ind = c.group(1)
            blk = "\n".join([ind + "{"] + [ind + "    " + x for x in pre] + body2.split("\n") + [ind + "}"])
            out.append(("writeout", "%s#%d" % (name, n), text[:c.start()] + blk + text[q2 + 1 + tail.end():]))
    return out
