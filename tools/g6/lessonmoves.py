#!/usr/bin/env python3
"""lessonmoves.py (g6t2608): moves of structsearch.py made of the edits that gained when drafts were worked on by hand.

  gamenum    the same instruction with another number on both sides (ldr R, [R, #0x14] against #0x10) -> the game's number in that line
  fieldtype  ldrsb against ldrb, vldr against ldr, str against strb on one offset                   -> that type in the M2C_FIELD
  fieldbase  the same, and a local p = q + D explains the difference                                 -> the field read through the other pointer
  reload     the game loads [R, #K] again where the draft uses a local that holds that field         -> the field read there (loop bounds too)
  loadsfirst n stores in a row, each of a value read from memory, the game loads first               -> all values into locals, then the stores
  framelocal the address of one frame object passed more than once                                   -> T *p = x; before the first
  clamp      if (a > b) a = b; where a conditional move differs                                      -> a = a <= b ? a : b;  (g6t2633, DllStatus:0x000031D0)
  loadahead  a field read by a statement after stores, a load differs                                -> T w = field; before those stores (DllField:0x004847FC)

Measured on 1403 open rows of 2 to 60 points, moves alone: 198 of 14933 points, 94 rows closer, 7 CPU min (gamenum 70 of 178 tries closer,
fieldbase 19 of 29, loadsfirst 23 of 218, framelocal 18 of 663, reload 8 of 243, fieldtype 6 of 16). Dropped: the sign bit test (1 try, 0 closer).
clamp and loadahead (g6t2633) on 1200 open rows of 1 to 60 points: 44 points found, 20 rows closer, 3 CPU min (loadahead 23 of 235 tries closer, clamp 3 of 15).
Dropped there: a large constant argument as const u32 &k = K; before the call (0 closer in 26 tries).
gamenum, fieldtype and fieldbase change what the draft computes, only ever towards an instruction of the game; the guards judge the result."""
import re

import cxxmut as CM
import nearvalues as V
from srctree import Move

NUM = re.compile(r"#(-?(?:0x[0-9a-f]+|\d+))")
MEM = re.compile(r"^(v?(?:ldr|str)(?:s?[bh])?)(?:eq|ne|hs|lo|mi|pl|hi|ls|ge|lt|gt|le)?(?:\.\w+)? R, \[R(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]$")
TYPE = {"ldrb": "u8", "ldrsb": "s8", "ldrh": "u16", "ldrsh": "s16", "ldr": "s32", "strb": "u8", "strh": "u16", "str": "s32", "vldr": "f32", "vstr": "f32"}
SAME = {"u8": "ldrb strb", "s8": "ldrsb strb", "bool": "ldrb strb", "u16": "ldrh strh", "s16": "ldrsh strh", "s32": "ldr str", "u32": "ldr str", "f32": "vldr vstr"}
GHIDRA = dict(SAME, undefined="ldrb strb", undefined1="ldrb strb", byte="ldrb strb", char="ldrb strb", undefined2="ldrh strh", ushort="ldrh strh", short="ldrsh strh",
              undefined4="ldr str", uint="ldr str", int="ldr str", float="vldr vstr")
WEIGHT = {"gamenum": 0.4, "fieldtype": 0.4, "fieldbase": 0.35, "reload": 0.25, "loadsfirst": 0.25, "framelocal": 0.2, "clamp": 0.4, "loadahead": 0.25}


def ival(x):
    return int(x, 0)


def mem(line):
    m = MEM.match(line)
    return (m.group(1), ival(m.group(2) or "0")) if m else None


def changed(game, ours):
    """{(our number, the game's)} of instructions that differ in one number only"""
    out, left = [], {}
    for g in game:
        left.setdefault(NUM.sub("#", g), []).append(NUM.findall(g))
    for o in ours:
        for ns in left.get(NUM.sub("#", o), ()):
            mine = NUM.findall(o)
            d = [(ival(x), ival(y)) for x, y in zip(mine, ns) if ival(x) != ival(y)]
            if len(d) == 1 and d[0] not in out:
                out.append(d[0])
    return out


def fields(S, a, b):
    """[(n of the bracket, end, first token of the base, end of the base, type, offset)] of the M2C_FIELD(.., T *, K) in [a, b)"""
    out = []
    for n in range(a, b):
        if S.s[n] != "M2C_FIELD" or S.s[n + 1] != "(":
            continue
        e = S.close[n + 1]
        K = V.num(S.s[e - 1]) if S.k[e - 1] == "num" and S.s[e - 2] == "," else None
        c = e - 3
        while c > n + 1 and S.s[c] != ",":
            c -= 1
        if K is not None and c > n + 2:
            out.append((n + 1, e, n + 2, c, S.text(c + 1, e - 2), K))
    return out


def gamenum(S, E, heads):
    for st, a, b in heads:
        for mine, his in changed(*E.of(S, a, b)):
            if his < 0:
                continue
            for n in range(a, b):
                if V.plain(S, n) and V.num(S.s[n]) == mine and not re.search(r"[.fF]$", S.s[n][2:]):
                    yield Move("gamenum", [(n, n + 1, V.lit(his, S.s[n]))])


def fieldtype(S, E, heads):
    for st, a, b in heads:
        game, ours = E.of(S, a, b)
        want = [x for x in map(mem, game) if x]
        have = [x for x in map(mem, ours) if x]
        for op, K in have:
            for t, k in want:
                if t == op or t.lstrip("v")[0] != op.lstrip("v")[0]:
                    continue
                for _, e, _, c, ty, off in fields(S, a, b):
                    if off == K == k and op in SAME.get(ty.rstrip("* "), "").split() and ty.count("*") == 1:
                        yield Move("fieldtype", [(c + 1, e - 2, TYPE[t] + " *")])
                for n in range(a, b - 5):           # *(T *)(p + K)
                    if S.s[n] == "*" and S.s[n + 1] == "(" and S.s[n + 3:n + 5] == ["*", ")"] and op in GHIDRA.get(S.s[n + 2], "").split():
                        e = S.close.get(n + 5)
                        off = V.num(S.s[e - 1]) if e and S.s[e - 2] == "+" and S.k[e - 1] == "num" else 0 if S.k[n + 5] == "id" else None
                        if off == K == k:
                            yield Move("fieldtype", [(n + 2, n + 3, TYPE[t])])


def bases(S):
    """[(pointer, other pointer, D)]: pointer = other + D, both locals with one value"""
    out = []
    for v, (t, ptr, arr, d) in S.loc.items():
        w = V.written(S, v)
        if arr or v in S.addr or len(w) != 1 or S.s[w[0] + 1] != "=" or not ptr:
            continue
        n = w[0] + 2
        while S.s[n] == "(" and S.close[n] < len(S.s) - 1 and S.s[S.close[n] - 1] == "*":
            n = S.close[n] + 1          # a cast to a pointer
        if S.s[n] == "(":
            n += 1
        q = S.s[n]
        if q in S.loc and q != v and S.loc[q][1] and re.match(r"(?:u8|s8|char|byte) ?\*$", S.loc[q][0]) and len(V.written(S, q)) <= 1:
            if S.s[n + 1] == "+" and S.k[n + 2] == "num" and S.s[n + 3] in (")", ";"):
                out.append((v, q, V.num(S.s[n + 2]), w[0]))
            elif S.s[n + 1] in (")", ";"):
                out.append((v, q, 0, w[0]))
    return [x for x in out if x[2] is not None]


def fieldbase(S, E, heads):
    rel = bases(S)
    if not rel:
        return
    for st, a, b in heads:
        ch = {(x, y) for x, y in changed(*E.of(S, a, b))}
        plain = {k for _, k in filter(None, map(mem, E.of(S, a, b)[0]))}
        for _, e, x, c, ty, off in fields(S, a, b):
            if c - x != 1:
                continue
            for v, q, D, at in rel:
                if not D:
                    continue
                if S.s[x] == q and at < a and off - D >= 0 and ((off, off - D) in ch or off - D in plain):
                    yield Move("fieldbase", [(x, x + 1, v), (e - 1, e, V.lit(off - D, "0x"))])
                if S.s[x] == v and ((off, off + D) in ch or off + D in plain):
                    yield Move("fieldbase", [(x, x + 1, q), (e - 1, e, V.lit(off + D, "0x"))])


def reload(S, E, heads):
    """a use of v = field on a line where the game has a load of that field and the draft has none"""
    held = {}
    for v, (t, ptr, arr, d) in S.loc.items():
        w = V.written(S, v)
        if arr or v in S.addr or len(w) != 1 or S.s[w[0] + 1] != "=":
            continue
        st = next(iter(S.by_token(w[0])), None)
        if st is None or st.kind != "simple" or any(S.s[n] == "(" and S.k[n - 1] == "id" and S.s[n - 1] != "M2C_FIELD" and S.s[n - 1] not in TYPE.values() for n in range(w[0] + 2, st.b)):
            continue
        e = st.b - 1 if S.s[st.b - 1] == ";" else st.b
        K = V.num(S.s[e - 2]) if S.s[e - 1] == ")" and S.k[e - 2] == "num" else 0 if S.s[e - 1] != ")" and S.s[w[0] + 2] == "*" else None
        member = S.s[e - 2] in ("->", ".")
        if S.k[w[0] + 2] != "num" and (K is not None or member) and e - w[0] < 24:
            held[v] = (w[0], st, S.text(w[0] + 2, e), K, {x for x in S.s[w[0] + 2:e] if x in S.loc})
    if not held:
        return
    for st, a, b in heads:
        want = {k for _, k in filter(None, map(mem, E.of(S, a, b)[0]))}
        if not want:
            continue
        for v, (w, d, text, K, names) in held.items():
            at = [n for n in S.uses.get(v, ()) if a <= n < b and n > d.b]
            if at and (K is None or K in want) and not any(w < n < a for x in names for n in V.written(S, x)):
                yield Move("reload", [(n, n + 1, "(%s)" % text if S.s[n - 1] not in ("(", ",", "=") or S.s[n + 1] not in (")", ",", ";") else text) for n in at])


def loadsfirst(S, E):
    from ordermoves import _exprtype, _fresh
    loads = lambda lines: sum(1 for x in lines if re.match(r"v?ldr|v?ldm", x))
    done = set()
    for st in S.stmts:
        if st.kind != "simple" or st in done or not st.up.braces and len(st.up.items) > 1:
            continue
        run = []
        for x in st.up.items[st.i:]:
            q = next((n for n in range(x.a, x.b) if S.s[n] == "="), None) if x.kind == "simple" and not S.f(x).label else None
            if q is None or S.k[x.a] != "id" and S.s[x.a] not in ("*", "(") or S.s[x.a] in S.loc and q == x.a + 1:
                break
            if S.s[q - 1] not in (")", "]") and S.s[q - 2] not in ("->", ".") or TYPEDECL.match(S.text(x.a, q)):
                break
            if any(S.s[n] == "(" and S.k[n - 1] == "id" and S.s[n - 1] != "M2C_FIELD" and n - 1 > q and S.s[n - 1] not in TYPE.values() for n in range(q, x.b)) or "=" in S.s[q + 1:x.b]:
                break
            run.append((x, q))
        if len(run) < 2:
            continue
        done.update(x for x, _ in run)
        a, b = run[0][0].a, run[-1][0].b
        game, ours = E.of(S, a, b)
        if not loads(game) and not loads(ours) and not any(x.startswith(("ldm", "stm", "strd", "vstm")) for x in game):
            continue
        for size in sorted({len(run), 4, 3, 2}, reverse=True):
            for k in range(0, len(run) - size + 1, 1 if size < 4 else size):
                part, eds, head = run[k:k + size], [], ""
                for x, q in part:
                    lo, hi = q + 1, x.b - 1 if S.s[x.b - 1] == ";" else x.b
                    if not any(S.s[n] in ("M2C_FIELD", "->", "[", "*") for n in range(lo, hi)):
                        continue
                    t = _exprtype(S, lo, hi)
                    if not t and S.s[lo] == "(" and re.match(r"^\(\s*\w+\s*\)$", S.text(lo, S.close[lo] + 1)):
                        t = S.s[lo + 1]
                    if not t:
                        eds = []
                        break
                    w = _fresh(S, "first%d" % (len(eds) + 1))
                    head += "%s %s = %s;\n" % (t, w, S.text(lo, hi))
                    eds.append((lo, hi, w))
                if len(eds) >= min(2, size) and len(eds) >= 2:
                    p = part[0][0].a
                    yield Move("loadsfirst", [(p, p, head)] + eds, [(p, part[-1][0].b)])


TYPEDECL = re.compile(r"^(?:const )?[A-Za-z_]\w*(?: ?[*&]+ ?| )[A-Za-z_]\w*(?:\[.*\])?$")


def framelocal(S, E):
    from ordermoves import _fresh
    for v, (t, ptr, arr, d) in S.loc.items():
        if d is None or not (arr or v in S.addr) or "&" in t:
            continue
        at = []
        for n in S.uses.get(v, ()):
            if arr and S.s[n + 1] == "[" and V.num(S.s[n + 2]) == 0 and S.s[n + 3] == "]" and S.s[n - 1] == "&" and S.s[n - 2] in ("(", ",") and S.s[n + 4] in (")", ","):
                at.append((n - 1, n + 4))
            elif arr and S.s[n - 1] in ("(", ",") and S.s[n + 1] in (")", ","):
                at.append((n, n + 1))
            elif not arr and S.s[n - 1] == "&" and S.s[n - 2] in ("(", ",") and S.s[n + 1] in (")", ","):
                at.append((n - 1, n + 1))
        if arr and len([1 for n in range(d.a, d.b) if S.s[n] == "["]) != 1:
            continue
        for k, (x, _) in enumerate(at[:4]):
            rest = at[k:]
            home = [q for q in S.by_token(x) if q.up.braces and q.kind == "simple"][:1]
            if not home or home[0].a <= d.a:
                continue
            lo, hi = home[0].a, home[0].up.items[-1].b
            rest = [r for r in rest if lo <= r[0] < hi]
            lines = E.of(S, lo, rest[-1][1])[0] + E.of(S, lo, rest[-1][1])[1] if rest else []
            if not any(re.match(r"(?:add R, (?:sp|R), #|mov R, (?:sp|R)$)", q) for q in lines):
                continue
            w = _fresh(S, v + "_at")
            yield Move("framelocal", [(lo, lo, "%s *%s = %s;\n" % (t, w, v if arr else "&" + v))] + [(p, q, w) for p, q in rest], [(lo, max(r[1] for r in rest))], [v])


NOT = {">": "<=", "<": ">=", ">=": "<", "<=": ">"}
CONDMOV = re.compile(r"v?mov(?:eq|ne|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)\b")


def clamp(S, E):
    """if (a OP b) a = b;  and  if (!(a OP b)) a = b;  as a select with the opposite test, and with the sides of the test changed"""
    for st in S.stmts:
        if st.kind != "if" or len(st.lists) != 1 or len(st.lists[0].items) != 1:
            continue
        y, (a, b) = st.lists[0].items[0], st.cond
        if y.kind != "simple" or S.k[y.a] != "id" or S.s[y.a + 1] != "=":
            continue
        if not any(CONDMOV.match(x) for part in E.of(S, st.a, st.b) for x in part):
            continue
        inv = S.s[a] == "!" and S.s[a + 1] == "(" and S.close[a + 1] == b - 1
        if inv:
            a, b = a + 2, b - 1
        ops = [n for n in range(a, b) if S.s[n] in NOT]
        v, new = S.s[y.a], S.text(y.a + 2, y.b - 1)
        if len(ops) != 1 or any(S.s[n] in ("&&", "||", "?", "(") for n in range(a, b)):
            continue
        l, r, op = S.text(a, ops[0]), S.text(ops[0] + 1, b), S.s[ops[0]]
        if v not in (l, r) or new not in (l, r) or l == r:
            continue
        keep = op if inv else NOT[op]
        flip = {">": "<", "<": ">", ">=": "<=", "<=": ">="}
        for text in ("%s %s %s ? %s : %s" % (l, keep, r, v, new), "%s %s %s ? %s : %s" % (r, flip[keep], l, v, new)):
            yield Move("clamp", [(st.a, st.b, "%s = %s;" % (v, text))])


def loadahead(S, E):
    from ordermoves import _exprtype, _fresh
    for st in S.stmts:
        if st.kind not in ("simple", "jump") or not st.i or not st.up.braces:
            continue
        if not any(re.match(r"v?ldr", x) for part in E.of(S, st.a, st.b) for x in part):
            continue
        before = []
        for x in reversed(st.up.items[max(0, st.i - 3):st.i]):
            f = S.f(x)
            if x.kind != "simple" or f.label or f.call or x.a + 1 < x.b and TYPEDECL.match(S.text(x.a, next((n for n in range(x.a, x.b) if S.s[n] == "="), x.b - 1))):
                break
            before.append(x)
        if not any(S.s[n] in ("->", ".", "M2C_FIELD", "]") for x in before for n in range(x.a, x.b)):
            continue
        n = st.a
        while n < st.b:
            field = S.s[n] == "M2C_FIELD"
            if S.k[n] != "id" or S.s[n - 1] in ("->", ".", "&", "::") or not field and S.s[n + 1] not in ("->", ".", "["):
                n += 1
                continue
            e = S.close[n + 1] + 1 if field else n + 1
            while S.s[e] in ("->", ".", "["):
                e = S.close[e] + 1 if S.s[e] == "[" else e + 2
            at, n = n, e
            if S.s[e] in ("(", "=", "++", "--", "+=", "-=", "|=", "&=") or S.s[at - 1] in ("++", "--"):
                continue
            t = _exprtype(S, at, e)
            names = {S.s[z] for z in range(at, e) if S.s[z] in S.loc}
            if not t:
                continue
            for x in before:
                if any(x.a <= z < x.b for v in names for z in V.written(S, v)):
                    break
                w = _fresh(S, "ahead")
                yield Move("loadahead", [(x.a, x.a, "%s %s = %s;\n" % (t, w, S.text(at, e))), (at, e, w)], [(x.a, st.b)])


def moves(S, E, g, m, to, src):
    import nearmoves as N
    heads = [h for h in N.heads(S) if any(E.of(S, h[1], h[2]))]
    for it in (gamenum(S, E, heads), fieldtype(S, E, heads), fieldbase(S, E, heads), reload(S, E, heads), loadsfirst(S, E), framelocal(S, E),
               clamp(S, E), loadahead(S, E)):
        for mv in N.capped(it):
            mv.pred = WEIGHT[mv.kind]
            yield mv
