"""argorder (g6t785): the order in which armcc 4.1 sets up constant call arguments, as a variants module.

Measured with the real compiler (grids $G6_ROOT/tmp/g6t785/x1.py x2.py, -O3 -Otime):
  * literal arguments of one call are materialised LAST PARAMETER FIRST, whatever their register class:
        t3(p->m, 3, 1)            ->  mov r2,#1 ; mov r1,#3          tf(m, 0, 1.0f) -> vldr s0 ; mov r1,#0
        (the same through a by-value inline wrapper, default arguments, enums, static const, member calls)
  * a constant that lives in a named local (or reaches the call through an inline wrapper that takes const
    references / copies its parameters to locals) is a virtual register of its own: those come out FIRST, in
    declaration order, the remaining literals after them, again last parameter first:
        int a = 3; t3(p->m, a, 1) ->  mov r1,#3 ; mov r2,#1          int b = 1; t3(p->m, 3, b) -> mov r2,#1 ; mov r1,#3
  * so 'mov r1 ; mov r2' (ascending) in the game where the draft has 'mov r2 ; mov r1' means named constants (or a
    reference wrapper) in the game's source, the reverse means the draft names a constant the game wrote inline;
    an integer constant before a vldr means the float parameter stands before the integer one in the callee.
Census (tmp/g6t785/census3.py, 6 lines before each bl): game 14.5% ascending sites on differ rows, drafts 11.2%;
1,221 differ rows have a different number of non-descending sites than the game (649 game more, 572 draft more).

variants(text) -> [(label, text)]   (bucketrun / beam / variants module)
  s<i>.asc     call i: every literal argument becomes a local declared just before the statement, first parameter first
  s<i>.k<j>    call i with 3+ literals: only literal j is named (it then comes out first)
  all.asc      every call with 2+ literals
  inl.<name>   a local set once to a literal and passed to a call is written as the literal again; inl.all
  fsw.<callee>.last / .mid   float parameters of a prototype moved after the integer ones / right after the first
                             parameter (prototype and call sites; register assignment is unchanged)
  cref.s<i> / cref.all       the literal of store i ('LHS = LIT;') bound to a const reference first:
                             'T const &c0 = LIT; LHS = c0;' (no braces). Scratch constants of independent stores take r3, r2,
                             r1 in statement order ('p->q->e = 5; p->b = 1;' -> mov r2,#5; mov r1,#1); a constant that
                             went through a const T & parameter of an inlined setter is a virtual register of its own
                             and is coloured first ('mov r1,#5; mov r2,#1', grids tmp/g6t785/x4.py t5, x5.py u1-u4).
                             T is read from the store (M2C_FIELD(p, T *, off) / *(T *)(..)), else the literal's type
  python3 -I tools/g6/argorder.py FILE        # print the labels of a draft's variants
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
NUM = re.compile(r"^(0[xX][0-9a-fA-F]+|\d+(\.\d*)?([eE][-+]?\d+)?|\.\d+)[uUlLfF]*$")
PROTO = re.compile(r'^(?:extern\s+"C"\s+|static\s+|inline\s+)*[A-Za-z_][\w:<> \t\*&]*?\b([A-Za-z_]\w*)[ \t]*\(([^(){};]*)\)[ \t]*;', re.M)
PLAIN_INT = {"int", "s32", "u32", "uint", "undefined4", "long", "ulong", "unsigned", "signed", "s16", "u16", "short", "ushort",
             "s8", "u8", "char", "byte", "undefined1", "undefined2", "undefined", "bool", "size_t"}
FLOATS = {"f32", "float"}
MAX_SITES = 8


def _close(text, i):
    """index of the bracket closing text[i] (no string/comment awareness: drafts have none in code), or None"""
    o = text[i]
    c = {"(": ")", "{": "}", "[": "]"}[o]
    d = 0
    for j in range(i, len(text)):
        if text[j] == o:
            d += 1
        elif text[j] == c:
            d -= 1
            if d == 0:
                return j
    return None


def bodies(text):
    """[(symbol, body start, body end)] of every //! function of a draft (inside its braces)"""
    out = []
    for where, sym in MARK.findall(text):
        for m in re.finditer(r"\b%s\s*\(" % re.escape(sym), text):
            k = _close(text, m.end() - 1)
            if k is None:
                continue
            j = k + 1
            while j < len(text) and text[j] in " \t\r\n":
                j += 1
            if j < len(text) and text[j] == "{":
                e = _close(text, j)
                if e:
                    out.append((sym, j + 1, e))
                break
    return out


def _ptype(p):
    """the type of one prototype parameter text, or None when it is not a plain value type"""
    p = p.strip()
    if not p or p == "..." or "(" in p or "[" in p or "&" in p:
        return None
    m = re.match(r"^(.*\*)\s*[A-Za-z_]\w*$", p)
    if m:
        return m.group(1).strip()
    ts = p.split()
    if len(ts) >= 2 and re.match(r"[A-Za-z_]\w*$", ts[-1]) and ts[-2] not in ("unsigned", "signed", "const", "long", "short", "struct", "volatile") \
            and ts[-1] not in PLAIN_INT | FLOATS:
        return " ".join(ts[:-1])
    return p


def protos(text, skip=()):
    """{callee: (match, [parameter texts])} of the prototypes outside the bodies in skip [(a, e)]"""
    out = {}
    for m in PROTO.finditer(text):
        if any(a <= m.start() < e for a, e in skip):
            continue
        ps = [x.strip() for x in m.group(2).split(",")] if m.group(2).strip() not in ("", "void") else []
        out.setdefault(m.group(1), (m, ps))
    return out


def literal(b, x, y):
    """the default type of the literal argument at sig [x, y), or None"""
    s = b.s[x:y]
    if len(s) == 2 and s[0] == "-":
        s = s[1:]
    if len(s) != 1:
        return None
    t = s[0]
    if t in ("true", "false"):
        return "bool"
    if not NUM.match(t):
        return None
    hexa = t[:2].lower() == "0x"
    if not hexa and (("." in t) or ("e" in t.lower()) or t[-1] in "fF"):
        return "float" if t[-1] in "fF" else "double"
    try:
        v = int(re.sub(r"[uUlL]+$", "", t), 0)
    except ValueError:
        return None
    return "unsigned int" if (v > 0x7FFFFFFF or "u" in t.lower()) and y - x == 1 else "int"


M2CF = "M2C_FIELD"


def load_type(b, x, y):
    """the type of the load expression at sig [x, y): M2C_FIELD(p, T *, off) or *(T *)(..); None otherwise"""
    s = b.s[x:y]
    if len(s) >= 8 and s[0] == M2CF and s[1] == "(" and b.close.get(x + 1) == y - 1:
        depth, cuts = 0, []
        for k in range(x + 2, y - 1):
            t = b.s[k]
            if t in "([" and b.k[k] == "op":
                depth += 1
            elif t in ")]" and b.k[k] == "op":
                depth -= 1
            elif t == "," and depth == 0:
                cuts.append(k)
        if len(cuts) != 2:
            return None
        ty = b.s[cuts[0] + 1:cuts[1]]
        if len(ty) < 2 or ty[-1] != "*" or any(t in ("(", ")", "[", "&") for t in ty):
            return None
        return " ".join(ty[:-1]).replace(" *", " *")
    if len(s) >= 6 and s[0] == "*" and s[1] == "(":
        c = b.close.get(x + 1)
        if c is None or c + 1 >= y or b.s[c + 1] != "(" or b.close.get(c + 1) != y - 1:
            if c is None or c + 2 != y or b.k[c + 1] != "id":
                return None
        ty = b.s[x + 2:c]
        if len(ty) < 2 or ty[-1] != "*" or any(t in ("(", ")", "[", "&") for t in ty) or ty[0] == "code":
            return None
        return " ".join(ty[:-1])
    return None


def calls(b):
    """[(name sig, close sig, [(x, y)] argument sig ranges)] of the calls of a body, in text order"""
    import cxxmut
    out = []
    for n in range(len(b.s) - 1):
        if not (b.k[n] == "id" and b.s[n + 1] == "(" and b.k[n + 1] == "op" and (n + 1) in b.close):
            continue
        if b.s[n] in cxxmut.KEYWORDS or b.s[n] in cxxmut.INTISH or b.s[n] == "sizeof":
            continue
        ce = b.close[n + 1]
        depth, start, args = 0, n + 2, []
        for k in range(n + 2, ce + 1):
            x = b.s[k]
            if k == ce or (x == "," and depth == 0):
                args.append((start, k))
                start = k + 1
            elif x in "([{" and b.k[k] == "op":
                depth += 1
            elif x in ")]}" and b.k[k] == "op":
                depth -= 1
        if len(args) == 1 and args[0][0] == args[0][1]:
            args = []
        out.append((n, ce, args))
    return out


def statement(b, n):
    """(start sig, end sig after ';', is a declaration, has an item) of the statement holding sig n; None inside
    a condition / loop header"""
    j, depth = n - 1, 0
    while j >= 0:
        x, op = b.s[j], b.k[j] == "op"
        if op and x in ")]":
            depth += 1
        elif op and x in "([":
            if depth == 0:
                if x == "(" and j > 0 and b.s[j - 1] in ("if", "while", "for", "switch"):
                    return None
            else:
                depth -= 1
        elif depth == 0 and (op and x in (";", "{", "}") or x == "else" or x == "do"):
            break
        elif depth == 0 and op and x == ":" and not (j > 0 and "?" in b.s[max(0, j - 12):j]):
            break
        elif depth == 0 and op and x == ")":
            pass
        j -= 1
    st = j + 1
    # 'if (c) stmt': the scan above stopped at nothing between ')' and the statement; cut at the header's ')'
    k, depth = n - 1, 0
    while k >= st:
        x, op = b.s[k], b.k[k] == "op"
        if op and x == ")":
            o = next((a for a, c in b.close.items() if c == k), None)
            if o is not None and o > 0 and b.s[o - 1] in ("if", "while", "for", "switch") and o - 1 >= st:
                st = k + 1
                break
            if o is not None:
                k = o
        k -= 1
    e, depth = n, 0
    while e < len(b.s):
        x, op = b.s[e], b.k[e] == "op"
        if op and x in "([{":
            depth += 1
        elif op and x in ")]}":
            depth -= 1
            if depth < 0:
                return None
        elif op and x == ";" and depth == 0:
            break
        e += 1
    if e >= len(b.s) or st > n:
        return None
    it = next((i for i in b.items if i["a"] == st), None)
    return st, e + 1, bool(it and it["decl"]), it is not None


def _fresh(b, used, stem="k"):
    for i in range(200):
        nm = "%s%d" % (stem, i)
        if nm not in used and nm not in b.s:
            used.add(nm)
            return nm
    return None


def hoist_edit(b, site, pro, pick, used):
    """the edit [(a, e, text)] naming the literals pick (indexes into the site's literal list; None = all) of one
    call before its statement, or None"""
    n, ce, args = site
    st = statement(b, n)
    if not st:
        return None
    lits = []
    ps = pro.get(b.s[n], (None, None))[1]
    for i, (x, y) in enumerate(args):
        ty = literal(b, x, y)
        if not ty:
            continue
        if ps is not None and len(ps) == len(args):
            pt = _ptype(ps[i])
            if pt is None and ps[i].strip() != "...":
                continue
            ty = pt or ty
        lits.append((x, y, ty))
    if len(lits) < 2:
        return None
    chosen = lits if pick is None else [lits[i] for i in pick if i < len(lits)]
    if not chosen:
        return None
    decls, ch = [], []
    for x, y, ty in chosen:
        nm = _fresh(b, used)
        if not nm:
            return None
        decls.append("%s %s = %s;" % (ty, nm, b.text(x, y)))
        ch.append((x, y, nm))
    a, e, isdecl, _ = st
    if isdecl:
        return ch + [(a, a, " ".join(decls) + " ")], len(lits)
    return ch + [(a, a, "{ " + " ".join(decls) + " "), (e, e, " }")], len(lits)


def hoists(body, pro):
    """[(label, new body)]"""
    import cxxmut
    b = cxxmut.Body(body)
    if not b.blocks:
        return []
    out, allch, nall = [], [], 0
    used = set()
    sites = [s for s in calls(b) if sum(1 for x, y in s[2] if literal(b, x, y)) >= 2][:MAX_SITES]
    for i, s in enumerate(sites):
        r = hoist_edit(b, s, pro, None, set())
        if not r:
            continue
        ch, nl = r
        new = b.edits(ch)
        if new:
            out.append(("s%d.asc" % i, new))
        for j in range(min(nl - 1, 3)) if nl >= 3 else ():
            r2 = hoist_edit(b, s, pro, [j], set())
            new = r2 and b.edits(r2[0])
            if new:
                out.append(("s%d.k%d" % (i, j), new))
        r = hoist_edit(b, s, pro, None, used)
        if r:
            allch += r[0]
            nall += 1
    if nall >= 2:
        new = b.edits(allch)
        if new:
            out.append(("all.asc", new))
    # all.k<j> (g6t1168, DllKawaigariArrange:0x00003940): literal j alone named in EVERY call at once (the source
    # passed the same kind of id through a variable / wrapper at all of them; one call at a time does not show it)
    for j in range(3):
        ch, used_k, n = [], set(), 0
        for s in sites:
            r = hoist_edit(b, s, pro, [j], used_k)
            if r and r[1] > j:
                ch += r[0]
                n += 1
        new = n >= 2 and b.edits(ch)
        if new:
            out.append(("all.k%d" % j, new))
    return out


def inlines(body):
    """[(label, new body)]: locals written once, with a literal, and passed to a call"""
    import cxxmut
    b = cxxmut.Body(body)
    if not b.blocks:
        return []
    out, allch = [], []
    for name, (ty, it, blk) in b.decls.items():
        occ = [n for n in range(len(b.s)) if b.s[n] == name and cxxmut._free(b, n)]
        wr = [n for n in occ if (n + 1 < len(b.s) and (b.s[n + 1] in cxxmut.ASSIGN or b.s[n + 1] in ("++", "--")))
              or (n > 0 and b.s[n - 1] in ("++", "--", "&"))]
        if len(wr) != 1 or b.s[wr[0] + 1] != "=":
            continue
        w = wr[0]
        e = w + 2
        while e < len(b.s) and b.s[e] != ";":
            e += 1
        if e >= len(b.s) or not literal(b, w + 2, e) or "*" in ty or "[" in ty:
            continue
        indecl = it["a"] <= w < it["b"]
        if indecl and b.s[it["a"]:w] != list(ty) or not indecl and (it["b"] - it["a"] != len(ty) + 2 or b.s[it["b"] - 1] != ";"):
            continue
        if not indecl and not (w == 0 or b.s[w - 1] in (";", "{", "}")):
            continue
        reads = [n for n in occ if n != w and not (it["a"] <= n < it["b"] and not indecl)]
        if not reads or min(reads) < w or not any(b.s[n - 1] in ("(", ",") and b.s[n + 1] in (",", ")") for n in reads):
            continue
        lit = b.text(w + 2, e)
        tys = " ".join(ty)
        rep = lit if all(t in PLAIN_INT - {"bool", "u8", "s8", "char", "byte", "s16", "u16", "short", "ushort"} for t in ty) else "(%s)%s" % (tys, lit)
        ch = [(n, n + 1, rep) for n in reads]
        ch.append((it["a"], it["b"], "") if indecl else (w, e + 1, ""))
        if not indecl:
            ch.append((it["a"], it["b"], ""))
        new = b.edits(ch)
        if new:
            out.append(("inl.%s" % name, new))
            allch += ch
    if len(out) >= 2:
        new = b.edits(allch)
        if new:
            out.append(("inl.all", new))
    return out[:MAX_SITES + 1]


def crefs(body):
    """[(label, new body)]: the literal of a store statement 'LHS = LIT;' bound to a const reference first
    ('T const &k = LIT; LHS = k;': what an inlined setter taking const T & leaves). No braces around the pair: a
    block ends the temporary's life and armcc then schedules the store on its own (DllPssPlaySelect:0x00000340:
    braces 4 lines off, none 0)."""
    import cxxmut
    b = cxxmut.Body(body)
    if not b.blocks:
        return []
    sites = []
    for it in b.items:
        if it["kind"] != "simple" or it["decl"]:
            continue
        a, e = it["a"], it["b"]
        if any(b.k[k] == "id" and b.s[k + 1] == "(" and b.s[k] != M2CF and b.s[k] not in cxxmut.INTISH
               and b.s[k] not in cxxmut.KEYWORDS for k in range(a, e - 1)):
            continue                # a real call in the statement
        depth, eqs = 0, []
        for k in range(a, e):
            x = b.s[k]
            if b.k[k] == "op" and x in "([{":
                depth += 1
            elif b.k[k] == "op" and x in ")]}":
                depth -= 1
            elif depth == 0 and x in cxxmut.ASSIGN:
                eqs.append(k)
        if len(eqs) != 1 or b.s[eqs[0]] != "=" or b.s[e - 1] != ";" or eqs[0] == a:
            continue
        eq = eqs[0]
        lt = literal(b, eq + 1, e - 1)
        if not lt:
            continue
        ty = load_type(b, a, eq)
        if not ty and eq - a == 1:
            continue                # a plain local: no store
        sites.append((a, e, eq, ty or lt))
    out, allch, used = [], [], set()
    for i, (a, e, eq, ty) in enumerate(sites[:MAX_SITES]):
        def edit(names):
            nm = _fresh(b, names, "c")
            return [(a, e, "%s const &%s = %s; %s = %s;" % (ty, nm, b.text(eq + 1, e - 1), b.text(a, eq), nm))]
        new = b.edits(edit(set()))
        if new:
            out.append(("cref.s%d" % i, new))
        allch += edit(used)
    if len(sites) >= 2:
        new = b.edits(allch)
        if new:
            out.append(("cref.all", new))
    return out


def fswaps(text, a, e, pro):
    """[(label, new full text)]: float parameters of a called prototype moved (prototype and its call sites)"""
    import cxxmut
    b = cxxmut.Body(text[a:e])
    if not b.blocks:
        return []
    out = []
    cs = calls(b)
    for name in dict.fromkeys(b.s[c[0]] for c in cs):
        if name not in pro:
            continue
        m, ps = pro[name]
        ts = [_ptype(p) for p in ps]
        if len(ps) < 3 or any(t is None for t in ts):
            continue
        fl = [i for i, t in enumerate(ts) if t in FLOATS]
        if not fl or len(fl) == len(ps):
            continue
        rest = [i for i in range(len(ps)) if i not in fl]
        orders = {"last": rest + fl, "mid": rest[:1] + fl + rest[1:]}
        for lab, order in orders.items():
            if order == list(range(len(ps))):
                continue
            ch, ok = [], True
            for n, ce, args in cs:
                if b.s[n] != name:
                    continue
                if len(args) != len(ps):
                    ok = False
                    break
                ch.append((args[0][0], args[-1][1], ", ".join(b.text(*args[i]) for i in order)))
            if not ok or not ch:
                continue
            nb = b.edits(ch)
            if not nb:
                continue
            head = text[:m.start(2)] + ", ".join(ps[i] for i in order) + text[m.end(2):a]
            out.append(("fsw.%s.%s" % (name, lab), head + nb + text[e:]))
    return out[:4]


def variants(text):
    """the variants, each without the m2c prelude helpers nothing reaches (preludetrim, g6t762: an untrimmed draft
    whose code equals the game's is judged 'hack' for the #177-D of the unused helpers)"""
    try:
        import preludetrim
    except ImportError:
        return _variants(text)
    return [(lab, preludetrim.apply(new)) for lab, new in _variants(text)]


def _variants(text):
    out, seen = [], {text}
    bs = bodies(text)
    pro = protos(text, [(a, e) for _, a, e in bs])
    for sym, a, e in bs:
        body = text[a:e]
        for lab, nb in hoists(body, pro) + inlines(body) + crefs(body):
            new = text[:a] + nb + text[e:]
            if new not in seen:
                seen.add(new)
                out.append((lab, new))
        if a < min((m.start() for m, _ in pro.values()), default=a):
            continue
        for lab, new in fswaps(text, a, e, pro):
            if new not in seen:
                seen.add(new)
                out.append((lab, new))
    return out


if __name__ == "__main__":
    for lab, new in variants(Path(sys.argv[1]).read_text(encoding="utf-8", errors="replace")):
        print(lab)
        if "-v" in sys.argv:
            print(new[new.rfind("\n", 0, new.rfind("{", 0, len(new))):][-900:])
