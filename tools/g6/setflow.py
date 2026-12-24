#!/usr/bin/env python3
"""setflow.py (g6t2537): two facts a small source move must not spoil.

unset(S)       the locals a path reads before anything sets them: definite assignment over the statement tree of srctree.Src, with goto,
               labels, switch cases, loops, break and continue. 'goto L; T c = v; L: use(c);' compiles, and armcc names only some of them (C3017W).
lost(g, new, old)   the extensions (uxtb, uxth, sxtb, sxth, and #0xff) of the game that the draft before the move had and this one
               has not. A register that keeps its high bits is another value as soon as the callee, a compare or a shift reads them.

unset() is a may-analysis: two conditions that always hold together look like a hole. So compare with the draft before the move, by name.
Left out: arrays, objects of class type, locals whose address is taken, a name declared twice. A write behind && || ?: counts as done.

  setflow.py FILE..      the unset locals of every column-0 function of the drafts"""
import re
import sys

import cxxmut as CM

EXT = re.compile(r"^([us])xta?([bh])\w* R, R(?:, R)?$")
MASK = re.compile(r"^and\w* R, R, #0xff$")
LOOPS = ("for", "while", "do")


def ext(line):
    """'u1' 's1' 'u2' 's2' for an extension instruction, else None"""
    m = EXT.match(line)
    return m.group(1) + ("1" if m.group(2) == "b" else "2") if m else "u1" if MASK.match(line) else None


def places(g, m, to):
    """(number of extensions per kind in m, {game index: kind} of those that stand against the same extension of the game)"""
    count, at = {}, {}
    for j, x in enumerate(m):
        e = ext(x)
        if e:
            count[e] = count.get(e, 0) + 1
            if to[j] >= 0 and ext(g[to[j]]) == e:
                at[to[j]] = e
    return count, at


def lost(g, new, old):
    """[(kind, how many)] NEW lost against OLD (both from places): fewer of the kind than both the game and OLD have. The place does not count:
    asked for in place, the check saw 2 of the 26 kept rows of g6t2530 that had lost one, by number all 26"""
    game = {}
    for x in g:
        e = ext(x)
        if e:
            game[e] = game.get(e, 0) + 1
    return [(e, min(n, old[0].get(e, 0)) - new[0].get(e, 0)) for e, n in sorted(game.items()) if new[0].get(e, 0) < min(n, old[0].get(e, 0))]


class Var:
    """one declaration of a local: its scope in sig indices and what is known of it"""

    def __init__(self, S, name, n, typ, ptr, arr, st):
        self.name, self.n, self.st, self.typ, self.ptr = name, n, st, typ, ptr
        self.a, self.b = st.up.a, st.up.b
        self.one = arr and S.s[n + 1:n + 4] == ["[", "1", "]"]          # T v[1]: v[0] is v
        self.ok = not (arr and not self.one or "&" in typ or {"static", "extern"} & set(typ.split()))
        self.uses = []


def _cast_before(S, n):
    """is sig n the "&" behind a cast: (T *)&v ?"""
    if S.s[n - 1] != ")":
        return False
    op = next((o for o, c in S.close.items() if c == n - 1), None)
    return op is not None and (S.s[n - 2] == "*" or S._typeparen(op)) and not (op and S.k[op - 1] == "id" and S.s[op - 1] not in ("return",))


def _address(S, n):
    """is the address of the name at sig n taken, or a reference bound to it? '&v;' as a statement of its own is neither"""
    s = S.s
    if n and s[n - 1] == "&" and (n < 2 or S.k[n - 2] == "op" and s[n - 2] not in (")", "]") or s[n - 2] in ("return", "case") or _cast_before(S, n - 1)):
        q = n - 2
        if s[max(0, q - 2):q + 1] == ["(", "void", ")"]:
            q -= 3
        return not (s[n + 1] == ";" and (q < 0 or s[q] in (";", "{", "}", ":")))
    return n > 3 and s[n - 1] == "=" and S.k[n - 2] == "id" and s[n - 3] == "&" and s[n + 1] in (";", ".", "[") and (S.k[n - 4] == "id" or s[n - 4] in ("*", ">"))


def variables(S, params=()):
    """{sig index of a use: Var} of the locals that can be followed; every declaration of a name has its own scope. PARAMS: names of
    parameters to follow as if nobody had set them (what does this function do with a value the caller does not have?)"""
    out, every = {}, []
    for v, ds in S.decls.items():
        vs = [Var(S, v, *d) for d in ds]
        for st in S.stmts:                  # for (T v = ..;;): a variable of its own, always set
            if st.kind == "for" and v in S.s[st.cond[0]:st.cond[1]]:
                a = st.cond[0]
                n = a
                while S.k[n] == "id" or S.s[n] in ("*", "::"):
                    n += 1
                if n - a > 1 and S.s[n - 1] == v and S.s[n] == "=":
                    w = Var(S, v, n - 1, "", False, False, st)
                    w.a, w.b, w.ok = st.a, st.b, False
                    vs.append(w)
        every += vs
        for n in S.uses.get(v, ()):
            at = [w for w in vs if w.a <= n < w.b and w.n <= n]
            if at:
                w = max(at, key=lambda w: (w.a, w.n))
                w.uses.append(n)
                out[n] = w
    for v in params:
        w = Var.__new__(Var)
        w.name, w.n, w.st, w.typ, w.ptr, w.one, w.ok, w.a, w.b = v, -1, None, "", True, False, True, 0, len(S.s)
        w.uses = [n for n in S.uses.get(v, ()) if n not in out]
        out.update((n, w) for n in w.uses)
        every.append(w)
    for w in every:
        if any(_address(S, n) for n in w.uses) or not w.ptr and not w.one and any(S.s[n + 1] in (".", "[") for n in w.uses):
            w.ok = False
        if w.one and any(S.s[n + 1:n + 4] != ["[", "0", "]"] for n in w.uses if n != w.n):
            w.ok = False
    return {n: w for n, w in out.items() if w.ok}


UNREAD = ("sizeof", "__typeof__", "typeof", "decltype", "__alignof__", "va_start", "__va_start")       # the name only, not its value
REFPARAM = re.compile(r"^(?P<c>(?:const )?)[\w:<>*, ]*[\w>*] ?& ?\w*(?: ?=.*)?$")


def body_of(lines, op, end):
    """the text between the braces of a column-0 function: the closing line may hold more ("; }}"), a short one is a single line"""
    if op == end:
        l = lines[op]
        return l[l.index("{") + 1:l.rindex("}")]
    return "\n".join(lines[op + 1:end] + [lines[end][:lines[end].rfind("}")]])


class Callees:
    """what the functions of the same draft do with a parameter"""

    def __init__(self, text):
        import regtrace
        self.text, self.memo, self.defs = text, {}, {}
        lines = text.split("\n")
        for h, o, e in regtrace.col0_blocks(lines):
            m = re.search(r"(\w+)\s*\(([^()]*)\)\s*(?:const\s*)?\{?\s*$", " ".join(lines[h:o + 1]))
            if m:
                self.defs.setdefault(m.group(1), []).append((self.split(m.group(2)), body_of(lines, o, e)))

    @staticmethod
    def split(p):
        return [" ".join(x.split()) for x in p.split(",")] if p.strip() not in ("", "void") else []

    def takes(self, name, i, n):
        """'read', 'unread' (by value, and no path of the callee reads it before it sets it) or 'ref' (T &)"""
        k = (name, i, n)
        if k not in self.memo:
            self.memo[k] = "unread"             # a call of itself, or of an overload with as many arguments: decided by the rest
            self.memo[k] = self._takes(*k)
        return self.memo[k]

    def _takes(self, name, i, n):
        import srctree
        d = r"(?:^|[;{}])[ \t]*(?!return\b|else\b|goto\b|case\b|delete\b|throw\b|new\b)(?:[\w:<>,]+[ \t*&]+)+(?:\w+::)?%s\s*\(([^()]*)\)\s*(?:const\s*)?[;{]"
        heads = [self.split(m.group(1)) for m in re.finditer(d % re.escape(name), self.text, re.M)] + [p for p, _ in self.defs.get(name, ())]
        heads = [p for p in heads if len(p) == n]
        if heads and all(REFPARAM.match(p[i]) for p in heads):
            return "ref"
        own = [(p, b) for p, b in self.defs.get(name, ()) if len(p) == n]
        for p, body in own:
            m = re.search(r"(\w+)$", p[i])
            if not m or "&" in p[i]:
                return "read"
            if len(p[i].split()) < 2 and "*" not in p[i]:       # no name: nobody can read it
                continue
            try:
                S = srctree.Src(body, [(m.group(1), "s32")])
                if Flow(S, self, (m.group(1),)).bad or any(_address(S, x) for x in S.uses.get(m.group(1), ())):
                    return "read"
            except (ValueError, IndexError, KeyError):
                return "read"
        return "unread" if own else "read"


class Flow:
    def __init__(self, S, callees=None, params=()):
        self.S, self.callees = S, callees
        self.var = variables(S, params)
        self.names = set(self.var.values())
        self.skip = set()
        for n in range(1, len(S.s)):
            if S.s[n] == "(" and S.s[n - 1] in UNREAD:
                self.skip.update(range(n, S.close[n]))
        self.wrote = set()
        self.solve()

    def solve(self):
        self.at, self.holes = {}, {}
        self.brk, self.cnt = [], []
        while True:                         # labels: until no goto brings a new hole
            was = {k: set(v) for k, v in self.at.items()}
            self.holes = {}
            self.run(self.S.root, set(self.names))
            if was == self.at:
                break

    @property
    def bad(self):
        out = {}
        for w, ns in self.holes.items():
            out.setdefault(w.name, set()).update(ns)
        return out

    def argument(self, n):
        """how the call takes the name at sig n when it stands there as a whole argument"""
        s = self.S.s
        if self.callees is None or n < 2 or s[n - 1] not in ("(", ",") or s[n + 1] not in (")", ","):
            return "read"
        i, q = 0, n - 1
        back = self.__dict__.setdefault("_open", {c: o for o, c in self.S.close.items()})
        while q >= 0 and s[q] not in ("(", "[", "{"):
            i += s[q] == ","
            q = back.get(q, q) - 1
        if q < 1 or s[q] != "(" or self.S.k[q - 1] != "id":
            return "read"
        k, q2 = i + 1, n
        while q2 < self.S.close[q]:
            k += s[q2] == ","
            q2 = self.S.close.get(q2, q2) + 1
        return self.callees.takes(s[q - 1], i, k)

    def expr(self, a, b, U):
        """U after the tokens [a, b); a read of a name in U is noted"""
        S, ev = self.S, []
        for n in range(a, b):
            v = self.var.get(n)
            if v is None or n in self.skip:
                if v and S.s[n - 2] in ("va_start", "__va_start"):
                    ev.append((n, 0, v, "set"))
                continue
            e = n + 4 if v.one else n + 1
            nx = S.s[e]
            if n == v.n and nx != "=":
                ev.append((n, 1, v, "decl"))
            elif nx == "=":
                j = e + 1
                while j < b and S.s[j] not in (",", ";", ")"):
                    j = S.close.get(j, j) + 1
                ev.append((j, 0, v, "set"))
            elif nx == ";" and S.s[n - 1] == "&":
                continue
            else:
                how = self.argument(n)
                if how != "unread":
                    ev.append((n, 1, v, "set" if how == "ref" else "read"))
        for n, _, v, what in sorted(ev, key=lambda x: x[:2]):
            if what == "set":
                U.discard(v)
                self.wrote.add(v)
            elif what == "decl":
                U.add(v)
            elif v in U:
                self.holes.setdefault(v, set()).add(n)
        return U

    @staticmethod
    def join(x, y):
        return y if x is None else x if y is None else x | y

    def run(self, li, U):
        for st in li.items:
            U = self.stmt(st, U)
        return U

    def stmt(self, st, U):
        """the names that may be unset behind st; None: no path gets there"""
        S, k = self.S, st.kind
        if k == "label":
            L = S.s[st.a]
            if L in ("case", "default"):
                return self.join(U, set(self.sw[-1]) if getattr(self, "sw", None) else None)
            got = self.at.get(L)
            return self.join(U, set(got) if got is not None else None)
        if U is None and k in ("simple", "jump", "pp"):
            return None
        if k == "simple":
            return self.expr(st.a, st.b, U)
        if k == "pp":
            return U
        if k == "jump":
            w = S.s[st.a]
            if w == "goto":
                self.at[S.s[st.a + 1]] = self.at.get(S.s[st.a + 1], set()) | U
            elif w == "break" and self.brk:
                self.brk[-1] = self.join(self.brk[-1], set(U))
            elif w == "continue" and self.cnt:
                self.cnt[-1] = self.join(self.cnt[-1], set(U))
            else:
                self.expr(st.a, st.b, U)
            return None
        c = (lambda V, a=None, b=None: V if V is None else self.expr(st.cond[0] if a is None else a, st.cond[1] if b is None else b, V))
        if k == "block":
            return self.run(st.lists[0], U)
        if k in ("if", "ifelse"):
            never = S.s[st.cond[0]] == "0" and S.s[st.cond[0] + 1] in (")", "&&") and "||" not in S.s[st.cond[0]:st.cond[1]]
            U = U if never else c(U)
            outs = [self.run(l, None if U is None or never and l is st.lists[0] else set(U)) for l in st.lists]
            return self.join(outs[0], outs[1] if len(outs) > 1 else U)
        if k == "switch":
            U = c(U)
            self.sw = getattr(self, "sw", []) + [U if U is not None else set()]
            self.brk.append(None)
            end = self.run(st.lists[0], None)
            self.sw = self.sw[:-1]
            out = self.join(self.brk.pop(), end)
            has = any(x.kind == "label" and S.s[x.a] == "default" for x in st.lists[0].items)
            return out if has else self.join(out, U)
        # loops: once round is enough for "unset on the first way in"; a second round finds what 'T v;' in the body leaves unset
        a, b = st.cond
        semi = [n for n in range(a, b) if S.s[n] == ";"] if k == "for" else []
        if k == "for" and len(semi) == 2:
            U = c(U, a, semi[0] + 1)
            a, b, step = semi[0] + 1, semi[1], (semi[1] + 1, b)
        else:
            step = None
        endless = S.text(a, b).strip() in ("", "1", "true")
        head, out = U, None
        for _ in (0, 1):
            self.brk.append(None)
            self.cnt.append(None)
            H = None if head is None else set(head)
            if k != "do":
                H = c(H, a, b)
                if not endless:
                    out = self.join(out, None if H is None else set(H))
            end = self.join(self.run(st.lists[0], H), self.cnt.pop())
            if k == "do":
                end = c(end, a, b)
                if not endless:
                    out = self.join(out, None if end is None else set(end))
            elif step and end is not None:
                end = c(end, *step)
            out = self.join(out, self.brk.pop())
            head = self.join(head, end)
        return out


class Must(Flow):
    """the same with 'on every path': a name counts only when no way there sets it. Behind a label a goto leads to it claims nothing"""

    @staticmethod
    def join(x, y):
        return y if x is None else x if y is None else x & y

    def solve(self):
        self.at, self.holes, self.brk, self.cnt = {}, {}, [], []
        self.gotos = set(self.S.refs)
        self.run(self.S.root, set(self.names))

    def stmt(self, st, U):
        if st.kind == "label" and self.S.s[st.a] in self.gotos:
            return set()
        if st.kind == "jump" and self.S.s[st.a] == "goto":
            return None
        return super().stmt(st, U)


def unset(S, callees=None):
    """{local: sig indices of the reads some path reaches before the local is set}"""
    return Flow(S, callees).bad


def classes(S, callees=None):
    """{local: 'never' (nothing sets it) | 'every' (no path to the read sets it) | 'jumped' (a jump over its initialiser) | 'some' (another
    path does set it: may be sound when two conditions hold together)}"""
    F, out = Flow(S, callees), {}
    if not F.holes:
        return out
    every = {(w.name, w.n) for w in Must(S, callees).holes}
    rank = ("never", "every", "jumped", "some")
    for w in F.holes:
        c = "never" if w not in F.wrote else "every" if (w.name, w.n) in every else "jumped" if w.n >= 0 and S.s[w.n + 1] == "=" else "some"
        out[w.name] = min(c, out.get(w.name, c), key=rank.index)
    return out


PROVEN = ("never", "every", "jumped")


def survey(text):
    """({(function header, local): class}, [headers of bodies that do not parse]) over all column-0 functions of a draft"""
    import regtrace
    import srctree
    out, fail, lines, callees = {}, [], text.split("\n"), None
    for head, op, end in regtrace.col0_blocks(lines):
        h = " ".join(" ".join(lines[head:op + 1]).split())[:200]
        try:
            S = srctree.Src(body_of(lines, op, end))
            callees = callees or Callees(text)
            out.update({(h, v): c for v, c in classes(S, callees).items()})
        except (ValueError, IndexError, KeyError):
            fail.append(h)
    return out, fail


CONST = re.compile(r"^(?:(?:0[xX][0-9a-fA-F]+|\d+)[uUlL]*|\d*\.\d*(?:[eE][-+]?\d+)?[fF]?|NULL|nullptr|true|false|'[^']*')$")


def constant(toks):
    """the value of an expression without a name in it ('0', '(u8 *) 0', '-1', '1 << 4'), else None"""
    s = re.sub(r"\(\s*(?:const\s+|unsigned\s+|signed\s+)*[A-Za-z_][\w:]*(?:\s+int)?[\s*]*\)(?=\s*[-~(\w.'])", "", " ".join(toks))
    words = re.findall(r"'[^']*'|[\w.]+", s)
    if not words or not all(CONST.match(w) for w in words):
        return None
    num = lambda m: {"NULL": "0", "nullptr": "0", "true": "1", "false": "0"}.get(m.group(0)) or (str(ord(m.group(0)[1])) if m.group(0)[0] == "'" and len(m.group(0)) == 3 else
                                                                                         re.sub(r"[uUlL]+$" if m.group(0)[:2] in ("0x", "0X") else r"[uUlLfF]+$", "", m.group(0)))
    try:
        return eval(re.sub(r"'[^']*'|[\w.]+", num, s), {"__builtins__": {}})      # numbers and operators only: checked above
    except Exception:       # noqa: an expression Python reads differently is a constant all the same
        return "?"


def _names(text):
    """{local: [state, [the token lists it is set to]]} over all functions: 'bad' (a hole), 'ok' (followed), 'off' (not followed: its address
    is taken, an array ..), and the bodies with every local as a number and without the constants at the declarations"""
    import regtrace
    import srctree
    out, shape, given, lines = {}, [], [], text.split("\n")
    callees = Callees(text)
    for head, op, end in regtrace.col0_blocks(lines):
        S = srctree.Src(body_of(lines, op, end))
        F, num, cut = Flow(S, callees), {}, set()
        for v, ds in S.decls.items():
            sets = []
            for n in S.uses.get(v, ()):
                e = n + 4 if S.s[n + 1:n + 4] == ["[", "0", "]"] else n + 1
                if S.s[e] == "=":
                    j = e + 1
                    while S.s[j] not in (",", ";", ")"):
                        j = S.close.get(j, j) + 1
                    sets.append(S.s[e + 1:j])
                    if any(d[0] == n for d in ds) and constant(S.s[e + 1:j]) is not None:
                        cut.update(range(e, j))
                        given.append(S.s[e + 1:j])
            state = "bad" if v in F.bad else "ok" if any(F.var.get(n) for n in S.uses.get(v, ())) else "off"
            was = out.setdefault(v, ["ok", []])
            was[0] = min(state, was[0], key=("bad", "off", "ok").index)
            was[1] += sets
        shape.append([num.setdefault(x, "#%d" % len(num)) if S.k[n] == "id" and x in S.decls and S.s[n - 1] not in (".", "->", "::") else x
                      for n, x in enumerate(S.s) if n not in cut])
    return out, shape, given


def filled(old, new, names):
    """how NEW got rid of the holes NAMES of OLD: ("off", name) it only hid the name (an address, an array); ("const", values) it gives the
    name constants OLD does not give it, or differs by such constants alone; None: neither, a repair"""
    (o, so, go), (n, sn, gn) = _names(old), _names(new)
    less = lambda a, b: [x for i, x in enumerate(a) if a[:i + 1].count(x) > b.count(x)]
    if so == sn and less(gn, go):
        return "const", [constant(x) for x in less(gn, go)]
    out = []
    for v in names:
        if v not in n:
            continue
        if n[v][0] == "off" and o.get(v, ["ok"])[0] != "off":
            return "off", v
        out += [c for c in (constant(x) for x in less(n[v][1], o.get(v, ["", []])[1])) if c is not None]
    return ("const", out) if out else None


def unset_text(text):
    """{(function header, local)} over all column-0 functions of a draft; a body that does not parse gives nothing"""
    return set(survey(text)[0])


if __name__ == "__main__":
    for p in sys.argv[1:]:
        got, fail = survey(open(p, encoding="utf-8", errors="replace").read())
        for (h, v), c in sorted(got.items()):
            print(p, v, c, h[:80], sep="\t")
        for h in fail:
            print(p, "?", "does not parse", h[:80], sep="\t")
