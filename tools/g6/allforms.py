"""allforms.py (g6t8092): every combination of structure forms of one draft at once, not one step at a time.

  allforms.py run LIST OUT.json [--jobs 8] [--tries 600] [--cpu 90]   LIST: lines "WHERE<TAB>path"; OUT.json: one result per row
  allforms.py run PACK.json OUTDIR                                     the sweep's job (rows.jsonl + texts to offer)
  allforms.py offer OUTDIR

gotoforms.py keeps the nearest few bodies and changes them by one step; a finish that needs three forms together, each of them no
gain alone, is never reached. Here random compositions of its moves and of the moves below are made (switch <-> if chain, shared
case groups split or joined, && / || with an else split or joined, empty arm), each proved to be the same program by flowast.same,
and on top of a body the forms that need more than the function: a static inline helper for the tail, for a region or for a
condition, and a result variable. Those are right by construction (helper(), result()); they are not proved by flowast."""
import argparse
import itertools
import json
import os
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import flowast as F  # noqa: E402
import gotoforms as GF
import normforms  # noqa: E402

GOTO = re.compile(r"\bgoto\b")
PASS = ORIGIN = "allforms"
PASS_VERSION = 2        # passrecord.py: raise only when this tool can find something new
BATCH = 32


def blank(text):
    return re.sub(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])*'", lambda m: re.sub(r"[^\n]", " ", m.group()), text, flags=re.S)


def locate_goto(text):
    """locate() of the last function with a goto (it may be a static body behind the symbol's function)"""
    a, b = GF.function(text)
    t = blank(text)
    for m in reversed(list(re.finditer(r"([A-Za-z_]\w*)\s*\(", t[:a]))):
        if m.group(1) in ("if", "for", "while", "switch", "sizeof", "M2C_FIELD"):
            continue
        j = F.skip(t, m.end(), ")")
        if re.compile(r"\s*(?:const\s*)?\{").match(t, j + 1) and t.find("{", j) == a - 1:
            return locate(text, m.group(1)), m.group(1)
    raise F.Refuse("no header of the function with goto")


def locate(text, sym):
    """(start of the definition, start of its body, end of its body, return type, parameter text) of the function SYM"""
    t = blank(text)
    for m in re.finditer(r"(?<![\w.>])%s\s*\(" % re.escape(sym), t):
        j = F.skip(t, m.end(), ")")
        o = re.compile(r"\s*(?:const\s*)?\{").match(t, j + 1)
        if not o:
            continue
        a, d, i = o.end(), 1, o.end()
        while d and i < len(t):
            d += (t[i] == "{") - (t[i] == "}")
            i += 1
        # the definition starts at the last line before the name that begins in column 0
        head = [x.start() for x in re.finditer(r"(?m)^[A-Za-z_]", t[:m.start()]) if not re.match(r"(?:public|private|protected)\b", t[x.start():])][-1]
        ret = text[head:m.start()]
        ret = re.sub(r'\bextern\s*"C"|\bstatic\b|\binline\b|\bextern\b', " ", ret).strip()
        return head, a, i - 1, ret, text[m.end():j]
    raise F.Refuse("no function " + sym)


def locate_sym(text, sym):
    """(locate() of the definition of SYM, the source name it has there): a mangled symbol is looked up as Class::method"""
    err = None
    for name in normforms.source_names(sym):
        try:
            return locate(text, name), name
        except F.Refuse as e:
            err = e
    raise err


# ---------------------------------------------------------------- more moves, all proved by flowast.same
def groups(body):
    gs, cur = [], []
    for x in body:
        if x[0] == "case" and cur and cur[-1][0] != "case":
            gs.append(cur)
            cur = []
        cur.append(x)
    return gs + [cur] if cur else gs


EQ = re.compile(r"(.+?) == (-?(?:0x[0-9a-fA-F]+|\d+)[uU]?|'.'|[A-Z_]\w*(?:::\w+)*)\Z")


def chain(n):
    """(value, [(constant, arm)], else arm) of an if chain over one value, or None"""
    got, v = [], None
    while True:
        m = EQ.match(F.strip_par(n[1]))
        if not m or (v and m.group(1) != v) or re.search(r"&&|\|\||\+\+|--", m.group(1)):
            return None
        v = m.group(1)
        got.append((m.group(2), n[2]))
        e = n[3]
        if e and len(e) == 1 and e[0][0] == "if" and EQ.match(F.strip_par(e[0][1])):
            n = e[0]
            continue
        return v, got, e


def extra(mv, nodes):
    """(name, body)"""
    brk = ("s", "break;")
    for l, up in GF.walk(nodes):
        for i, n in enumerate(l):
            pre, post, k = l[:i], l[i + 1:], n[0]
            if k == "switch":
                gs = groups(n[2])
                flat = lambda q: [z for g in q for z in g]     # noqa: E731
                for g, x in enumerate(gs):
                    cs = [y for y in x if y[0] == "case"]
                    body = x[len(cs):]
                    if len(cs) > 1 and body and GF.ends(body):
                        yield "unshare", up(pre + [("switch", n[1], flat(gs[:g] + [[c] + body for c in cs] + gs[g + 1:]))] + post)
                    for h in range(g + 1, len(gs)):
                        other = [y for y in gs[h] if y[0] == "case"]
                        if body and GF.ends(body) and gs[h][len(other):] == body:
                            yield "share", up(pre + [("switch", n[1], flat(gs[:g] + [cs + other + body] + gs[g + 1:h] + gs[h + 1:]))] + post)
                arms, dflt, bad = [], None, False
                for g, x in enumerate(gs):
                    cs = [y[1] for y in x if y[0] == "case"]
                    body = x[len(cs):]
                    if body and body[-1] == brk:
                        body = body[:-1]
                    elif not GF.ends(body) and g + 1 < len(gs):
                        bad = True      # falls through
                    bad |= any(y == brk for y in GF.stmts(body))
                    if "default" in cs:
                        dflt = body
                    elif cs:
                        arms.append((cs, body))
                if not bad and arms:
                    e = dflt or None
                    for cs, body in reversed(arms):
                        e = [("if", " || ".join("%s == %s" % (n[1], q) for q in cs), body, e)]
                    yield "chain", up(pre + e + post)
            elif k == "if":
                c, a, b = n[1:]
                got = chain(n)
                if got:
                    v, arms, rest = got
                    body = []
                    for q, arm in arms:
                        body += [("case", q)] + arm + ([] if GF.ends(arm) else [brk])
                    if rest:
                        body += [("case", "default")] + rest + ([] if GF.ends(rest) else [brk])
                    yield "switch", up(pre + [("switch", v, body)] + post)
                for j in range(i + 1, len(l)):      # forward gotos out of nested ifs: the statements up to the label become the else
                    if l[j][0] == "label" and any(x == ("s", "goto %s;" % l[j][1]) for x in GF.stmts([n])):
                        try:
                            mid = post[:j - i - 1]
                            if b is None:
                                A, B = fall(a, l[j][1]), mid
                            else:
                                A, B = fall(a, l[j][1]), fall(b, l[j][1]) + mid
                        except F.Refuse:
                            continue
                        yield "ladder", up(pre + [("if", c, A, B or None)] + l[j:])
                        if B and not GF.ends(B):
                            yield "ladder", up(pre + [("if", mv.no(c), B, A or None)] + l[j:])
                if b is not None or any(x[0] == "if" for x in a):
                    for x in table(mv, n):
                        yield "table", up(pre + [x] + post)
                q = F.cond(c)
                if b is not None:
                    one = lambda x: F.show(x, mv.ty)        # noqa: E731
                    if q[0] == "&&":
                        yield "nestelse", up(pre + [("if", one(q[1]), [("if", one(q[2]), a, b)], b)] + post)
                    if q[0] == "||":
                        yield "orelse", up(pre + [("if", one(q[1]), a, [("if", one(q[2]), a, b)])] + post)
                    if len(a) == 1 and a[0][0] == "if" and a[0][3] == b:
                        yield "joinand", up(pre + [("if", mv.join("&&", c, a[0][1]), a[0][2], b)] + post)
                    if a and b:
                        yield "twoifs", up(pre + [("if", c, a, None), ("if", mv.no(c), b, None)] + post)
                    if a:
                        yield "empty", up(pre + [("if", mv.no(c), b, a)] + post)
                elif a:
                    yield "empty", up(pre + [("if", mv.no(c), [], a)] + post)
                    if post and post[0][0] == "if" and post[0][3] is None and post[0][1] == mv.no(c) and not GF.ends(a):
                        yield "elsejoin", up(pre + [("if", c, a, post[0][2])] + post[1:])


def fall(a, label):
    """the arm A, which ends on every path, rewritten so that it runs off its end where it went to LABEL"""
    if not a:
        raise F.Refuse("arm falls through")
    for k, n in enumerate(a[:-1]):
        if n[0] == "if" and n[3] is None and GF.ends(n[2]):
            a = a[:k] + [("if", n[1], n[2], a[k + 1:])]
            break
    n = a[-1]
    if n == ("s", "goto %s;" % label):
        return a[:-1]
    if n[0] == "if" and n[3] is not None:
        return a[:-1] + [("if", n[1], fall(n[2], label), fall(n[3], label) or None)]
    if n[0] == "block":
        return a[:-1] + fall(n[1], label)
    if GF.ends([n]):
        return a
    raise F.Refuse("arm falls through")


def dispatch(nodes, ds):
    """by construction: a run of "if (c) goto L;" before labelled blocks that each leave the function becomes a switch over the variable
    the run tests; a jump on another condition sets that variable to the block's value (it is read nowhere behind)"""
    for l, up in GF.walk(nodes):
        for i in range(len(l)):
            run, j = [], i
            while j < len(l) and l[j][0] == "if" and l[j][3] is None and len(l[j][2]) == 1 and l[j][2][0][1].__class__ is str and l[j][2][0][1].startswith("goto "):
                run.append((l[j][1], l[j][2][0][1][5:-1]))
                j += 1
            if not run or (i and l[i - 1][0] == "if" and l[i - 1][3] is None and l[i - 1][2][-1][0] == "s" and l[i - 1][2][-1][1].startswith("goto ")):
                continue
            guard = None
            if j < len(l) and l[j][0] == "if" and l[j][3] is None and len(l[j][2]) == 1 and l[j][2][0][0] == "s" and l[j][2][0][1].startswith("return"):
                guard, j = l[j], j + 1
            segs = []
            while j < len(l) and l[j][0] == "label":
                lab = []
                while j < len(l) and l[j][0] == "label":
                    lab.append(l[j][1])
                    j += 1
                body = []
                while j < len(l) and l[j][0] != "label":
                    body.append(l[j])
                    j += 1
                    if GF.ends(body[-1:]) or (body[-1][0] == "block" and GF.ends(body[-1][1])):
                        break
                if not body or not (GF.ends(body) or body[-1][0] == "block" and GF.ends(body[-1][1])):
                    break
                segs.append((lab, body))
            if len(segs) < 2 or j != len(l):
                continue
            eq = [EQ.match(F.strip_par(c)) for c, _ in run]
            vs = {m.group(1) for m in eq if m}
            if len(vs) != 1:
                continue
            v = vs.pop()
            if v not in ds or re.search(r"\b%s\b" % re.escape(v), "\n".join(F.render([x for _, b in segs for x in b]))):
                continue
            val = {}
            for (c, lab), m in zip(run, eq):
                if m:
                    val.setdefault(lab, []).append(m.group(2))
            if guard:
                m = re.fullmatch(r"%s != (\w+)" % re.escape(v), F.strip_par(guard[1]))
                if not m:
                    continue
                val.setdefault(segs[0][0][0], []).append(m.group(1))
            sets, seen_eq, bad = [], False, False
            for (c, lab), m in zip(run, eq):
                if m:
                    seen_eq = True
                else:
                    k = next((val[x][0] for s, _ in segs if lab in s for x in s if x in val), None)
                    bad |= seen_eq or k is None
                    sets.append((c, k))
            if bad:
                continue
            put = [("if", c, [("s", "%s = %s;" % (v, k))], None) for c, k in sets]
            if len(sets) == 2:
                put = [("if", sets[1][0], put[1][2], None), put[0]]     # the earlier jump wins
                put = [("if", sets[0][0], put[1][2], [("if", sets[1][0], put[0][2], None)])]
            elif len(sets) > 2:
                continue
            body = []
            for k, (lab, b) in enumerate(segs):
                cases = [("case", q) for x in lab for q in val.get(x, [])]
                if not guard and not k:
                    cases.append(("case", "default"))
                if not cases:
                    break
                body += cases + b
            else:
                if guard:
                    body += [("case", "default")] + guard[2]
                yield up(l[:i] + put + [("switch", v, body)])


def repeated(nodes, ds, name):
    """(name, helper text, new body): statements written twice or more (but for the names of locals) as one static inline helper"""
    local = [v for v, (ty, at) in ds.items() if ty != "?"]
    pat = re.compile(r"(?<![.\w>])(%s)\b" % "|".join(map(re.escape, local or ["\0"])))
    whole = render(nodes)
    lists_ = list(GF.walk(nodes))
    for size in (6, 5, 4, 3, 2):
        seen = {}
        for li, (l, _) in enumerate(lists_):
            for i in range(len(l) - size + 1):
                w = l[i:i + size]
                if any(n[0] != "s" or JUMP.match(n[1]) or n[1].startswith("goto") for n in w):
                    continue
                text = "\n".join(n[1] for n in w)
                order = []

                def sub(m):
                    if m.group(1) not in order:
                        order.append(m.group(1))
                    return "@%d@" % order.index(m.group(1))
                canon = pat.sub(sub, text)
                private = []
                for q, v in enumerate(order):
                    outside = len(re.findall(r"(?<![.\w>])%s\b" % v, whole)) - len(re.findall(r"(?<![.\w>])%s\b" % v, text))
                    if ds[v][1] >= 0 and outside <= 1 and writes(text, v):
                        private.append(q)
                key = canon, tuple(private), tuple(ds[v][0] for v in order)
                got = seen.setdefault(key, [])
                if not got or got[-1][0] != li or got[-1][1] + size <= i:
                    got.append((li, i, order))
        for (canon, private, types), at in seen.items():
            if len(at) < 2:
                continue
            args = [q for q in range(len(types)) if q not in private]
            order = at[0][2]
            if any(writes(canon.replace("@%d@" % q, "written"), "written") for q in args):
                continue
            body = canon
            for q, v in enumerate(order):
                body = body.replace("@%d@" % q, v)
            own = "".join("    %s %s;\n" % (types[q], order[q]) for q in private)
            h = "static inline void %s_r(%s) {\n%s%s\n}\n" % (name, ", ".join("%s %s" % (types[q], order[q]) for q in args), own,
                                                            "\n".join("    " + x for x in body.split("\n")))

            def put(ns, li_):
                out, i = [], 0
                for n_ in [None]:
                    pass
                hits = {a[1]: a for a in at if a[0] == li_[0]}
                return hits

            def rebuild(ns, counter):
                li = counter[0]
                counter[0] += 1
                hits = {a[1]: a[2] for a in at if a[0] == li}
                new = []
                for i, n in enumerate(ns):
                    for k in range(len(GF.lists(n))):
                        make, s = GF.lists(n)[k]
                        n = make(rebuild(s, counter))
                    new.append(n)
                for i in sorted(hits, reverse=True):
                    new[i:i + size] = [("s", "%s_r(%s);" % (name, ", ".join(hits[i][q] for q in args)))]
                return new
            dead = {a[2][q] for a in at for q in private}
            x = rebuild(nodes, [0])
            x = [n for n in x if not (n[0] == "s" and (m := DECL1.match(n[1])) and m.group(2) in dead and "=" not in n[1])]
            yield "repeat%d" % size, h, x
            return


MEMORY = re.compile(r"->|\[|\bM2C_FIELD\b|[(!=<>&|+\-]\s*\*|^\*|\.")


def table(mv, n):
    """the arms of a tree of ifs in every order, each under the shortest condition: right by the truth table of its atoms, which are
    taken as independent. An atom that reads memory must be the one the tree tests first; no atom calls or assigns"""
    atoms, leaves = [], []

    def literal(c):
        pos = True
        while c[0] == "!":
            c, pos = c[1], not pos
        s = F.strip_par(c[1])
        if re.search(r"\+\+|--|(?<![=!<>])=(?!=)|\b(?!M2C_FIELD\b)[A-Za-z_]\w*\s*\(", s):
            raise F.Refuse("atom with an effect")
        if s not in atoms:
            atoms.append(s)
        return atoms.index(s), pos

    def cond_tree(c):
        if c[0] in ("&&", "||"):
            return c[0], cond_tree(c[1]), cond_tree(c[2])
        return ("a", *literal(c))

    def tree(x):
        if len(x) == 1 and x[0][0] == "if":
            return "if", cond_tree(F.cond(x[0][1])), tree(x[0][2]), tree(x[0][3] or [])
        if any(q[0] in ("label", "case") for q in GF.stmts(x)):
            raise F.Refuse("label in an arm")
        if x not in leaves:
            leaves.append(x)
        return "leaf", leaves.index(x)

    try:
        t = tree([n])
    except F.Refuse:
        return
    if not 2 <= len(atoms) <= 3 or not 2 <= len(leaves) <= 3 or any(MEMORY.search(a) for a in atoms[1:]):
        return

    def truth(c, v):
        if c[0] == "a":
            return v[c[1]] == c[2]
        return (truth(c[1], v) and truth(c[2], v)) if c[0] == "&&" else (truth(c[1], v) or truth(c[2], v))

    def leaf(x, v):
        return x[1] if x[0] == "leaf" else leaf(x[2] if truth(x[1], v) else x[3], v)

    rows = [tuple(bool(k >> i & 1) for i in range(len(atoms))) for k in range(1 << len(atoms))]
    val = {v: leaf(t, v) for v in rows}
    lits = [("a", i, p) for i in range(len(atoms)) for p in (True, False)]
    conds = lits + [(op, x, y) for op in ("&&", "||") for x in lits for y in lits if x[1] < y[1]]

    def text(c):
        if c[0] == "a":
            return atoms[c[1]] if c[2] else mv.no(atoms[c[1]])
        return mv.join(c[0], text(c[1]), text(c[2]))

    def chains(order, left):
        """[(cond, leaf)] then the last leaf"""
        if len(order) == 1:
            yield [], order[0]
            return
        k = order[0]
        for c in conds:
            hit = [v for v in left if truth(c, v)]
            if hit and all(val[v] == k for v in hit) and all(v in hit for v in left if val[v] == k):
                for rest, last in chains(order[1:], [v for v in left if v not in hit]):
                    yield [(c, k)] + rest, last
                return      # the shortest one

    def early():
        """an empty arm written first for some of the rows that do nothing, the rest of them left to the missing else"""
        if [] not in leaves:
            return
        e = leaves.index([])
        for c in conds:
            hit = [v for v in rows if truth(c, v)]
            if hit and all(val[v] == e for v in hit) and any(val[v] == e for v in rows if v not in hit):
                for order in itertools.permutations([k for k in range(len(leaves)) if k != e]):
                    for rest, last in chains(list(order) + [e], [v for v in rows if v not in hit]):
                        yield [(c, e)] + rest, last

    for chain_, last in itertools.chain(early(), *(chains(list(o), rows) for o in itertools.permutations(range(len(leaves))))):
            e = leaves[last]
            for c, k in reversed(chain_):
                e = [("if", text(c), leaves[k], e or None)]
            if e != [n]:
                yield e[0]


def moves(mv, nodes):
    yield from mv.gotos(nodes)
    yield from mv.shapes(nodes)
    yield from extra(mv, nodes)


# ---------------------------------------------------------------- forms beyond the function (right by construction)
DECL1 = re.compile(r"((?:(?:const|struct|unsigned|signed|volatile) )*[A-Za-z_][\w:]*(?:<[^;=()]*>)?(?: const)?(?:\s*[*&]+\s*|\s+))(\w+)(\s*\[[^\]]*\])?\s*(=.*)?;\Z", re.S)


def declared(nodes, params):
    """{name: (type, index of the top-level declaration or -1)} of the parameters and the function's own locals"""
    out = {}
    for p in params.split(","):
        m = re.search(r"(\w+)\s*\Z", p)
        if m and m.group(1) != p.strip():
            out[m.group(1)] = (p[:m.start()].strip(), -1)
    for i, n in enumerate(nodes):
        m = n[0] == "s" and DECL1.match(n[1])
        if m and m.group(1).split()[0] not in F.NOTYPE:
            out[m.group(2)] = ("?" if m.group(3) else m.group(1).strip(), i)
    return out


def names(text):
    return set(re.findall(r"(?<![.\w])(?<!->)\b([A-Za-z_]\w*)", blank(text)))


def writes(text, v):
    return re.search(r"(?<![.\w>])%s\s*(?:=(?!=)|\+=|-=|\*=|/=|\|=|&=|\^=|<<=|>>=|\+\+|--)|(?:\+\+|--)\s*%s\b(?!\s*(?:->|\.|\[))" % (v, v), text)


def render(nodes, d=1):
    return "\n".join(F.render(nodes, d))


def signature(name, ret, uses, ds):
    return "static inline %s %s(%s)" % (ret, name, ", ".join("%s%s%s" % (ds[v][0], "" if ds[v][0].endswith(("*", "&")) else " ", v) for v in uses))


JUMP = re.compile(r"(?:return|break|continue)\b")


def helper(nodes, params, ret, sym):
    """(name, helper text, new body): a tail of the function, a region with no result, or the condition of an if as a static inline function"""
    ds = declared(nodes, params)
    if ds and re.search(r"(?<![\w&)\]])\s*&\s*(?:%s)\b(?!\s*(?:->|\[|\.))" % "|".join(map(re.escape, ds)), render(nodes)):
        return      # a local's address is taken: a copy in a parameter is another object
    if re.search(r"\bthis\b", render(nodes)):
        return
    name = "Part_" + re.sub(r"\W", "", sym)[-24:]
    yield from repeated(nodes, ds, name)
    decl = {i for v, (ty, i) in ds.items() if i >= 0 and "=" not in nodes[i][1]}
    top = [i for i in range(len(nodes)) if i not in decl]
    labels = lambda l: {n[1] for n in GF.stmts(l) if n[0] == "label"}       # noqa: E731
    targets = lambda l: {m for n in GF.stmts(l) if n[0] == "s" for m in re.findall(r"\bgoto (\w+)", n[1])}       # noqa: E731

    def used(region, i):
        """(parameters, declarations taken inside) of REGION that starts at top-level statement I, or None"""
        rt, before = names(render(region)), names(render([nodes[j] for j in top if j < i]))
        uses, own = [], []
        for v, (ty, at) in ds.items():
            if v not in rt or at >= i:
                continue
            if at < 0 or v in before or "=" in nodes[at][1]:
                if ty == "?":
                    return None
                uses.append(v)
            else:
                own.append(nodes[at])
        return uses, own

    for i in top[1:]:                                   # the tail
        tail = nodes[i:]
        if targets(tail) - labels(tail) or targets(nodes[:i]) & labels(tail) or not (ret == "void" or GF.ends(tail)) or GF.count(tail) < 2:
            continue
        got = used(tail, i)
        if got:
            uses, own = got
            h = "%s {\n%s\n}\n" % (signature(name, ret, uses, ds), render(own + tail))
            call = "%s(%s);" % (name, ", ".join(uses))
            yield "tailhelper%d" % i, h, nodes[:i] + [("s", call if ret == "void" else "return " + call)]
    for i in top:                                       # a region i..j that hands nothing back; a goto to the label behind it is a return
        for j in range(i + 1, min(i + 5, len(nodes) + 1)):
            reg, after = nodes[i:j], nodes[j:]
            out = targets(reg) - labels(reg)
            if GF.count(reg) < 2 or len(out) > 1 or (out and not (after and after[0] == ("label", min(out)))) or targets(nodes[:i] + after) & labels(reg):
                continue
            if any(n[0] == "s" and JUMP.match(n[1]) for n in GF.stmts(reg)) and any(F.has_flow(n, True, True) and any(q[0] == "s" and JUMP.match(q[1]) for q in GF.stmts([n]))
                                                                               for n in reg if n[0] not in ("switch", "while", "for", "do")):
                continue
            if any(n[0] == "s" and n[1].startswith("return") for n in GF.stmts(reg)):
                continue
            got = used(reg, i)
            if not got:
                continue
            uses, own = got
            rt, rest = render(reg), render(after)
            if any(writes(rt, v) and v in names(rest) for v in ds) or any(ds[v][1] >= i and v in names(rest) for v in names(rt) & set(ds)):
                continue
            body = render(own + reg)
            if out:
                body = body.replace("goto %s;" % min(out), "return;")
            yield "regionhelper%d" % i, "%s {\n%s\n}\n" % (signature(name, "void", uses, ds), body), nodes[:i] + [("s", "%s(%s);" % (name, ", ".join(uses)))] + after
    k = 0
    for l, up in GF.walk(nodes):                        # a condition with && or ||
        for i, n in enumerate(l):
            if n[0] != "if" or k >= 3 or F.cond(n[1])[0] not in ("&&", "||") or any(writes(n[1], v) for v in ds):
                continue
            uses = [v for v in ds if v in names(n[1])]
            if any(ds[v][0] == "?" for v in uses):
                continue
            q, parts = F.cond(n[1]), []
            op = q[0]
            while q[0] == op:
                parts.insert(0, q[2])
                q = q[1]
            parts.insert(0, q)
            show = lambda x: F.show(x, F.Types("", ""))     # noqa: E731
            if op == "||":
                forms = ["".join("    if (%s) return true;\n" % show(p) for p in parts) + "    return false;", "    return %s;" % n[1]]
            else:
                forms = ["".join("    if (!(%s)) return false;\n" % show(p) for p in parts) + "    return true;", "    return %s;" % n[1]]
            for f, body in enumerate(forms):
                yield "condhelper%d_%d" % (k, f), "%s {\n%s\n}\n" % (signature(name, "bool", uses, ds), body), up(l[:i] + [("if", "%s(%s)" % (name, ", ".join(uses)), n[2], n[3])] + l[i + 1:])
            k += 1


def result(nodes, ret):
    """(name, body): a switch or if chain that returns, then "return LITERAL;", with a result variable instead of the returns"""
    body = "\n".join(render(nodes))
    rv = next(n for n in ("res", "ret", "res_2", "res_3", "res_4") if not re.search(r"\b%s\b" % n, body))
    if ret == "void" or "&" in ret:
        return
    for l, up in GF.walk(nodes):
        for i in range(len(l) - 1):
            n, r = l[i], l[i + 1]
            m = r[0] == "s" and re.fullmatch(r"return (-?(?:0x[0-9a-fA-F]+|\d+)[uU]?|true|false);", r[1])
            if not m or n[0] not in ("switch", "if") or any(x[0] == "label" or x[0] == "s" and x[1].startswith("goto") for x in GF.stmts([n])):
                continue

            def tail_if(x):
                """returns in tail position of an if chain"""
                head = x
                if x and x[-1][0] == "s" and x[-1][1].startswith("return "):
                    head = x[:-1]
                    x = head + [("s", "%s = %s;" % (rv, x[-1][1][7:-1]))]
                elif x and x[-1][0] == "if":
                    head = x[:-1]
                    x = head + [("if", x[-1][1], tail_if(x[-1][2]), None if x[-1][3] is None else tail_if(x[-1][3]))]
                if any(y[0] == "s" and y[1].startswith("return") for y in GF.stmts(head)):
                    raise F.Refuse("early return")
                return x

            def in_switch(x):
                out = []
                for y in x:
                    if y[0] == "s" and y[1].startswith("return "):
                        out += [("s", "%s = %s;" % (rv, y[1][7:-1])), ("s", "break;")]
                    elif y[0] in ("if", "block"):
                        for q in range(len(GF.lists(y))):
                            make, sub = GF.lists(y)[q]
                            y = make(in_switch(sub))
                        out.append(y)
                    elif y[0] in ("while", "for", "do", "switch") and any(z[0] == "s" and z[1].startswith("return") for z in GF.stmts([y])):
                        raise F.Refuse("return in a loop")
                    else:
                        out.append(y)
                return out
            try:
                new = ("switch", n[1], in_switch(n[2])) if n[0] == "switch" else tail_if([n])[0]
            except (F.Refuse, IndexError):
                continue
            if new == n:
                continue
            for name, ty in (("result", ret), ("resultint", "int")):
                if name == "resultint" and ret == "int":
                    continue
                yield name, up(l[:i] + [("s", "%s %s = %s;" % (ty, rv, m.group(1))), new, ("s", "return %s;" % rv)] + l[i + 2:])


def interesting(nodes):
    """the body has something this tool has other forms for"""
    fl = list(GF.stmts(nodes))
    if any(n[0] == "switch" for n in fl):
        return "switch"
    if any(n[0] == "if" and n[3] and len(n[3]) == 1 and n[3][0][0] == "if" for n in fl):
        return "chain"
    if any(n[0] == "label" for n in fl):
        return "tail"
    if sum(n[0] == "s" and n[1].startswith("return") for n in fl) >= 2:
        return "tail"
    return ""


# ---------------------------------------------------------------- one row
BROKEN = (F.Refuse, RecursionError, IndexError, KeyError, TypeError, ValueError)


class Row:
    def __init__(self, item, ram, tries, cpu):
        import structsearch as S
        self.S, self.tries, self.cpu, self.t0 = S, tries, cpu, sum(os.times()[:4])
        self.text, self.sym = item["kept"], item["sym"]
        self.item_sym = item["sym"]
        self.parse(self.text)
        self.J = S.Judge(item["where"], item["sym"], self.text, ram)
        self.J.words = True
        self.seen, self.unproved = set(), 0
        self.rng = random.Random(item["where"])

    def parse(self, text):
        if GOTO.search(blank(text)):
            (head, a, b, self.ret, self.params), self.sym = locate_goto(text)
        else:
            (head, a, b, self.ret, self.params), self.sym = locate_sym(text, self.item_sym)
        self.text = text
        self.head, self.open, self.tail = text[:head], text[head:a], text[b:]
        self.src = text[a:b]
        self.nodes = F.parse(self.src)
        self.ty = F.Types(self.open, self.src)
        self.mv = GF.Moves(self.ty)

    def readable(self, code):
        """the draft rewritten by normforms.py so that flowast can read it, taken only when it compiles to CODE; else None"""
        try:
            tree, what = normforms.nodes(self.nodes, self.text)
            if not what:
                return None
            self.parse(self.head + self.open.rstrip() + "\n" + "\n".join(F.render(tree)) + "\n" + self.tail)
            r = self.J.many([self.text], unset=False)[0]
            return self.fresh(self.nodes) if r and r[0].raw == code else None
        except BROKEN:
            return None

    def spent(self):
        return sum(os.times()[:4]) - self.t0

    def whole(self, nodes, help_=""):
        h = self.head
        if help_:       # the helper goes before the marker lines
            m = re.search(r"(?:^//![^\n]*\n)+\Z", h, re.M)
            h = h[:m.start()] + help_ + h[m.start():] if m else h + help_
        return h + self.open.rstrip() + "\n" + "\n".join(F.render(nodes)) + "\n" + self.tail

    def fresh(self, nodes, base=None, last=""):
        """the cleaned body when it is new and the same program"""
        try:
            nodes = GF.clean(nodes)
            key = json.dumps(nodes)
            if key in self.seen:
                return None
            self.seen.add(key)
            # "table" reorders tests: flowast cannot follow that; its own truth table is the proof, so it is only ever the last step
            bad = last != "table" and F.same(self.nodes if base is None else base, F.parse("\n".join(F.render(nodes))), self.ty)
        except BROKEN as e:
            bad = str(e) or "error"
        if bad:
            self.unproved += 1
            return None
        return nodes

    def check(self, nodes, base):
        try:
            return F.same(base, F.parse("\n".join(F.render(GF.clean(nodes)))), self.ty)
        except BROKEN as e:
            return str(e) or "error"

    def wraps(self, nodes, first=""):
        """[(name, text, body or None)]: the forms on top of a proved body"""
        out = []
        try:
            res = list(result(nodes, self.ret))
            out += [(name, self.whole(x, first), x) for name, x in res]
            for name, h, x in helper(nodes, self.params, self.ret, self.sym):
                if first and name.startswith("repeat"):
                    continue
                out.append((name, self.whole(x, first + h), None))
                out += [(name + "+" + rn, self.whole(y, first + h), None) for rn, y in result(x, self.ret)]
            for name, x in res:
                out += [(name + "+" + hn, self.whole(y, first + h), None) for hn, h, y in helper(x, self.params, self.ret, self.sym)]
        except BROKEN:
            pass
        return out

    def moves_of(self, c):
        if "moves" not in c:
            try:
                c["moves"] = list(moves(self.mv, c["nodes"]))
            except BROKEN:
                c["moves"] = []
            self.rng.shuffle(c["moves"])
        return c["moves"]

    def run(self):
        r = self.J.many([self.text])[0]
        if r is None:
            return dict(why="does not compile: " + self.J.err[:200])
        start = self.S.align(self.J.game, r[0])[0]
        out = dict(kept=start, gotos=len(GOTO.findall(self.src)), form=interesting(self.nodes))
        n0 = self.fresh(self.nodes) or self.readable(r[0].raw)
        if n0 is None:
            return dict(out, why="draft not proved equal to itself")
        root = dict(nodes=n0, path=[], d=start, g=out["gotos"], base=self.nodes, help="")
        roots = [root]
        try:
            for x in dispatch(n0, declared(n0, self.params)):
                x = GF.clean(x)
                roots.append(dict(nodes=x, path=["dispatch"], d=start, g=out["gotos"], base=x, help=""))
        except BROKEN:
            pass
        try:        # a repeated run of statements as a helper: a root too, so every other form is tried on the shorter body
            for c in list(roots):
                for _, h, x in repeated(c["nodes"], declared(c["nodes"], self.params), "Part_" + re.sub(r"\W", "", self.sym)[-24:]):
                    x = GF.clean(x)
                    roots.append(dict(c, nodes=x, base=x, help=h, path=c["path"] + ["repeat"]))
        except BROKEN:
            pass
        pool, texts, found = list(roots), {self.text}, []
        self.found, self.codeof = found, {}       # found: (distance, gotos, length, text, path)
        codes = set()

        def judge(batch):
            batch = [b for b in batch if b[1] not in texts and not texts.add(b[1])]
            for (path, t, nodes, c), r in zip(batch, self.J.many([b[1] for b in batch])):
                if not r:
                    continue
                d, g = self.S.align(self.J.game, r[0])[0], len(GOTO.findall(t))
                found.append((d, g, len(t), t, path))
                self.codeof[t] = hash(r[0].raw)
                codes.add(self.codeof[t])
                if nodes is not None:
                    pool.append(dict(nodes=nodes, path=path, d=d, g=g, base=c["base"], help=c["help"]))
            return any(not f[0] and not f[1] for f in found)

        def full():
            return self.J.compiles >= self.tries or self.spent() > self.cpu

        batch, won = [], False
        for c in roots:                 # every single step, then the forms on top
            p = c["path"]
            if p:
                batch.append((p, self.whole(c["nodes"], c["help"]), c["nodes"], c))
            for name, x in self.moves_of(c):
                n = self.fresh(x, c["base"], name)
                if n is not None:
                    batch.append((p + [name], self.whole(n, c["help"]), n, dict(c, base=n) if name == "table" else c))
            batch += [(p + [n], tx, x, c) for n, tx, x in self.wraps(c["nodes"], c["help"])]
        self.rng.shuffle(batch)
        for i in range(0, len(batch), BATCH):
            won = judge(batch[i:i + BATCH])
            if won or full():
                break
        dry, wrapped = 0, {id(c) for c in roots}
        while not won and not full() and dry < 8:
            pool.sort(key=lambda p: (p["g"] > 0 and p["d"] != 0, p["d"], p["g"], len(p["path"])))
            near = pool[:12]
            batch = []
            for c in near[:3]:
                if id(c) not in wrapped:
                    wrapped.add(id(c))
                    w = self.wraps(c["nodes"], c["help"])
                    self.rng.shuffle(w)
                    batch += [(c["path"] + [n], t, x, c) for n, t, x in w[:12]]
            for _ in range(BATCH * 6):
                if len(batch) >= BATCH or self.spent() > self.cpu:
                    break
                c = self.rng.choice(near if self.rng.random() < 0.6 else pool)
                nodes, path = c["nodes"], list(c["path"])
                ms = self.moves_of(c)
                steps = self.rng.choice((1, 1, 2, 2, 3, 4))         # several forms at once; only the end is proved and compiled
                base = c["base"]
                for s in range(steps):
                    if not ms:
                        break
                    name, x = self.rng.choice(ms)
                    if name == "table":         # prove the steps before it, then go on from the reordered body
                        if len(path) > len(c["path"]) and self.check(nodes, base):
                            break
                        base = GF.clean(x)
                    nodes, path = x, path + [name]
                    if s + 1 < steps:
                        try:
                            ms = list(moves(self.mv, GF.clean(nodes)))
                        except BROKEN:
                            break
                if len(path) > len(c["path"]):
                    n = self.fresh(nodes, base)
                    if n is not None:
                        batch.append((path, self.whole(n, c["help"]), n, dict(c, base=base)))
            if not batch:
                break
            before = self.J.compiles
            won = judge(batch)
            dry = dry + 1 if self.J.compiles == before else 0
        found.sort(key=lambda f: (f[0] != 0 or f[1] > 0, f[0], f[1], f[2]))
        best = [(f[0], f[3], f[4]) for f in found if not f[1]][:1]
        if best:        # drop locals nothing reads
            d, t, p = best[0]
            a, b = locate(t, self.sym)[1:3]
            x = t[:a] + GF.unused(t[a:b]) + t[b:]
            r = self.J.many([x])[0] if x != t else None
            if r and self.S.align(self.J.game, r[0])[0] <= d:
                best[0] = d, x, p
        return dict(out, best=best, compiles=self.J.compiles, unproved=self.unproved, codes=len(codes), forms=len(found))


def one(job):
    item, tries, cpu = job
    sys.setrecursionlimit(8000)
    t0 = sum(os.times()[:4])
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="allforms-") as ram:
        try:
            r = Row(item, ram, tries, cpu).run()
        except F.Refuse as e:
            r = dict(why=str(e))
        except (Exception, SystemExit):        # noqa: one row must not stop the pool
            import traceback
            r = dict(why="error " + traceback.format_exc()[-400:])
        r = vectors(item, r, cpu, ram)
    return dict(r, where=item["where"], sym=item["sym"], cpu=sum(os.times()[:4]) - t0)


def vectors(item, r, cpu, ram):
    """g6t8188: the spellings of a draft's vector statements (vecforms.py), when the structure forms finished nothing"""
    import composeforms
    import vecforms
    best = (r.get("best") or [None])[0]
    if not vecforms.VECTORS.search(item["kept"]) or best and not best[0]:
        return r
    try:
        M = composeforms.Meter(item, ram)
        d0 = M.many([item["kept"]])[0]
        if not d0:
            return r
        d, text, how = vecforms.search(M.many, item["kept"], d0, cpu / 2, only=vecforms.proven(HERE.parents[1]))
        if d < d0 and (not best or d < best[0]):
            text = vecforms.shared(text, HERE.parents[1])
            return dict(r, best=[(d, text, ["vec:" + how])] + list(r.get("best") or []), why="")
    except (Exception, SystemExit):     # noqa: the structure forms' result stays
        pass
    return r


# ---------------------------------------------------------------- jobs
def pool(items, a):
    import poolsize
    import structsearch
    structsearch.prime(items)
    return poolsize.imap(one, [(i, a.tries, a.cpu) for i in items], poolsize.cap(a.jobs, 400, len(items) or 1), 1,
                         dead=lambda j, why: dict(where=j[0]["where"], why=why))


def sweep(items, out, a):
    """ITEMS of gotoforms.item(), OUT a folder with rows.jsonl and the texts to offer"""
    out.mkdir(parents=True, exist_ok=True)
    t0, by, n, cpu = time.time(), {i["where"]: i for i in items}, [0, 0], 0.0
    with open(out / "rows.jsonl", "a", encoding="utf-8") as f:
        for r in pool(items, a):
            i = by[r["where"]]
            rec, text = GF.record(dict(r, aligned=i["aligned"], textkey=i["row"]["key"]))
            rec["form"], rec["path"] = r.get("form", ""), r["best"][0][2] if r.get("best") else []
            if text:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(text, encoding="utf-8")
                n[0 if rec["equal"] else 1] += 1
            cpu += rec["cpu"]
            f.write(json.dumps(rec) + "\n")
            f.flush()
            print(r["where"], "kept", r.get("kept"), "->", rec["end"] if text else "-", "+".join(rec["path"]) if text else "", "compiles", r.get("compiles"), "codes", r.get("codes"),
                  "cpu %.0f" % rec["cpu"], rec["why"][:200].replace("\n", " "), flush=True)
    print("%d rows: %d equal, %d nearer; CPU %.2f h, wall %.0f s" % (len(items), n[0], n[1], cpu / 3600, time.time() - t0))


# ---------------------------------------------------------------- the sweep's step: kept drafts this tool has not seen
def due(rows, done):
    """[(row, text)] of the open rows of the best table whose kept draft is new to this tool and has a switch, chain or shared tail"""
    import passrecord
    v, out = passrecord.version(PASS), []
    with open(HERE.parent.parent / "config" / "scope.tsv", encoding="utf-8") as f:
        needed = {p[0] for p in (l.split("\t") for l in f) if len(p) > 5 and p[5] in ("game", "lib-nw")}
    for r in rows:
        if r["where"] not in needed or r.get("status") == "match" or not (r.get("aligned") or "").isdigit() or not r.get("path"):
            continue
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
            if passrecord.tried(done, dict(where=r["where"], key=GF.textkey(t)), PASS, v):
                continue
            m = re.search(r"//! %s (\S+)" % re.escape(r["where"]), t)
            if not m:
                continue
            if not GOTO.search(blank(t)) and not re.search(r"\bVec3\w*\b", t):
                a, b = locate_sym(t, m.group(1))[0][1:3]
                if not interesting(F.parse(t[a:b])):
                    continue
        except (OSError, *BROKEN):
            continue
        out.append((r, t))
    return out


def items_of(todo):
    return [i for i in (GF.item(r["where"], t, r["aligned"], False) for r, t in todo) if i]


def offer(a):
    import passrecord
    import structsearch as SS
    import wordsearch as WS
    recs = [json.loads(l) for l in (a.a / "rows.jsonl").read_text().splitlines()]
    SS.PASS, SS.ORIGIN, SS.tidied = None, ORIGIN, WS.tidied
    WS.offer(argparse.Namespace(outdir=str(a.a), jobs=a.jobs))
    passrecord.add([dict(where=r["where"], key=r["textkey"]) for r in recs], PASS)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("cmd", choices=["run", "offer"])
    p.add_argument("a", type=Path)
    p.add_argument("b", type=Path, nargs="?")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--cpu", type=float, default=90)
    p.add_argument("--tries", type=int, default=600)
    a = p.parse_args()
    if a.cmd == "offer":
        return offer(a)
    if a.a.suffix == ".json":
        return sweep(json.loads(a.a.read_text()), a.b, a)
    items = []
    for l in a.a.read_text().splitlines():
        w, path = l.split("\t")[:2]
        t = Path(path).read_text()
        m = re.search(r"//! %s (\S+)" % re.escape(w), t)
        if m:
            items.append(dict(where=w, sym=m.group(1), kept=t))
    t0, res = time.time(), []
    for r in pool(items, a):
        res.append(r)
        b = r.get("best") or []
        print(r["where"], "kept", r.get("kept"), "gotos", r.get("gotos"), "| best", b and b[0][0], b and "+".join(b[0][2]), "| compiles", r.get("compiles"),
              "codes", r.get("codes"), "unproved", r.get("unproved"), "cpu %.0f" % r.get("cpu", 0), (r.get("why") or "")[-300:].replace("\n", " "), flush=True)
    a.b.write_text(json.dumps(res))
    print("%d rows, %d equal, CPU %.2f h, wall %.0f s" % (len(res), sum(bool(r.get("best")) and not r["best"][0][0] for r in res), sum(r.get("cpu", 0) for r in res) / 3600, time.time() - t0))


if __name__ == "__main__":
    sys.exit(main())
