#!/usr/bin/env python3
"""landmoves.py (g6t2674): whole-text moves of structsearch.py made of what landed most on 12-24.

  helper    an inline function of a shared header, or a static inline of a matched source, whose body stands written out in the draft -> its call.
            Fields are compared by offset (p->m_1c = M2C_FIELD(p, T *, 0x1C)), casts and redundant parentheses dropped, one parameter for one
            expression. A plain getter or setter only where the class of the pointer is known
  outline   one statement with a call, or two or three in a row, where the code differs -> a static __forceinline helper that takes the locals,
            or the loads, it uses (DllBattle:0x00078968, 0x0044F360)
  vectemp   Vec3 v; v = (a, b, c); f(.., &v)                       -> f(.., Vec3Init(a, b, c)), the parameter const Vec3 & (DllField:0x000E36F4)
  boolbit   if (((x & K) >> N) == 0)                               -> bool on = (x & K) >> N; if (!on)  (0x003B2C1C and 12 alike)
  wordval   two to four neighbouring words of one object, stored one by one -> one value of Unk_Words<N> that an inline function returns
            (built from the values, or copied from the words of another object): the pair comes in r0, r1 (DllWazaOmoidashi:0x00001230)

Each variant is (score, kind, label, new text of the draft); structsearch.Row.lands compiles the best ones. pool() reads the helpers of a tree once."""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
sys.path.insert(0, str(HERE))
import srctree      # noqa: E402

KINDS = ("helper", "outline", "vectemp", "boolbit", "wordval")
FUNC = re.compile(r"(?:^|(?<=[\n;}:]))[ \t]*((?:(?:static|inline|__forceinline)\s+)*)((?:const\s+)?[A-Za-z_][\w:]*(?:\s*<[^<>;{}]*>)?(?:\s*[*&]+\s*|\s+))"
                  r"([A-Za-z_]\w*)\s*\(([^(){};]*)\)\s*(?:const\s*)?\{([^{}]*)\}")
CLASS = re.compile(r"\b(?:class|struct)\s+([A-Za-z_]\w*)\s*(?::[^;{}()]*)?\{")
WORDS = {"if", "while", "for", "switch", "return", "else", "do", "operator", "new", "delete", "sizeof"}
MEMBER = re.compile(r"^(?:m_|unk_|field_)(?:0x)?([0-9a-fA-F]+)p?$")
STMTS = 6


def number(x):
    m = re.match(r"^(0x[0-9a-fA-F]+|\d+)[uUlL]*$", x)
    return "#%x" % int(m.group(1), 0) if m else None


def istype(S, a, b):
    """is ( [a, b) ) a cast to a number or pointer type?"""
    w = [S.s[n] for n in range(a, b)]
    if not w or not all(S.k[n] == "id" or S.s[n] in ("*", "&", "::") for n in range(a, b)):
        return False
    return w[-1] in "*&" or all(srctree.TYPEISH.match(x) for x in w)


def canon(S, a, b, method=False):
    """[(token, first token of the source, end)] of [a, b): fields as F ( base , #offset ), no casts, no parentheses around one operand"""
    out, start = [], 0          # start: where in out the last operand begins
    n = a
    while n < b:
        t = S.s[n]
        if t == "M2C_FIELD" and S.s[n + 1] == "(":
            e = S.close[n + 1]
            c = e - 2
            K = number(S.s[e - 1])
            while c > n + 1 and S.s[c - 1] != ",":
                c -= 1
            if K and S.s[e - 2] == ",":
                c = e - 3
                while c > n + 1 and S.s[c] != ",":
                    c -= 1
                start = len(out)
                out += [("F", n, e + 1), ("(", n, n)] + canon(S, n + 2, c, method) + [(",", n, n), (K, n, n), (")", n, e + 1)]
                n = e + 1
                continue
        if t == "(":
            e = S.close[n]
            if e < b and istype(S, n + 1, e) and e + 1 < b and (S.k[e + 1] in ("id", "num") or S.s[e + 1] in ("(", "&", "*", "~", "-")):
                n = e + 1
                continue
            called = n > a and (S.k[n - 1] == "id" and S.s[n - 1] not in WORDS or S.s[n - 1] in (")", "]"))
            inner = canon(S, n + 1, e, method)
            at = len(out)
            if called or not single(inner):
                out += [("(", n, n + 1)] + inner + [(")", e, e + 1)]
            else:
                out += [(x, p, q) for x, p, q in inner]
                if inner:
                    out[at] = (out[at][0], n if len(inner) == 1 else out[at][1], e + 1 if len(inner) == 1 else out[at][2])
            if not called:
                start = at
            n = e + 1
            continue
        if t in ("->", ".") and n + 1 < b and out:
            m = MEMBER.match(S.s[n + 1])
            if m and not (n + 2 < b and S.s[n + 2] == "("):
                K = int(m.group(1), 16)
                if t == "." and out[start][0] == "F" and out[-1][0] == ")":
                    out[-2] = ("#%x" % (int(out[-2][0][1:], 16) + K),) + out[-2][1:]
                    out[start] = ("F", out[start][1], n + 2)
                    out[-1] = (")", out[-1][1], n + 2)
                    n += 2
                    continue
                if t == "->":
                    at = out[start][1]
                    out[start:] = [("F", at, n + 2), ("(", at, at)] + out[start:] + [(",", n, n), ("#%x" % K, n, n), (")", at, n + 2)]
                    n += 2
                    continue
            out += [(t, n, n + 1), (S.s[n + 1], n + 1, n + 2)]
            n += 2
            continue
        m = MEMBER.match(t) if method and S.k[n] == "id" and t not in S.loc else None
        if m:
            start = len(out)
            out += [("F", n, n + 1), ("(", n, n), ("this", n, n), (",", n, n), ("#%x" % int(m.group(1), 16), n, n), (")", n, n + 1)]
            n += 1
            continue
        if S.k[n] in ("id", "num") and not (out and out[-1][0] == "::"):
            start = len(out)
        out.append((number(t) or t, n, n + 1))
        n += 1
    return out


def single(c):
    """one operand: a name, a number, F(..), f(..)"""
    if len(c) == 1:
        return True
    if len(c) < 3 or c[1][0] != "(" or not re.match(r"\w", c[0][0]):
        return False
    d = 0
    for i, x in enumerate(c[1:], 1):
        d += (x[0] in ("(", "[")) - (x[0] in (")", "]"))
        if not d:
            return i == len(c) - 1
    return False


def unify(pat, tgt, wild, i=0, j=0, env=None):
    """(end in tgt, {parameter: (start, end) in tgt}) of a match of the whole pattern at tgt[j:], or None"""
    env = env or {}
    while i < len(pat):
        if j >= len(tgt):
            return None
        p = pat[i]
        if p in wild:
            if p in env:
                a, b = env[p]
                n = b - a
                if [x[0] for x in tgt[j:j + n]] != [x[0] for x in tgt[a:b]]:
                    return None
                i, j = i + 1, j + n
                continue
            d, e = 0, j
            while e < len(tgt) and e - j < 40:
                x = tgt[e][0]
                if d == 0 and x in (")", "]", ",", ";", "="):
                    break
                d += (x in ("(", "[")) - (x in (")", "]"))
                e += 1
                if d == 0:
                    r = unify(pat, tgt, wild, i + 1, e, dict(env, **{p: (j, e)}))
                    if r:
                        return r
            return None
        if p != tgt[j][0]:
            return None
        i, j = i + 1, j + 1
    return j, env


# ---------------------------------------------------------------- the helpers of a tree
class Helper:
    __slots__ = ("name", "cls", "params", "ret", "pats", "calls", "header", "defn", "value", "wild", "weak", "id")


def params(text):
    out = []
    for p in filter(None, (x.strip() for x in text.split(","))):
        m = re.match(r"^(.*?[\s*&])(\w+)$", p.split("=")[0].strip())
        if not m or p == "void":
            return None if p != "void" else []
        out.append((m.group(2), m.group(1).strip()))
    return out


def helper(quals, ret, name, args, body, cls, header, defn):
    """a Helper, or None when its body is not of the simple kind"""
    ps = params(args)
    if name in WORDS or ret.split()[0] in WORDS or ps is None or not body.strip() or "static" in quals and cls or "<" in ret or ret.strip().endswith("&"):
        return None
    try:
        S = srctree.Src(body, ps)
    except (ValueError, IndexError, KeyError):
        return None
    if not S.stmts or len(S.stmts) > STMTS or any(st.kind not in ("simple", "jump") for st in S.stmts) or set(S.loc) - {p for p, _ in ps}:
        return None
    value = S.s[S.stmts[-1].a] == "return"
    if value and len(S.stmts) > 1 or not value and ret.strip() != "void" or any(S.s[st.a] == "return" for st in S.stmts[:-1]):
        return None
    h = Helper()
    h.name, h.cls, h.params, h.ret, h.header, h.defn, h.value = name, cls, ps, ret.strip(), header, defn, value
    h.pats = [[x[0] for x in canon(S, st.a + value, st.b - 1, bool(cls))] for st in S.stmts]
    flat = [x for p in h.pats for x in p]
    h.calls = {flat[i] for i in range(len(flat) - 1) if flat[i + 1] == "(" and re.match(r"[A-Za-z_]\w*$", flat[i]) and flat[i] != "F"}
    h.wild = {p for p, _ in ps} | ({"this"} if cls else set())
    if any(p not in flat for p in h.wild if p != "this") or any(re.match(r"[A-Za-z_]", x) and x not in h.wild and x not in h.calls and x != "F" and not srctree.CONST.match(x)
                                                                and x not in ("->", "sizeof") for x in flat):
        return None         # a parameter it does not use, a member by name, a global
    h.weak = not h.calls and flat.count("F") + sum(x in ("&", "|", "<<", ">>", "+", "*", "^", "~") for x in flat) < 3
    if h.weak and not cls or len(flat) < 4:
        return None
    h.id = "%s:%s%s" % (header or "src", cls + "::" if cls else "", name)
    return h


def read(text, header):
    """the helpers of one file: of its classes, and its free static inline functions (a header, or a source: then with the definition)"""
    text = re.sub(r"/\*.*?\*/", lambda m: re.sub(r"[^\n]", " ", m.group(0)), re.sub(r"//[^\n]*", "", text), flags=re.S)
    spans = []
    for m in CLASS.finditer(text):
        d, n = 1, m.end()
        while d and n < len(text):
            d += (text[n] == "{") - (text[n] == "}")
            n += 1
        spans.append((m.end(), n, m.group(1)))
    out = []
    for m in FUNC.finditer(text):
        own = [s for s in spans if s[0] <= m.start(3) < s[1]]
        cls = max(own)[2] if own else None
        if not header and (own or "static" not in m.group(1)) or header and not own and "inline" not in m.group(1):
            continue
        if re.search(r"template\s*<[^;{}]*>\s*$", text[:m.start(1)][-120:]) or own and len(own) > 1:
            continue
        h = helper(m.group(1), m.group(2), m.group(3), m.group(4), m.group(5), cls, header, None if header else m.group(0).strip())
        if h:
            out.append(h)
    return out


POOL = {}


def pool(root=ROOT):
    """[Helper] of the shared headers and the matched sources, one per name and body"""
    if root not in POOL:
        seen, out = set(), []
        for sub, pat in (("include", "*.h"), ("src", "*.cpp")):
            for f in sorted((root / sub).rglob(pat)):
                t = f.read_text(encoding="utf-8", errors="replace")
                if "{" not in t or sub == "src" and "static" not in t:
                    continue
                for h in read(t, f.relative_to(root / "include").as_posix() if sub == "include" else None):
                    k = (h.cls, tuple(map(tuple, h.pats))) if h.header else (len(h.params), tuple(tuple("$" if x in h.wild else x for x in p) for p in h.pats))
                    if k not in seen:
                        seen.add(k)
                        out.append(h)
        POOL[root] = out
    return POOL[root]


# ---------------------------------------------------------------- the moves
def typeof(S, a, b):
    from ordermoves import _exprtype
    t = _exprtype(S, a, b)
    return t and re.sub(r"\s*\*", " *", t.replace("const ", "")).strip()


def cast(S, a, b, want):
    """the text of an argument for a parameter of that type, or None when the types do not go together"""
    text, have = S.text(a, b), typeof(S, a, b)
    ptr = "*" in want
    bare = re.sub(r"\s*\*", " *", re.sub(r"\bconst\b|&", "", want)).strip()
    if have == bare or not ptr and (have is None or "*" not in have):
        return text
    if not ptr:
        return None
    if have and have not in ("u8 *", "void *", "s8 *", "u32 *", "s32 *"):
        return None
    return "(%s) %s" % (bare, text if b - a == 1 else "(%s)" % text)


def calls(S, hs, hot, text):
    """(score, label, edits, lines to add) for each written-out body of a helper"""
    names = set(re.findall(r"\w+", text))
    cs = [(st, canon(S, st.a, st.b)) for st in S.stmts if st.kind in ("simple", "jump", "if") and hot(st.a, st.b if st.kind != "if" else st.cond[1])]
    cs = [(st, canon(S, *st.cond) if st.kind == "if" else c) for st, c in cs]
    own = {id(st): c for st, c in cs}
    for h in hs:
        if h.calls - names or h.name in names and not h.header:
            continue
        for st, c in cs:
            places = []
            if h.value:
                p = h.pats[0]
                prim = single([(x,) for x in p])
                for j in range(len(c)):
                    if j and c[j - 1][0] in ("&", ".", "->", "::") or p[0] not in h.wild and c[j][0] != p[0]:
                        continue
                    r = unify(p, c, h.wild, 0, j)
                    if not r:
                        continue
                    e, env = r
                    after = c[e][0] if e < len(c) else ";"
                    if after in ("=", "++", "--", "[") or after.endswith("=") and after not in ("==", "!=", "<=", ">="):
                        continue
                    if not prim and not ((not j or c[j - 1][0] in ("(", ",", "=", "return", "&&", "||", "!")) and after in (")", ",", ";", "&&", "||")):
                        continue
                    places.append((c, env, min(x[1] for x in c[j:e]), max(x[2] for x in c[j:e])))
            elif st.kind == "simple" and st.up.braces and len(h.pats) <= len(st.up.items) - st.i:
                run = st.up.items[st.i:st.i + len(h.pats)]
                if any(x.kind != "simple" or S.f(x).label for x in run):
                    continue
                whole, ends = [], []
                for x in run:
                    whole += own.get(id(x)) or canon(S, x.a, x.b)
                    ends.append(x.b)
                r = unify([t for p in h.pats for t in p + [";"]], whole, h.wild)
                if r and r[0] == len(whole):
                    places.append((whole, r[1], st.a, run[-1].b))
            for src, env, a, b in places:
                if not hot(a, b):
                    continue
                at = lambda p: (min(x[1] for x in src[env[p][0]:env[p][1]]), max(x[2] for x in src[env[p][0]:env[p][1]]))     # noqa: E731
                recv = ""
                if h.cls:
                    if "this" not in env:
                        continue
                    x, y = at("this")
                    if h.weak and typeof(S, x, y) != h.cls + " *":
                        continue
                    recv = cast(S, x, y, h.cls + " *")
                    if recv is None or S.s[x] == "this" and y - x == 1:
                        continue
                    recv = (recv if y - x == 1 and recv == S.text(x, y) or typeof(S, x, y) == h.cls + " *" and re.match(r"^[\w>\-.()]+$", recv) else "(%s)" % recv) + "->"
                args = [cast(S, *at(n), t) for n, t in h.params]
                if None in args:
                    continue
                new = "%s%s(%s)%s" % (recv, h.name, ", ".join(args), "" if h.value else ";")
                add = [] if h.header and '"%s"' % h.header in text else ['#include "%s"' % h.header] if h.header else [h.defn]
                yield (0.3 + 0.2 * bool(h.calls), "%s@%s" % (h.id, S.text(a, b)[:80]), [(a, b, new)], add)


def fresh(text, stem):
    n = 1
    while re.search(r"\b%s%d\b" % (stem, n), text):
        n += 1
    return "%s%d" % (stem, n)


def outline(S, hot, text):
    """(score, label, edits, the helper) for statements with a call: arguments = the locals, or the loads"""
    from ordermoves import _exprtype
    import cxxmut as CM
    name = fresh(text, "Piece")
    for st in S.stmts:
        if st.kind != "simple" or not st.up.braces or not hot(st.a, st.b) or not S.f(st).call:
            continue
        for size in (1, 2, 3):
            run = st.up.items[st.i:st.i + size]
            if len(run) < size or any(x.kind != "simple" or S.f(x).label for x in run) or size > 1 and not hot(run[-1].a, run[-1].b):
                break
            a, b = run[0].a, run[-1].b
            ret, lo, head = "void", a, ""
            wr = [v for v in S.loc if any(a <= n < b for n in written(S, v))]
            eq = next((n for n in range(a, run[0].b) if S.s[n] == "="), None)
            if wr or any(S.loc[v][3] in run for v in S.loc):
                # one value comes out: 'x = E;' or 'T x = E;' as the only statement
                if size > 1 or eq is None or S.k[eq - 1] != "id" or S.s[eq - 1] not in S.loc or len(wr) > 1 or S.loc[S.s[eq - 1]][2]:
                    break
                ret, lo, head = S.loc[S.s[eq - 1]][0], eq + 1, "return "
            if any(S.s[n] in ("this", "return", "goto", "break", "continue") or S.s[n].startswith("m_") and S.s[n - 1] not in ("->", ".") for n in range(lo, b)):
                break
            used = sorted({v for v in S.loc for n in S.uses.get(v, ()) if lo <= n < b}, key=lambda v: min(n for n in S.uses[v] if n >= lo))
            if not used or len(used) > 5:
                break
            sig, args, inner = [], [], []
            for v in used:
                t, ptr, arr, _ = S.loc[v]
                ns = [n for n in S.uses[v] if lo <= n < b]
                taken = [n for n in ns if S.s[n - 1] == "&" and S.s[n - 2] in ("(", ",", ")")]
                if arr:
                    sig.append("%s *%s" % (t, v))
                    args.append(v)
                elif v in S.addr or taken:
                    if len(taken) != len(ns):
                        sig = None
                        break
                    sig.append("%s *%s" % (t, v))
                    args.append("&" + v)
                    inner += [(n - 1, n + 1, v) for n in ns]
                else:
                    sig.append("%s%s" % (t if t.endswith("*") else t + " ", v))
                    args.append(v)
            if sig is None or any("&" in x.split(v)[0] for x, v in zip(sig, used)):
                break

            def body(edits):
                out, n = "", lo
                for p, q, w in sorted(edits):
                    out, n = out + S.text(n, p) + " " + w + " ", q
                return re.sub(r"\s+", " ", out + S.text(n, b))
            keep = S.text(a, lo)
            for word in ("__forceinline", "inline"):
                d = "static %s %s %s(%s) { %s%s }" % (word, ret, name, ", ".join(sig), head, body(inner))
                yield 0.2 / size, "%s:%d:%s" % (word, size, S.text(a, b)[:80]), [(a, b, "%s %s(%s);" % (keep, name, ", ".join(args)))], [d]
            loads, n = [], lo
            while n < b:            # the longest loads through a pointer, in the order they stand
                if S.k[n] == "id" and (S.s[n] == "M2C_FIELD" or S.s[n + 1] == "->") and S.s[n - 1] not in ("&", "->", ".", "::"):
                    e = S.close[n + 1] + 1 if S.s[n] == "M2C_FIELD" else n + 1
                    while S.s[e] in ("->", ".") and S.s[e + 2] != "(":
                        e += 2
                    t = _exprtype(S, n, e) if S.s[e] not in ("(", "[", "=") else None
                    if t and not CM.KEYWORDS & {S.s[n]}:
                        loads.append((n, e, t))
                        n = e
                        continue
                n += 1
            if size == 1 and loads and len(loads) <= 4 and not inner:
                left = [v for v in used if any(lo <= n < b and not any(p <= n < q for p, q, _ in loads) for n in S.uses[v])]
                if not any(S.loc[v][2] for v in left):
                    nm = [fresh(text, "v%d_" % (k + 1)) for k in range(len(loads))]
                    d = "static __forceinline %s %s(%s) { %s%s }" % (ret, name, ", ".join(["%s %s" % (S.loc[v][0], v) for v in left] + ["%s %s" % (t, w) for (_, _, t), w in zip(loads, nm)]),
                                                                    head, body([(p, q, w) for (p, q, _), w in zip(loads, nm)]))
                    yield 0.2, "loads:%s" % S.text(a, b)[:80], [(a, b, "%s %s(%s);" % (keep, name, ", ".join(left + [S.text(p, q) for p, q, _ in loads])))], [d]


def written(S, v):
    import nearvalues
    return nearvalues.written(S, v)


BIT = re.compile(r"^\( \( (.+? & (?:0x[0-9a-fA-F]+|\d+)[uU]?) \) >> (\w+) \) (==|!=) 0$")


def boolbit(S, hot, text):
    for st in S.stmts:
        if st.kind != "if" or not st.up.braces or not hot(st.a, st.cond[1]):
            continue
        a, b = st.cond
        t = re.sub(r"\( (?:u32|s32) \) ", "", " ".join(S.s[a:b]))
        m = BIT.match(t)
        if m:
            v = fresh(text, "on")
            yield 0.4, S.text(a, b)[:80], [(st.a, st.a, "bool %s = (%s) >> %s;\n" % (v, m.group(1), m.group(2))), (a, b, "!" * (m.group(3) == "==") + v)], []


def vectemp(S, hot, text):
    """a Vec3 local that is only filled and handed to one call: a temporary"""
    if '"Vec3.h"' not in text:
        return
    for v, (t, _, arr, d) in S.loc.items():
        us = [n for n in S.uses.get(v, ())]
        if d is None or arr or t not in ("Vec3", "Vec3Init") or not d.up.braces:
            continue
        run, vals, rest = [d], None, [n for n in us if not d.a <= n < d.b]
        x = d.up.items[d.i + 1:]
        if t == "Vec3Init" and S.s[d.b - 2] == ")" and len(d.up.items) > d.i + 1:
            vals = S.text(S.s.index("(", d.a) + 1, d.b - 2)
        elif d.b - d.a == 3 and rest:
            home = next((s for s in S.by_token(rest[0]) if s.up is d.up), None)
            if home is None or home.kind != "simple":
                continue
            m = re.match(r"^%s ?\. ?Set ?\((.*)\) ?;$|^%s = Vec3Init ?\((.*)\) ?;$" % (v, v), S.text(home.a, home.b), re.S)
            if m:
                run.append(home)
                vals = m.group(1) or m.group(2)
                rest = rest[1:]
            elif len(rest) >= 3:
                got = []
                for q in d.up.items[home.i:home.i + 3]:
                    w = re.match(r"^%s ?\. ?(?:m_)?([xyz]) = (.*);$" % v, S.text(q.a, q.b), re.S) if q.kind == "simple" else None
                    if not w or w.group(1) != "xyz"[len(got)]:
                        break
                    got.append(w.group(2))
                    run.append(q)
                if len(got) == 3 and len(rest) == 4:
                    vals, rest = ", ".join(got), rest[3:]
        if vals is None or len(rest) != 1 or re.search(r"\b%s\b" % v, vals) or not x:
            continue
        n = rest[0]
        c = next((s for s in S.by_token(n) if s.up is d.up), None)
        if c is None or c.i != run[-1].i + 1 or not hot(run[-1].a, c.b):
            continue
        amp = S.s[n - 1] == "&"
        if S.s[n - 1 - amp] not in ("(", ",") or S.s[n + 1] not in (")", ","):
            continue
        o, depth, k = n - 1 - amp, 0, 0
        while depth or S.s[o] != "(":
            depth += (S.s[o] in (")", "]")) - (S.s[o] in ("(", "["))
            k += S.s[o] == "," and not depth
            o -= 1
        f = S.s[o - 1]
        new, edits = "Vec3Init(%s)" % vals, [(s.a, s.b, "") for s in run]
        if amp:
            m = re.search(r"^extern [^\n;]*\b%s\(([^()\n]*)\);" % re.escape(f), text, re.M)
            ps = m.group(1).split(",") if m else []
            if k >= len(ps) or "Vec3 *" not in re.sub(r"\s*\*", " *", ps[k]) and "void *" not in re.sub(r"\s*\*", " *", ps[k]) or len(re.findall(r"\b%s\(" % re.escape(f), text)) != 2:
                continue
            ps[k] = " const Vec3 &" if k else "const Vec3 &"
            yield 0.4, "%s@%s" % (v, f), edits + [(n - 1, n + 1, new)], [(m.start(1), m.end(1), ",".join(ps))]
        else:
            yield 0.4, "%s@%s" % (v, f), edits + [(n, n + 1, new)], []


M2CWORD = re.compile(r"(?:\((?:s32|u32|f32|int|uint|undefined4)\)\s*)*M2C_FIELD\((.+),\s*(?:s32|u32|f32|int|uint|undefined4)\s*\*,\s*(0x[0-9A-Fa-f]+|\d+)\)$")


def wordval(S, hot, text):
    """a run of word stores -> one struct value, made or copied by an inline function that returns it"""
    import sourcemoves
    for run in sourcemoves.wordruns(S):
        a, b, n = run[0][0].a, run[-1][0].b, len(run)
        if n > 4 or not hot(a, b):
            continue
        row = sorted(run, key=lambda q: q[3][1])
        to, frm = [M2CWORD.match(q[1]) for q in row], [M2CWORD.match(q[2]) for q in row]
        if not all(to):
            continue
        t = "Unk_Words<%d>" % n
        dest = "M2C_FIELD(%s, %s *, 0x%X)" % (to[0].group(1), t, int(to[0].group(2), 0))
        inc = ['#include "Unk_Words.h"']
        if all(frm) and len({x.group(1) for x in frm}) == 1 and [int(x.group(2), 0) - int(frm[0].group(2), 0) for x in frm] == list(range(0, 4 * n, 4)):
            src = "M2C_FIELD(%s, %s *, 0x%X)" % (frm[0].group(1), t, int(frm[0].group(2), 0))
            name = fresh(text, "WordsAt")
            yield 0.3, "copied:%d" % n, [(a, b, "%s = %s(%s);" % (dest, name, src))], inc + ["static __forceinline %s %s(const %s &from) { return from; }" % (t, name, t)]
            yield 0.3, "assigned:%d" % n, [(a, b, "%s = %s;" % (dest, src))], inc
            continue
        ts = [q[3][2] for q in row]
        if any(x not in ("s32", "u32", "int", "uint", "undefined4") for x in ts):
            continue
        name = fresh(text, "MakeWords")
        yield 0.3, "made:%d" % n, [(a, b, "%s = %s(%s);" % (dest, name, ", ".join(q[2] for q in row)))], inc + [
            "static __forceinline %s %s(%s) { %s made; %s return made; }" % (t, name, ", ".join("s32 v%d" % k for k in range(n)), t, " ".join("made.w[%d] = v%d;" % (k, k) for k in range(n)))]


def place(text, head, add):
    """text with the lines added: includes behind the last include, prototypes changed where they stand, helpers before the function"""
    line = text.split("\n")
    swaps = [x for x in add if isinstance(x, tuple)]
    inc = [x for x in add if isinstance(x, str) and x.startswith("#include")]
    fn = [x for x in add if isinstance(x, str) and not x.startswith("#include")]
    if swaps:       # the prototype stands before the function: lines keep their number
        a, b, w = swaps[0]
        return text[:a] + w + text[b:]
    line[head:head] = fn
    if inc:
        last = max([n for n, l in enumerate(line) if l.startswith("#include")] or [-1])
        line[last + 1:last + 1] = inc
    return "\n".join(line)


def texts(row, st, only=(), ids=None, skip=()):
    """[(score, kind, label, new text)] of the state's text, best first. IDS: only these helpers (ids, or definitions, which need not be in the tree)"""
    S, text, ln = st.S, st.text, st.S.line
    hot = lambda a, b: st.hot(ln[a], ln[max(a, b - 1)])     # noqa: E731
    use = [k for k in KINDS if k not in skip and (not only or k in only)]
    hs = [h for h in pool() if ids is None or h.id in ids or h.defn in ids] if "helper" in use else []
    have = {h.defn for h in hs}
    hs += [h for d in ids or () if "{" in d and d not in have for h in read(d, None)] if "helper" in use else []
    out = []
    find = dict(helper=lambda: calls(S, hs, hot, text), outline=lambda: outline(S, hot, text), vectemp=lambda: vectemp(S, hot, text), boolbit=lambda: boolbit(S, hot, text), wordval=lambda: wordval(S, hot, text))
    for kind in use:
        for score, label, edits, add in find[kind]():
            body = S.edits_(edits)
            if body is None:
                continue
            try:
                S2 = srctree.Src(body, row.params)
                full = row.whole(S2.pretty())
            except (ValueError, IndexError, KeyError):
                continue
            a, b = min(e[0] for e in edits), max(e[1] for e in edits)
            out.append((score * min(60, hot(a, b)), kind, label, place(full, row.fn.head, add)))
    out.sort(key=lambda x: -x[0])
    return out


if __name__ == "__main__":
    import collections
    hs = pool()
    print(len(hs), "helpers", collections.Counter(("header" if h.header else "source", "class" if h.cls else "free", "weak" if h.weak else "") for h in hs))
