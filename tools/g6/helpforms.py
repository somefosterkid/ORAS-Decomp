"""helpforms.py (g6t6742): inline helpers with a condition, a value or a member as argument, read off the hand finishes of 12-25, as whole-text
moves for wordsearch.py and structsearch.py. Every form keeps the meaning; parameters are typed by the draft and its headers, never guessed.
  partfn    one to three statements -> an inline that takes the members they read (value, or T & of a class) and the object they store into
  valfn     E in x = E; return E; and if (C) x = A; else x = B; -> an inline with a value (?: or two returns)
  sidesfn   an operand A == B with a call -> an inline that sets both sides in locals first, in either order
  hclone    a helper that is called with literals only -> one helper per literal, the literal inside
  retkeep   a->b->c = v; return K; -> T *work = a->b; const s32 ret = K; first; retinto: v = E; .. return v; -> return E;
  tern      if / else that sets one variable or returns <-> ?:, in the function and its helpers; basevar: the array of p->a[i] in a local
Old drafts of g6t6731 (156, aligned 0) these finish: partfn 5, valfn 2, hclone 2, tern 2, basevar 1, sidesfn 1, retkeep 1, retinto 1.
Dropped, no row: a plain statement or the if around a call drawn into the helper, a dead parameter -> local, every loop an inline of its own,
a helper's *p read into a local first, a return type -> void."""
import re
from pathlib import Path

from wordforms import HELPER, close, commas, fresh, littype, written

KINDS = ("partfn", "valfn", "sidesfn", "hclone", "retkeep", "retinto", "tern", "basevar")
LIMIT = 24
SET = {"=", "+=", "-=", "*=", "/=", "|=", "&=", "^=", "<<=", ">>=", "%="}
OPER = {"+", "-", "*", "/", "%", "&", "|", "^", "<<", ">>", "?", "==", "!=", "<", ">", "<=", ">=", "&&", "||"}
SCALAR = re.compile(r"^(?:const )?(?:[us](?:8|16|32|64)|f32|f64|bool|float|double|u?int|char|short|byte|ushort|undefined[124]?|size_t)$")
CLASS = re.compile(r"\b(?:struct|class)\s+(\w+)\s*(?::\s*(?:public\s+)?([\w:]+)[^{;]*)?\{")
FIELD = re.compile(r"^\s*((?:const\s+)?[A-Za-z_][\w:]*(?:\s*<[^;(){}]*>)?)\s*([*&\s]*)\b([A-Za-z_]\w*)\s*(\[[^;]*\])?$")
_classes, _incs = {}, {}
INCLUDE = Path(__file__).resolve().parents[2] / "include"


def classes(text):
    """{class: (base, {member: (type, array?)})} written in TEXT itself"""
    out = {}
    text = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    for m in CLASS.finditer(text):
        e = close(text, m.end() - 1)
        body, flat, d = text[m.end():e], [], 0
        for c in body:                          # what stands in inner brackets is not a member of this class
            d -= c == "}"
            if not d:
                flat.append(";" if c == "}" else c)
            d += c == "{"
        own = {}
        for x in re.split(r";", re.sub(r"\b(?:public|private|protected)\s*:|\{", ";", "".join(flat))):
            q = FIELD.match(x)
            if q and q[1] not in ("return", "typedef", "struct", "class", "using", "enum", "union"):
                own[q[3]] = ((q[1] + " " + q[2].replace(" ", "")).strip(), (q[4] or "").count("["))
        out.setdefault(m[1], (m[2], own))
    return out


def known(text):
    """classes() of the text and of all its headers, which are read once per process"""
    out, todo, seen = dict(classes(text)), re.findall(r'^#include "([^"]+)"', text, re.M), set()
    while todo:
        p = todo.pop()
        if p in seen:
            continue
        seen.add(p)
        if p not in _classes:
            f = INCLUDE / p
            t = f.read_text(errors="replace") if f.is_file() else ""
            _classes[p], _incs[p] = classes(t), re.findall(r'^#include "([^"]+)"', t, re.M)
        for k, v in _classes[p].items():
            out.setdefault(k, v)
        todo += _incs[p]
    return out


def member(db, t, name):
    """(type, array?) of member NAME of the class or pointer type T, or None"""
    fixed = t.startswith("const ")
    t = re.sub(r"\bconst\b|[*&]", "", t).strip().split("::")[-1]
    for _ in range(6):
        if t not in db:
            return None
        base, own = db[t]
        if name in own:
            q, arr = own[name]
            return ("const " + q if fixed and arr and not q.startswith("const ") else q), arr
        t = (base or "").split("::")[-1]
    return None


def heads(S):
    """for (T i = ..) declares a local too: srctree lists only declarations that are statements"""
    for st in S.stmts:
        if st.kind != "for" or S.s[st.a + 1] != "(":
            continue
        n = st.a + 2
        while S.k[n] == "id" or S.s[n] == "*":
            n += 1
        v = S.s[n - 1]
        if n - st.a > 3 and S.s[n] == "=" and S.k[n - 1] == "id" and v not in S.loc:
            t = " ".join(S.s[st.a + 2:n - 1])
            S.loc[v] = (t, "*" in t, False, st)
            S.uses[v] = [q for q, x in enumerate(S.s) if x == v and S.k[q] == "id" and S.s[q - 1] not in (".", "->", "::")]
    return S


def param(t, name):
    return "%s%s" % (t if t[-1] in "*&" else t + " ", name)


def paths(S, a, b, db, inside):
    """[(first, end, type, array?, set here?, (end, type) of the object it is a member of)] of the locals from outside read in [a, b),
    each with its longest chain of members; None when one of them has no type"""
    out, n = [], a
    while n < b:
        x = S.s[n]
        if x == "M2C_FIELD" and S.s[n + 1] == "(":
            e = S.close[n + 1]
            cs = [q for q in range(n + 2, e) if S.s[q] == "," and not any(o < q < S.close[o] for o in S.close if n + 1 < o < e)]
            if len(cs) == 2 and S.s[cs[1] - 1] == "*" and cs[0] == n + 3 and S.s[n + 2] in S.loc and S.s[n + 2] not in inside:
                v = n + 2
                out.append((n, e + 1, " ".join(S.s[cs[0] + 1:cs[1] - 1]).replace(" *", "*").replace("*", " *", 1), False, S.s[e + 1] in SET | {"++", "--"} or S.s[n - 1] in ("&", "++", "--"), (v, v + 1, S.loc[S.s[v]][0])))
                n = e + 1
                continue
        if S.k[n] != "id" or x not in S.loc or x in inside or S.s[n - 1] in (".", "->", "::"):
            n += 1
            continue
        t, _, arr, _ = S.loc[x]
        e, up = n + 1, None
        while S.s[e] in (".", "->") and S.k[e + 1] == "id" and S.s[e + 2] != "(":
            m = member(db, t, S.s[e + 1])
            if m is None:
                return None
            up, (t, arr), e = (n, e, t), m, e + 2
            if arr > 1:
                return None
        out.append((n, e, t, arr, S.s[e] in SET | {"++", "--"} or S.s[n - 1] in ("&", "++", "--"), up))
        n = e
    return out


def region(S, items, db, text, deep, name):
    """(edit, definition) of the statements ITEMS as an inline. DEEP: the members go in as arguments, not the objects that hold them"""
    a, b = items[0].a, items[-1].b
    if any(S.s[n] in ("return", "goto", "this", "static") for n in range(a, b)) or S.free(a, b) or S.haslabel(a, b):
        return None
    inside = {v for v in S.loc if S.loc[v][3] is not None and a <= S.loc[v][3].a < b}
    if any(not a <= n < b for v in inside for n in S.uses.get(v, ())) or any(len(S.decls.get(v, ())) > 1 for v in inside):
        return None
    moved = []
    for v, (t, _, arr, decl) in S.loc.items():      # T v; above, set first and used here only: its declaration goes along
        ns = [n for n in S.uses.get(v, ()) if decl is None or not decl.a <= n < decl.b]
        if decl is not None and v not in inside and ns and not arr and "&" not in t and all(a <= n < b for n in ns) and S.s[ns[0] + 1] == "=" and v not in S.addr \
                and len(S.decls.get(v, ())) == 1 and S.s[S.decls[v][0][0] + 1] in (";", ","):
            moved.append(v)
    inside |= set(moved)
    if any(a <= n < b for v in S.loc if v not in inside for n in written(S, v)):
        return None
    ps = paths(S, a, b, db, inside)
    if not ps:
        return None
    stores = [st.b for st in S.stmts if a <= st.a and st.b <= b and st.kind == "simple" and S.f(st).stores]
    first = min(stores, default=b)
    args, edits = {}, []
    for n, e, t, arr, sets, up in ps:
        if up and (sets or not deep):               # the object, by pointer
            lo, hi, ut = up
            if ut.endswith("*"):
                key, pt, new = S.text(lo, hi), ut, None
            elif S.s[lo] in S.loc and hi - lo > 1 and S.s[n] != "M2C_FIELD":
                key, pt, new = "&" + S.text(lo, hi), ut + " *", "->"
            else:
                return None
            nm = args.setdefault(key, (pt, fresh(text + " ".join(q[1] for q in args.values()), "obj")))[1]
            edits.append((lo, hi + (new is not None), nm + (new or "")))
            continue
        if up is None and sets or arr and S.s[e] != "[":
            return None
        if up and n >= first:                       # read behind a store: the argument would be read too early
            return None
        if arr:
            pt = t + " *"
        elif t.endswith("*") or SCALAR.match(t) or t.endswith("&"):
            pt = t
        else:
            pt = t + " &"
        key = S.text(n, e)
        stem = re.sub(r"^m_", "", S.s[e - 1]).lower() if S.k[e - 1] == "id" else "val"
        nm = args.setdefault(key, (pt, fresh(text + " ".join(q[1] for q in args.values()), (stem if stem[:1].isalpha() else "val") + "_")))[1]
        edits.append((n, e, nm))
    if not 0 < len(args) <= 5:
        return None
    body, pos = [], a
    for lo, hi, w in sorted(edits):
        if lo < pos:
            return None
        body += S.s[pos:lo] + [w]
        pos = hi
    body = " ".join(["%s;" % param(S.loc[v][0], v) for v in moved] + body + S.s[pos:b]).replace("-> *", "->*")
    d = "static __forceinline void %s(%s) { %s }" % (name, ", ".join(param(t, v) for t, v in args.values()), body)
    return (a, b, "%s(%s);" % (name, ", ".join(args))), d


def partfn(S, hot, text):
    db, seen, name = None, set(), fresh(text, "Part")
    for st in S.stmts:
        if not st.up.braces or st.kind in ("jump", "label", "pp") or not hot(st.a, st.b):
            continue
        for size in (1, 2, 3):
            run = st.up.items[st.i:st.i + size]
            if len(run) < size or any(x.kind in ("jump", "label", "pp") for x in run) or size == 1 and st.kind == "simple" and not S.f(st).stores \
                    or not any("->" in S.s[x.a:x.b] or "." in S.s[x.a:x.b] or "M2C_FIELD" in S.s[x.a:x.b] for x in run):
                continue
            if db is None:
                db = known(text)
            for deep in (True, False):
                r = region(S, run, db, text, deep, name)
                if r and r[1] not in seen:
                    seen.add(r[1])
                    yield "%d%s %s" % (size, "d" if deep else "", S.text(run[0].a, run[-1].b)[:50]), [r[0]], [r[1]]
                    # the caller asks for null too: if (p != 0) Set(p, v);
                    if size == 1 and st.kind == "if" and re.match(r"if \( \w+ != 0 \)", " ".join(S.s[st.a:st.a + 6])):
                        yield "asked " + S.text(st.a, st.b)[:50], [(st.a, st.b, "if (%s != 0) { %s }" % (S.s[st.a + 2], r[0][2]))], [r[1]]


def value(S, spans, ret, db, text, name, how, lits):
    """an inline for a value made of the stretches SPANS"""
    ps = []
    for lo, hi in spans:
        q = paths(S, lo, hi, db, ())
        if q is None:
            return None
        ps += q
    if not ps or any(p[4] for p in ps) or any(S.s[n] == "this" for lo, hi in spans for n in range(lo, hi)):
        return None
    args, edits = {}, []
    for n, e, t, arr, _, up in ps:
        if arr or not (t.endswith("*") or SCALAR.match(t)):
            return None
        stem = re.sub(r"^m_", "", S.s[e - 1]).lower() if S.k[e - 1] == "id" else "val"
        nm = args.setdefault(S.text(n, e), (t, fresh(text + " ".join(q[1] for q in args.values()), (stem if stem[:1].isalpha() else "val") + "_")))[1]
        edits.append((n, e, nm))
    if lits:
        for n in (n for lo, hi in spans for n in range(lo, hi)):
            if S.k[n] == "num" and littype(S.s[n]) and not any(lo <= n < hi for lo, hi, _ in edits):
                nm = fresh(text + " ".join(q[1] for q in args.values()), "num")
                args["%s/*%d*/" % (S.s[n], n)] = (("u32" if ret in ("u32", "uint") else littype(S.s[n])), nm)
                edits.append((n, n + 1, nm))
    if not 0 < len(args) <= 5:
        return None
    word = lambda lo, hi: " ".join(w for n in range(lo, hi) for w in [next((x for p, q, x in edits if p == n), None if any(p < n < q for p, q, _ in edits) else S.s[n])] if w)   # noqa: E731
    d = "static __forceinline %s %s(%s) { %s }" % (ret, name, ", ".join(param(t, v) for t, v in args.values()), how(word))
    return "%s(%s)" % (name, ", ".join(re.sub(r"/\*\d+\*/", "", x) for x in args)), d


def ternary(S, a, b):
    """(sig of ?, sig of :) of the outer ?: of [a, b), or None"""
    n, q = a, None
    while n < b:
        if S.s[n] == "?":
            q = n if q is None else q
        elif S.s[n] == ":" and q:
            return q, n
        n = S.close.get(n, n) + 1
    return None


def returned(text):
    """the return type of the function of the draft"""
    m = [x for x in re.finditer(r'(?m)^(?:extern "C" )?((?:const )?[A-Za-z_]\w*(?: ?\*+)?)\s*(?:__softfp )?\b(sub_\w+)\([^;{}]*\)\s*\{', text)]
    return m[-1][1].strip() if m else None


def one(S, li):
    """the only plain statement of the list, as (name set or 'return', first sig of the value, end), or None"""
    if len(li.items) != 1:
        return None
    x = li.items[0]
    if x.kind == "simple" and S.k[x.a] == "id" and S.s[x.a] in S.loc and S.s[x.a + 1] == "=":
        return S.s[x.a], x.a + 2, x.b - 1
    if x.kind == "jump" and S.s[x.a] == "return" and x.b - x.a > 2:
        return "return", x.a + 1, x.b - 1
    return None


def valfn(S, hot, text):
    db, name, ret = None, fresh(text, "Value"), getattr(S, "ret", None) or returned(text)
    for st in S.stmts:
        if not st.up.braces or not hot(st.a, st.b):
            continue
        s = S.s
        if st.kind == "ifelse" and len(st.lists) == 2:
            p, q = one(S, st.lists[0]), one(S, st.lists[1])
            if not p or not q or p[0] != q[0] or p[0] in s[st.a + 1:S.close[st.a + 1]]:
                continue
            t = ret if p[0] == "return" else S.loc[p[0]][0]
            c = (st.a + 2, S.close[st.a + 1])
            spans = [c, p[1:], q[1:]]
            head = "return " if p[0] == "return" else p[0] + " = "
        elif st.kind == "jump" and s[st.a] == "return" and st.b - st.a > 4:
            t, spans, head = ret, [(st.a + 1, st.b - 1)], "return "
        elif st.kind == "simple" and "=" in s[st.a:st.b] and st.b - st.a > 6:
            n = s.index("=", st.a, st.b)
            v = s[n - 1]
            if v not in S.loc or not (n - 1 == st.a or S.loc[v][3] is st) or S.loc[v][2]:
                continue
            t, spans, head = S.loc[v][0], [(n + 1, st.b - 1)], S.text(st.a, n + 1) + " "
        else:
            continue
        a, b = spans[0][0], spans[-1][1]
        if not t or not (SCALAR.match(t) or t.endswith("*")) or any(S.k[n] == "id" and s[n + 1] == "(" and s[n] != "M2C_FIELD" for lo, hi in spans for n in range(lo, hi)) or any(s[n] in SET | {"++", "--"} for lo, hi in spans for n in range(lo, hi)):
            continue
        if len(spans) == 1 and not any(s[n] in OPER and n > a and (S.k[n - 1] != "op" or s[n - 1] in (")", "]")) and s[n + 1] not in (")", ",") for n in range(a, b)):
            continue                            # a plain read is no helper
        if db is None:
            db = known(text)
        forms = []
        if len(spans) == 3:
            forms = [lambda w: "return %s ? %s : %s;" % tuple(w(*x) for x in spans), lambda w: "if (%s) return %s; return %s;" % tuple(w(*x) for x in spans)]
        elif ternary(S, a, b):
            two, dots = ternary(S, a, b)
            forms = [lambda w: "return %s;" % w(a, b), lambda w: "if (%s) return %s; return %s;" % (w(a, two), w(two + 1, dots), w(dots + 1, b))]
        else:
            forms = [lambda w: "return %s;" % w(a, b), lambda w: "%s = %s; return r;" % (param(t, "r"), w(a, b))]
        for lits in (False, True):
            for i, how in enumerate(forms):
                r = value(S, spans, t, db, text, name, how, lits)
                if r:
                    yield "%d%d %s" % (lits, i, S.text(st.a, st.b)[:50]), [(st.a, st.b, "%s%s;" % (head, r[0]))], [r[1]]


def sidesfn(S, hot, text):
    db, name = None, fresh(text, "Same")
    for st in S.stmts:
        if st.kind not in ("if", "ifelse", "while") or S.s[st.a + 1] != "(":
            continue
        lo, end = st.a + 2, S.close[st.a + 1]
        cuts, n = [lo], lo
        while n < end:
            if S.s[n] in ("&&", "||"):
                cuts.append(n + 1)
            n = S.close.get(n, n) + 1
        for a, b in zip(cuts, [c - 1 for c in cuts[1:]] + [end]):
            while S.s[a] == "(" and S.close[a] == b - 1:
                a, b = a + 1, b - 1
            n, op = a, []
            while n < b:
                if S.s[n] in ("==", "!=", "<", ">", "<=", ">="):
                    op.append(n)
                n = S.close.get(n, n) + 1
            if len(op) != 1 or not any(S.k[n] == "id" and S.s[n + 1] == "(" and S.s[n] != "M2C_FIELD" for n in range(a, b)) or S.k[op[0] + 1] == "num" and op[0] + 2 == b:
                continue
            if any(S.s[n] in SET for n in range(a, b)):
                continue
            used = sorted({v for v in S.loc for n in S.uses.get(v, ()) if a <= n < b}, key=lambda v: min(n for n in S.uses[v] if n >= a))
            if not 0 < len(used) <= 4 or any(S.loc[v][2] or v in S.addr or "&" in S.loc[v][0] for v in used):
                continue
            x, y = "u32 lhs = %s;" % S.text(a, op[0]), "u32 rhs = %s;" % S.text(op[0] + 1, b)
            for two in (x + " " + y, y + " " + x):
                yield S.text(a, b)[:50], [(a, b, "%s(%s)" % (name, ", ".join(used)))], ["static __forceinline bool %s(%s) { %s return lhs %s rhs; }" % (
                    name, ", ".join(param(S.loc[v][0], v) for v in used), two, S.s[op[0]])]


def retkeep(S, hot, text):
    t = getattr(S, "ret", None) or returned(text)
    if not t or not SCALAR.match(t):
        return
    for st in S.stmts:
        if st.kind != "jump" or S.s[st.a] != "return" or st.b - st.a != 3 or S.k[st.a + 1] != "num" or not st.i or not st.up.braces:
            continue
        for back in range(1, 5):
            if st.i < back or st.up.items[st.i - back].kind in ("label", "jump", "pp"):
                break
            x = st.up.items[st.i - back]
            nm = fresh(text, "ret")
            ps = paths(S, x.a, x.b, known(text), ()) if x.kind == "simple" else None
            for n, _, _, _, sets, up in ps or ():       # self->a->b = v;  the object self->a read before the constant
                if n == x.a and sets and up and up[1] - up[0] > 1 and up[2].endswith("*"):
                    ob = fresh(text, "work")
                    yield "%s %d object" % (S.s[st.a + 1], back), [(x.a, x.a, "%s = %s;\nconst %s %s = %s;\n" % (param(up[2], ob), S.text(up[0], up[1]), t, nm, S.s[st.a + 1])),
                                                                (up[0], up[1], ob), (st.a + 1, st.a + 2, nm)], []


def falls(S, st, last):
    """does the end of ST lead straight to LAST, the last statement of the outer list?"""
    while True:
        it = st.up.items
        nx = it[st.i + 1] if st.i + 1 < len(it) else None
        if nx is last:
            return True
        if nx is not None:
            if nx.kind != "jump" or S.s[nx.a] != "break":
                return False
            st = st.up.up
            while st is not None and st.kind not in ("for", "while", "do", "switch"):
                st = st.up.up
        else:
            st = st.up.up
            if st is not None and st.kind in ("for", "while", "do"):
                return False
        if st is None:
            return False


def retinto(S, hot, text):
    it = S.root.items
    if not it or it[-1].kind != "jump" or S.s[it[-1].a] != "return" or it[-1].b - it[-1].a != 3 or S.s[it[-1].a + 1] not in S.loc:
        return
    v, last = S.s[it[-1].a + 1], it[-1]
    if v in S.addr or S.loc[v][3] is None:
        return
    edits, some = [], []
    for st in S.stmts:
        if st.kind == "simple" and S.s[st.a] == v and S.s[st.a + 1] == "=" and falls(S, st, last) and st.up.braces:
            nx = st.up.items[st.i + 1] if st.i + 1 < len(st.up.items) else None
            drop = nx is not None and nx is not last
            some.append((st.a, nx.b if drop else st.b, "return %s;" % S.text(st.a + 2, st.b - 1)))
    if some:
        yield "%s all %d" % (v, len(some)), some, []
        for e in some[:6] if len(some) > 1 else ():
            yield "%s one" % v, [e], []


def tern(S, hot, text):
    for st in S.stmts:
        if not st.up.braces:
            continue
        if st.kind == "ifelse" and len(st.lists) == 2:
            p, q = one(S, st.lists[0]), one(S, st.lists[1])
            if p and q and p[0] == q[0]:
                c = S.text(st.a + 1, S.close[st.a + 1] + 1)
                yield "to ?: " + c[:40], [(st.a, st.b, "%s %s ? %s : %s;" % ("return" if p[0] == "return" else p[0] + " =", c, S.text(*p[1:]), S.text(*q[1:])))], []
        elif st.kind == "jump" and S.s[st.a] == "return" and ternary(S, st.a + 1, st.b - 1):
            q, r = ternary(S, st.a + 1, st.b - 1)
            c, x, y = S.text(st.a + 1, q), S.text(q + 1, r), S.text(r + 1, st.b - 1)
            yield "if " + c[:40], [(st.a, st.b, "if (%s) { return %s; }\nreturn %s;" % (c, x, y))], []
            yield "if not " + c[:40], [(st.a, st.b, "if (%s) { return %s; }\nreturn %s;" % (S.neg((st.a + 1, q)), y, x))], []


def basevar(S, hot, text):
    db, glob = None, None
    for n in range(1, len(S.s) - 3):
        if S.s[n] not in (".", "->") or S.k[n + 1] != "id" or S.s[n + 2] != "[" or S.k[n - 1] != "id" or S.s[n - 2] in (".", "->", "::"):
            continue
        st = next(iter(S.by_token(n)), None)
        if st is None or st.kind != "simple" or not st.up.braces or any(S.loc[v][3] is st for v in S.loc):
            continue
        db = known(text) if db is None else db
        root = S.s[n - 1]
        if root in S.loc:
            t = S.loc[root][0]
        else:
            if glob is None:
                glob = text + "\n" + "\n".join((INCLUDE / p).read_text(errors="replace") for p in re.findall(r'^#include "([^"]+)"', text, re.M) if (INCLUDE / p).is_file())
            m = re.search(r"(?m)^\s*extern\s+(?:\"C\"\s+)?((?:const )?\w+)\s+%s;" % re.escape(root), glob)
            if not m:
                continue
            t = m[1]
        m = member(db, t, S.s[n + 1])
        if not m or m[1] > 1 or not m[1] and not m[0].endswith("*"):
            continue
        nm = fresh(text, "list")
        yield S.text(n - 1, n + 2), [(st.a, st.a, "%s = %s;\n" % (param(m[0] + (" *" if m[1] else ""), nm), S.text(n - 1, n + 2))), (n - 1, n + 2, nm)], []


def spots(text, m):
    """[(start of the name, behind the bracket, its close)] of the calls of helper M, or None"""
    out = []
    for q in re.finditer(r"(?<![\w.>:])%s\(" % re.escape(m.group(1)), text):
        if m.start() <= q.start() < m.end():
            continue
        e = close(text, q.end() - 1)
        if e < 0:
            return None
        out.append((q.start(), q.end(), e))
    return out


def hclone(text):
    for m in HELPER.finditer(text):
        ps, cs, end = commas(m.group(2)), spots(text, m), close(text, m.end() - 1) + 1
        if not cs or len(cs) > 8 or any(c[0] < end for c in cs) or not ps[0]:
            continue
        for i, p in enumerate(ps):
            v = re.search(r"(\w+)$", p)
            vals = [commas(text[a:e]) for _, a, e in cs]
            if not v or any(len(x) != len(ps) or not littype(x[i]) for x in vals):
                continue
            kinds = list(dict.fromkeys(x[i] for x in vals))
            body = text[m.end():end]
            if len(kinds) > 4 or re.search(r"\b%s\s*(?:=[^=]|[-+*/|&^]=|\+\+|--)|(?:[(,=!&|?:;{]|\breturn)\s*&\s*%s\b" % (v[1], v[1]), body):
                continue
            names, defs = {}, []
            for j, k in enumerate(kinds):
                names[k] = m.group(1) if len(kinds) == 1 else fresh(text, m.group(1) + "_")[:-1] + str(j + 1)
                head = text[m.start():m.start(1)] + names[k] + "(" + (", ".join(ps[:i] + ps[i + 1:]) or "void") + ")"
                defs.append(head + " {" + re.sub(r"\b%s\b" % v[1], k, body))
            new = text
            for (s, a, e), x in sorted(zip(cs, vals), reverse=True):
                new = new[:s] + names[x[i]] + "(" + ", ".join(x[:i] + x[i + 1:]) + new[e:]
            yield "%s %s" % (m.group(1), v[1]), new[:m.start()] + "\n".join(defs) + new[end:]


INNER = ("valfn", "sidesfn", "retkeep", "retinto", "tern", "basevar")
BARE = ("retinto", "tern")          # these came with the //@flags line taken away


def inner(kind, text):
    """the moves of INNER in the bodies of the draft's inline helpers"""
    import srctree
    for m in HELPER.finditer(text):
        e = close(text, m.end() - 1)
        ps = [(q[2], q[1].strip()) for q in (re.match(r"(.*?[\s*&])(\w+)$", p) for p in commas(m.group(2))) if q]
        try:
            S = heads(srctree.Src(text[m.end():e], ps))
        except (ValueError, IndexError, KeyError):
            continue
        S.ret = re.sub(r"^static (?:__forceinline|inline) ", "", text[m.start():m.start(1)]).strip()
        for label, edits, add in globals()[kind](S, lambda a, b: 1, text):
            body = S.edits_(edits)
            if body is not None:
                yield "%s: %s" % (m.group(1), label), text[:m.start()] + "".join(d + "\n" for d in add) + text[m.start():m.end()] + body + text[e:]


def texts(kind, row, st):
    """[(label, whole text)] of the state's text"""
    import srctree
    if kind == "hclone":
        return [x for x, _ in zip(hclone(st.text), range(LIMIT))]
    S = heads(st.S) if hasattr(st, "S") else None        # a probe of whole text has no tree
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
    out += [x for x, _ in zip(inner(kind, st.text), range(LIMIT))] if kind in INNER else []
    if kind in BARE and st.text.startswith("//@flags:"):
        out += [(label + ", no flags", t.split("\n", 1)[1]) for label, t in out if t.startswith("//@flags:")]
    return out
