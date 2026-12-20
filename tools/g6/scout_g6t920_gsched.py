"""gsched (g6t920): GAME-GUIDED statement scheduling. The order steps of cxxmut (operand flip / commute, statement
move, temp inlined / named) applied only at the source sites the game's listing names as scheduled differently.

  python3 -I tools/g6/scout_g6t920_gsched.py show WHERE [FILE]     anchors + ranked candidates of a draft
  python3 -I tools/g6/scout_g6t920_gsched.py selftest
  variants(text) -> [(label, text)]   beam / variants-stage module (scout_*.py joins beam.modules by itself)

WHY guided: schedstep (g6t785) draws PER_OP = 3 random sites per operator; a 40-statement draft has 30+ flip / move /
temp sites, so the one that matters is rarely drawn and flip / move / copy_temp scored 0 better of 187-255 and were
dropped. Here the draft is compiled once (objcache), aligned with the game exactly like farclass (difflib over
aligned.norm lines) and the MOVED lines (same normalized instruction on both sides of a non-equal block, other
position: farclass.moved) give ANCHORS = the immediates of those lines (field offsets of the loads / stores, constants
of mov / add / cmp). An operator result is kept only when the source span it changed (first..last differing token)
holds an anchor literal; candidates are ranked by anchors hit, then by span length, MAX_OP per operator, CAP in all.
A draft with no moved line gets no candidate (no cost beyond the one cached compile).

MEASURED 12-19 (local, 4 workers at nice 19, load 55-60): 300 rows drawn from the 4,713 current work-scope rows with
>= 4 sched units (farclass; 191.5k aligned, 53.7k of it sched), all 10 operators, 64 draws: 1,853 candidates,
generation 602 s (2.0 s a row, one process), judge 153 s; 14 drafts better by words (41), 9 closer on aligned (38),
0 farther. Aligned-better candidates per operator: copy_temp 11/421, inline_temp 4/158, move 4/370, oswap 2/162 (kept);
arg_temp 1/225, commute 1/312, flip 0/46, ref_temp 0/142, tern 0/10 (FULL_OPS only), ifmove 0/7 (DROPPED).
Lean run (variants(): 4 operators, 32 draws), same 300 rows, --offer: 1,047 candidates, generation 115 s (0.38 s a row),
judge 35 s, 7 drafts kept by bestof (guard on): 27 words, 8 aligned closer on 5 rows, 0 farther. Expect about 0.03-0.13
aligned a row on the class: a small lever; most sched rows are more than one order step from the game.
pretemp (rule 7, added after the sample): 41 work-scope differ rows hold its m2c pattern; --offer run on them (138 s):
26 pretemp candidates, 11 better by words (42 percent, 178 words, 1 match), 0 errors; bestof kept 7 + 4 near offers.
The pattern is narrow (t = M2C_FIELD(..) next to a comparison with a plain M2C_FIELD(..) load); cast / typed-member
loads and a temp assigned further up are the same rule and not generated yet.

armcc 4.1 b1049 -O3 -Otime ORDER RULES behind the operators (micro grid $G6_ROOT/tmp/g6t920/t1.cpp + t2.cpp, real compiler):
  (oswap = this module's own operand swap: cxxmut flip / commute take plain operands only, so they never fired on the
   M2C_FIELD(..) / *(T *)(p + off) loads of m2c / Ghidra drafts; oswap takes any call-free, write-free operand.)
  1 binary operator / comparison of two loads: the loads come out LEFT operand first, cmp left, right. Swapping the
    operands in source swaps both the load order and the cmp / eor operand order (a->x == b->y vs b->y == a->x).
  2 a load named as a single-use local BEFORE the statement is scheduled AFTER the other operand's load
    (int t = b->y; return a->x ^ t;  ->  ldr a->x; ldr b->y): naming a temp defers it, it does not hoist it. So a game
    'ldr B; ldr A; cmp A, B' is 'A == B' with A in a named temp (or B == A flipped with the registers swapped).
  3 call arguments that are plain loads are loaded LAST parameter first (r3, r2, r1, r0); naming every argument left
    to right gives parameter order with an ip scratch for r0; naming only the first argument moves just that load to the front.
  4 independent stores keep statement order; constants for them are materialised first in store order and adjacent
    ascending word stores fuse into stm (a->f0 = 1; a->f4 = 2; a->f8 = 3 -> mov x3; stm). A load;store chain per
    statement keeps statement order (no load hoisting across a store to another object).
  6 a load named BEFORE an 'if' is issued before that compare + branch, one named after it stays after (c1 / c2 in t2.cpp);
    loads named before plain statements are forwarded to their use (rule 2), so only the position against an if /
    a store to another object / a call is source-driven. Independent stores to one object are SORTED by the compiler
    (a->fc = v; a->f0 = 0; a->f10 = 1; a->f4 = 0 compiles exactly like the ascending order; byte stores too): moving
    store statements never changes code, which is why cxxmut move scored 0 of 187 (g6t785).
  7 a multi-use temp compared with a plain load: 't = a->x; if (t == b->y && t != 0)' gives ldr b; ldr a; cmp b, a for
    EITHER operand order and for m2c's comma form (t = a->x, t == b->y); with the other load named too it is
    declaration order and the source's cmp order ('u = b->y, t = a->x, t == u' -> ldr b; ldr a; cmp a, b), and with no
    temp (a->x written twice) ldr a; ldr b; cmp a, b (t3.cpp m1-m7, t4.cpp m8-m11). pretemp writes the named form.
  5 short-circuit conditions keep source order (ldr; cmp; ldrne; cmpne); a ?: argument is evaluated where its
    parameter sits in rule 3, its condition load before the arm loads.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import difflib
import hashlib
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
WORK = G6 / "cache" / "gsched"
OPS = ("pretemp", "oswap", "move", "inline_temp", "copy_temp")       # beam / variants stage: the operators with >= 1% aligned-better candidates
# words-better but under 1% aligned-better on the sample (arg_temp 15/225 words, 1 aligned; commute 9/312, 1; flip 3/46, 0;
# ref_temp 12/142, 0; tern 1/10, 0): only in the batch rescore of the sched class (tools/g6/gschedfull.py, 64 draws)
FULL_OPS = OPS + ("arg_temp", "commute", "flip", "ref_temp", "tern")
DROPPED = ("ifmove",)       # 0 better of 7: drafts rarely hold a load next to an if that does not use it
SEEDS = 32          # cxxmut draws per operator (distinct results kept)
MAX_OP = 4          # candidates kept per operator
CAP = 16            # candidates per function
MAX_BODY = 12000    # characters: larger bodies cost seconds per operator sweep
IMM = re.compile(r"#(-?(?:0x[0-9a-f]+|\d+))")
NUM = re.compile(r"(?<![\w.])(0[xX][0-9a-fA-F]+|\d+)(?![\w.])")
TOK = re.compile(r"[A-Za-z_]\w*|0[xX][0-9a-fA-F]+|\d+\.?\d*[fFuUlL]*|->|\+\+|--|<<=|>>=|[<>=!+\-*/&|^]=|&&|\|\||<<|>>|\S")
_LIST = {}


def listing(where, text):
    """(game items, our items) [(offset, raw, normalized)] of WHERE for draft TEXT, or None (compile / lookup failed)"""
    import farclass
    import aligned
    import functable
    import match
    import objcache
    k = (where, hashlib.sha1(text.encode()).hexdigest()[:16])
    if k in _LIST:
        return _LIST[k]
    _LIST[k] = None
    try:
        WORK.mkdir(parents=True, exist_ok=True)
        path = WORK / (k[1] + ".cpp")
        if not path.exists():
            path.write_text(text, encoding="utf-8", newline="\n")
        sym = match.marker_symbol(str(path), where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj or not sym:
            return None
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.find(sym)
        if func is None:
            return None
        code, relocs, thumb = o.body(func)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return None
        gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
        lcode, _ = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
        _LIST[k] = (gl, ml)
    except (Exception, SystemExit):
        return None
    return _LIST[k]


def moved_lines(gl, ml):
    """raw texts of the moved lines (game side, our side): farclass.moved over the non-equal blocks"""
    import farclass
    sm = difflib.SequenceMatcher(None, [x[2] for x in gl], [x[2] for x in ml], autojunk=False)
    mg, mm = farclass.moved(sm.get_opcodes(), gl, ml)
    return [gl[i][1] for i in sorted(mg)], [ml[j][1] for j in sorted(mm)]


def anchors_of(lines):
    """{immediate}: the nonzero immediates of instruction lines that are not sp-relative or branches"""
    out = set()
    for t in lines:
        if "sp" in t or t.startswith(("b", "push", "pop")) and not t.startswith("bic"):
            continue
        for m in IMM.finditer(t):
            v = int(m.group(1), 0)
            if v:
                out.add(abs(v))
    return out


def anchors(where, text):
    got = listing(where, text)
    if not got:
        return set()
    g, m = moved_lines(*got)
    return anchors_of(g) | anchors_of(m)


def span(old, new):
    """the tokens of OLD and NEW between their common prefix and suffix (what an edit touched, both sides)"""
    a, b = TOK.findall(old), TOK.findall(new)
    i = 0
    while i < len(a) and i < len(b) and a[i] == b[i]:
        i += 1
    j = 0
    while j < len(a) - i and j < len(b) - i and a[len(a) - 1 - j] == b[len(b) - 1 - j]:
        j += 1
    return a[i:len(a) - j] + b[i:len(b) - j]


def score(old, new, anc):
    """(anchors hit, -span tokens) of an edit, or None when its span names no anchor"""
    sp = span(old, new)
    hit = set()
    for t in sp:
        if t[0].isdigit():
            try:
                v = int(re.sub(r"[uUlL]+$", "", t), 0)
            except ValueError:
                continue
            if v in anc:
                hit.add(v)
    return (len(hit), -len(sp)) if hit else None


# ---------------------------------------------------------------- oswap: operand swap over macro / cast operands
PREC = {"*": 10, "/": 10, "%": 10, "+": 9, "-": 9, "<<": 8, ">>": 8, "<": 7, ">": 7, "<=": 7, ">=": 7,
        "==": 6, "!=": 6, "&": 5, "^": 4, "|": 3, "&&": 2, "||": 1}
SWAP = {"<": ">", ">": "<", "<=": ">=", ">=": "<=", "==": "==", "!=": "!=", "+": "+", "&": "&", "|": "|", "^": "^", "*": "*"}
STOP = {",", ";", "{", "}", "?", ":", "return", "=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>="}
PURE_CALLS = {"M2C_FIELD", "M2C_BITWISE", "M2C_UNALIGNED32"}
TYPEWORD = re.compile(r"const|unsigned|signed|struct|volatile|\*|::|[A-Za-z_]\w*")


def _toks(text):
    return [(m.group(0), m.start(), m.end()) for m in TOK.finditer(text)]


def _opend(t):
    return t in (")", "]") or t[0].isalnum() or t[0] == "_"


def _pure(ts):
    """no call (but the load macros), no write: the operand may be evaluated in either order"""
    if not ts or "_cast" in " ".join(ts):
        return False
    d = 0
    for i, t in enumerate(ts):
        d += (t in "([") - (t in ")]") if len(t) == 1 else 0
        if t in STOP and not (d > 0 and t in (",", "?", ":")) or t in ("++", "--") or t in ("if", "while", "for", "do", "goto", "sizeof", "new", "delete", "throw"):
            return False
        if t == "(" and i > 0:
            p = ts[i - 1]
            if (p[0].isalpha() or p[0] == "_") and p not in PURE_CALLS:
                return False
            if p == ")":     # a call through a parenthesised callee unless that group is a cast '(T *)'
                d, j = 0, i - 1
                while j >= 0:
                    d += ts[j] == ")"
                    d -= ts[j] == "("
                    if d == 0:
                        break
                    j -= 1
                grp = ts[j + 1:i - 1]
                if not grp or grp[0] == "*" or not all(TYPEWORD.fullmatch(x) for x in grp):
                    return False
    return ts.count("(") == ts.count(")") and ts.count("[") == ts.count("]")


def _wrap(s, ts):
    """the operand text, parenthesised unless it is a primary: one token, f(..) / (..) as a whole, a.b->c[i] chains"""
    d = 0
    for i, t in enumerate(ts):
        d += (t in "([") - (t in ")]") if len(t) == 1 else 0
        if d == 0 and i + 1 < len(ts) and not (t in ("->", ".", "::") or ts[i + 1] in ("->", ".", "::", "(", "[")):
            return "(" + s + ")"
        if d == 0 and t in PREC:
            return "(" + s + ")"
    return s


def oswaps(body):
    """[(new body, operator)]: every binary == != < > <= >= + & | ^ * whose two operands are pure, with the operands
    exchanged (relational operators mirrored), both parenthesised when they are not a single primary"""
    tk = _toks(body)
    ts = [t[0] for t in tk]
    out = []
    for n, t in enumerate(ts):
        if t not in SWAP or n == 0 or n + 1 >= len(ts) or not _opend(ts[n - 1]):
            continue
        p = PREC[t]
        # left operand: back to the first depth-0 stop / opener / weaker binary operator
        d, j = 0, n - 1
        while j >= 0:
            x = ts[j]
            if x in (")", "]"):
                d += 1
            elif x in ("(", "["):
                if d == 0:
                    break
                d -= 1
            elif d == 0 and (x in STOP or x in PREC and PREC[x] < p and j > 0 and _opend(ts[j - 1])):
                break
            j -= 1
        l = j + 1
        d, j = 0, n + 1
        while j < len(ts):
            x = ts[j]
            if x in ("(", "["):
                d += 1
            elif x in (")", "]"):
                if d == 0:
                    break
                d -= 1
            elif d == 0 and (x in STOP or x in PREC and PREC[x] <= p and j > n + 1 and _opend(ts[j - 1])):
                break
            j += 1
        r = j
        L, R = ts[l:n], ts[n + 1:r]
        if not _pure(L) or not _pure(R) or L == R or not _opend(R[-1]):
            continue
        if not any(x[0].isalpha() or x[0] == "_" for x in L) or not any(x[0].isalpha() or x[0] == "_" for x in R):
            continue        # p + 8 -> 8 + p: a literal operand has no load to reorder (36 of 41 no-ops on the first sample)
        if L[0] == "(" and L[-1] == ")" and all(TYPEWORD.fullmatch(x) for x in L[1:-1]):
            continue        # '(T) * p' / '(T) & x': a cast before a unary operator, not a product
        if l > 0 and ts[l - 1] in ("<", ">") or r < len(ts) and ts[r] in ("<", ">") and t in ("<", ">"):
            continue        # template brackets / chained relations: leave
        if l > 0 and ts[l - 1] not in STOP and ts[l - 1] not in ("(", "[") and ts[l - 1] not in PREC and ts[l - 1] not in ("&&", "||"):
            continue        # an unknown token binds on the left (unary / cast before the operand)
        if l > 0 and ts[l - 1] in ("(", "[") and l > 1 and (ts[l - 2][0].isalpha() or ts[l - 2][0] == "_") and ts[l - 2] in ("sizeof",):
            continue
        lt, rt = body[tk[l][1]:tk[n - 1][2]], body[tk[n + 1][1]:tk[r - 1][2]]
        new = body[:tk[l][1]] + _wrap(rt, R) + " " + SWAP[t] + " " + _wrap(lt, L) + body[tk[r - 1][2]:]
        out.append((new, t))
    return out


# ---------------------------------------------------------------- ifmove: a pure load statement past a neighbour 'if'
def _load_stmt(b, it):
    """(name, expression tokens) when item IT is '[T] name = <pure expression>;' and nothing else, or None"""
    if it["kind"] != "simple" or len(it["writes"]) != 1:
        return None
    if any(not (it["decl"] and st[-1] == it["decl"] and st[:-1] == it["type"]) for st in it["stores"]):
        return None         # (cxxmut lists a declaration's 'T x' as a store)
    s = b.s[it["a"]:it["b"]]
    if "=" not in s or s[-1] != ";":
        return None
    q = s.index("=")
    name = s[q - 1] if q else None
    if name not in it["writes"] or not _pure(s[q + 1:-1]):
        return None
    if not any(x in ("->", "[", "*", "M2C_FIELD") for x in s[q + 1:-1]):
        return None         # not a load: a plain value has no schedule of its own
    return name, s[q + 1:-1]


def _quiet_if(b, it):
    """an if / if-else with no store and no call but the load macros (its condition and arms may be passed by a load)"""
    if it["kind"] not in ("if", "ifelse") or it["stores"]:
        return False
    s = b.s[it["a"]:it["b"]]
    return not any((t[0].isalpha() or t[0] == "_") and t not in PURE_CALLS and t not in ("if", "while", "for", "switch", "return", "sizeof")
                   and i + 1 < len(s) and s[i + 1] == "(" for i, t in enumerate(s)) and "goto" not in s


def ifmoves(body):
    """[new body]: a pure load 'x = p->f;' exchanged with the 'if' next to it. armcc keeps a load on the side of a
    compare + branch where the source has it (rule 6), unlike loads between plain statements. Down past an if that
    does not use x: always the same meaning. Up above an if: only when the if shares no identifier with the load
    (so it is not the guard of the pointer loaded from)."""
    import cxxmut
    b = cxxmut.Body(body)
    out = []
    for a, e, items in b.blocks:
        for i in range(len(items) - 1):
            p, q = items[i], items[i + 1]
            ld, fi, up = (p, q, False) if p["kind"] == "simple" else (q, p, True)
            got = _load_stmt(b, ld)
            if not got or not _quiet_if(b, fi) or got[0] in fi["ids"] or fi["writes"] & ld["ids"]:
                continue
            if up and fi["ids"] & (ld["ids"] - {"M2C_FIELD"}):
                continue
            new = b.edits([(p["a"], q["b"], b.text(q["a"], q["b"]) + cxxmut._between(b, q["a"]) + b.text(p["a"], p["b"]))])
            if new and new != body:
                out.append(new)
    return out


# ---------------------------------------------------------------- pretemp: the compared load named before the temp
_LD = r"M2C_FIELD\([^()]*\)"
_PT_COMMA = re.compile(r"\b(\w+) = (%s), (\(?)(?:\1 (==|!=|<|>|<=|>=) (%s)|(%s) (==|!=|<|>|<=|>=) \1)(?=\))" % (_LD, _LD, _LD))
_PT_STMT = re.compile(r"^([ \t]*)(\w+) = (%s);\n([ \t]*if \(+)(?:\2 (==|!=|<|>|<=|>=) (%s)|(%s) (==|!=|<|>|<=|>=) \2)(?=\))" % (_LD, _LD, _LD), re.M)
_LDT = re.compile(r"M2C_FIELD\(([^(),]*), ([^(),]*?) ?\*, ([^(),]*)\)")


def pretemps(body):
    """[new body]: 't = LOADA, t == LOADB' (m2c's comma temp, or the statement pair 't = LOADA; if (t == LOADB') with
    LOADB named first: 'u = LOADB, t = LOADA, t == u'. Rule 7: a multi-use temp compared with a plain load comes out
    'ldr B; ldr A; cmp B, A' whatever the operand order; with both named it is declaration order and cmp A, B. The
    loads stay where they were evaluated (same condition arm), only their order changes."""
    out = []
    n = len(re.findall(r"\bgs_u\d+\b", body))
    for rx, stmt in ((_PT_COMMA, False), (_PT_STMT, True)):
        for m in rx.finditer(body):
            g = m.groups()
            if stmt:
                ind, t, la, head, op, lb, lb2, op2 = g
            else:
                t, la, par, op, lb, lb2, op2 = g
            ldb = lb or lb2
            mt = _LDT.fullmatch(ldb)
            if not mt or re.search(r"\b%s\b" % re.escape(t), ldb) or ldb == la:
                continue
            u = "gs_u%d" % n
            cmpx = "%s %s %s" % ((t, op, u) if lb else (u, op2, t))
            if stmt:
                new = "%s%s = %s;\n%s%s = %s;\n%s%s" % (ind, u, ldb, ind, t, la, head, cmpx)
            else:
                new = "%s = %s, %s = %s, %s%s" % (u, ldb, t, la, par, cmpx)
            nb = body[:m.start()] + new + body[m.end():]
            k = 1 if nb.lstrip().startswith("{") and nb.startswith("{") else 0     # schedstep.parts bodies start after the function's brace
            out.append(nb[:k] + "\n    %s %s;" % (mt.group(2).strip(), u) + nb[k:])
    return out


def guided(body, params, ctx, anc, ops=OPS, seeds=None, deadline=None):
    """[(label, new body)]: operator results whose span holds an anchor, best first"""
    import schedstep
    merged = schedstep.declmerge(body)
    cands = []
    for name in ops:
        if deadline is not None and time.monotonic() > deadline:
            break
        got = []
        res = [nb for nb, _ in oswaps(merged)] if name == "oswap" else pretemps(body) if name == "pretemp" else ifmoves(merged) if name == "ifmove" else schedstep.single(name, merged, params, ctx, per_op=seeds or SEEDS, seeds=seeds or SEEDS, deadline=deadline)
        for nb in res:
            sc = score(body if name == "pretemp" else merged, nb, anc)
            if sc:
                got.append((sc, nb))
        got.sort(key=lambda x: x[0], reverse=True)
        for n, (sc, nb) in enumerate(got[:MAX_OP]):
            cands.append((sc, "%s.%d" % (name, n), nb))
    cands.sort(key=lambda x: x[0], reverse=True)
    # round-robin over operators so one operator's many hits do not fill the cap
    out, seen, byop = [], {body}, {}
    for sc, lab, nb in cands:
        byop.setdefault(lab.split(".")[0], []).append((lab, nb))
    while byop and len(out) < CAP:
        for op in list(byop):
            lab, nb = byop[op].pop(0)
            if not byop[op]:
                del byop[op]
            if nb not in seen:
                seen.add(nb)
                out.append((lab, nb))
            if len(out) >= CAP:
                break
    return out


def variants(text, ops=OPS, seeds=None, budget=None):
    """budget: wall seconds for the whole text (g6t965: checked between operators, parts and seeds; the old
    SIGALRM limit was swallowed by the BaseException handler below). None: unlimited."""
    deadline = None if budget is None else time.monotonic() + budget
    import cxxmut
    import schedstep
    out, seen = [], {text}
    for a, e, head, where in schedstep.parts(text):
        if deadline is not None and time.monotonic() > deadline:
            break
        body = text[a:e]
        if not where or len(body) > MAX_BODY:
            continue
        anc = anchors(where, text)
        if not anc:
            continue
        params = cxxmut.params_of(head)
        try:
            import permute
            ctx = permute.context(str(G6 / "cache" / "sweep" / "best" / "x.cpp"), text, head, where)
        except BaseException:   # noqa  (context may SystemExit on odd heads)
            ctx = {"params": list(params)}
        for lab, nb in guided(body, params, ctx, anc, ops, seeds, deadline):
            new = text[:a] + nb + text[e:]
            if new not in seen:
                seen.add(new)
                out.append(("gsched." + lab, new))
    try:
        import preludetrim
        return [(lab, preludetrim.apply(new)) for lab, new in out]
    except ImportError:
        return out


def selftest():
    old = "{\n  if (M2C_FIELD(a, s32 *, 0x10) == M2C_FIELD(b, s32 *, 8)) {\n    g(1);\n  }\n  x = M2C_FIELD(a, s32 *, 0x2C);\n}"
    new = old.replace("M2C_FIELD(a, s32 *, 0x10) == M2C_FIELD(b, s32 *, 8)", "M2C_FIELD(b, s32 *, 8) == M2C_FIELD(a, s32 *, 0x10)")
    assert score(old, new, {0x10}) and score(old, new, {8, 0x10})[0] == 2
    assert score(old, new, {0x2C}) is None            # the edit does not touch the 0x2C load
    assert anchors_of(["ldr r3, [r1, #8]", "str r0, [sp, #4]", "bne #0x4e7568", "mov r0, #0", "add r1, r1, #0x30"]) == {8, 0x30}
    assert span("a b c d", "a c b d") == ["b", "c", "c", "b"]
    import cxxmut
    body = "{\n    int t = M2C_FIELD(b, s32 *, 4);\n    if (M2C_FIELD(a, s32 *, 0x10) < M2C_FIELD(b, s32 *, 8)) {\n        return 5;\n    }\n    return t;\n}"
    got = guided(body, [], {"params": []}, {0x10, 8}, ops=("oswap",))
    assert got and "M2C_FIELD(b, s32 *, 8) > M2C_FIELD(a, s32 *, 0x10)" in got[0][1], got
    sw = lambda t: [x for x, _ in oswaps(t)]   # noqa: E731
    assert sw("r = a - b + c;") == ["r = c + (a - b);"], sw("r = a - b + c;")
    assert sw("r = *(int *)(p + 8);") == [] and sw("r = a + 4 == b;") == ["r = b == (a + 4);"]
    assert sw("r = a + b - c;") == ["r = b + a - c;"]
    assert sw("if ((s32) M2C_FIELD(p, s32 *, 4) > var_r4) {") == ["if (var_r4 < ((s32) M2C_FIELD(p, s32 *, 4))) {"], sw("if ((s32) M2C_FIELD(p, s32 *, 4) > var_r4) {")
    assert sw("x = p->a.b[i] == q;") == ["x = q == p->a.b[i];"], sw("x = p->a.b[i] == q;")
    assert sw("x = f(a) == b;") == [] and sw("x = (t = a) == b;") == [] and sw("x = a++ == b;") == []      # calls / writes: order is meaning
    assert sw("x = (*(code **)(p + 8))(a) == b;") == [], sw("x = (*(code **)(p + 8))(a) == b;")
    assert sw("x = (s32) *p;") == [] and sw("x = (u8 *) &y;") == []
    assert sw("x = *(int *)(p + 8) == b;") == ["x = (p + 8) + b;"][:0] + sw("x = *(int *)(p + 8) == b;") and "b == (*(int *)(p + 8))" in sw("x = *(int *)(p + 8) == b;")[-1]
    assert sw("x = -a + b;") == ["x = b + (-a);"], sw("x = -a + b;")
    assert sw("x = y << a + b;") == ["x = y << b + a;"]
    assert not guided(body, [], {"params": []}, {0x44}, ops=("flip", "commute"))
    b2 = "{\n    s32 x = M2C_FIELD(a, s32 *, 4);\n    if (i == 0) {\n        return 0;\n    }\n    if (x < i) {\n        return x;\n    }\n    return 1;\n}"
    mv = ifmoves(b2)
    assert len(mv) == 1 and mv[0].index("if (i == 0)") < mv[0].index("s32 x ="), mv        # down past the if that does not use x; never past 'if (x < i)'
    assert ifmoves(mv[0]) and ifmoves(mv[0])[0].split() == b2.split()                       # and back up: the if shares no identifier with the load
    assert not ifmoves("{\n    if (a == 0) {\n        return 0;\n    }\n    s32 x = M2C_FIELD(a, s32 *, 4);\n    return x;\n}")   # the if guards the pointer
    assert not ifmoves("{\n    s32 x = M2C_FIELD(a, s32 *, 4);\n    if (f(i) == 0) {\n        return 0;\n    }\n    return x;\n}")   # a call in the if
    b3 = "{\n    s32 temp_r2;\n\n    if ((M2C_FIELD(arg0, s32 *, 0x28) == arg2) && ((temp_r2 = M2C_FIELD(arg0, s32 *, 8), (temp_r2 == M2C_FIELD(arg1, s32 *, 0))) && (temp_r2 != 0))) {\n        return 1;\n    }\n    return 0;\n}"
    pt = pretemps(b3)
    assert len(pt) == 1 and "(gs_u0 = M2C_FIELD(arg1, s32 *, 0), temp_r2 = M2C_FIELD(arg0, s32 *, 8), (temp_r2 == gs_u0))" in pt[0] and "{\n    s32 gs_u0;" in pt[0], pt
    b4 = "{\n    u8 *t;\n    t = M2C_FIELD(a, u8 **, 8);\n    if (M2C_FIELD(b, u8 **, 4) != t) {\n        return 1;\n    }\n    return 0;\n}"
    pt = pretemps(b4)
    assert len(pt) == 1 and "    gs_u0 = M2C_FIELD(b, u8 **, 4);\n    t = M2C_FIELD(a, u8 **, 8);\n    if (gs_u0 != t) {" in pt[0] and "u8 * gs_u0;" in pt[0].replace("u8 *gs_u0", "u8 * gs_u0"), pt
    assert not pretemps("{\n    t = M2C_FIELD(a, s32 *, 8);\n    if (t == M2C_FIELD(t, s32 *, 4)) {\n    }\n}")      # the compared load depends on the temp
    assert pretemps(b4[1:])[0].startswith("\n    u8 * gs_u0;\n    u8 *t;"), pretemps(b4[1:])[0][:60]      # a body without its brace (schedstep.parts)
    print("gsched selftest ok")


def main():
    if len(sys.argv) > 1 and sys.argv[1] == "selftest":
        return selftest()
    if len(sys.argv) < 3 or sys.argv[1] != "show":
        print(__doc__)
        return
    where = sys.argv[2]
    path = sys.argv[3] if len(sys.argv) > 3 else str(G6 / "cache" / "sweep" / "best" / (where.replace(":", "_") + ".cpp"))
    text = Path(path).read_text()
    got = listing(where, text)
    if not got:
        print("no listing (compile failed or WHERE unknown)")
        return
    g, m = moved_lines(*got)
    print("moved game lines:", g)
    print("moved our lines: ", m)
    print("anchors:", sorted(hex(x) for x in anchors_of(g) | anchors_of(m)))
    for lab, new in variants(text):
        print(lab, hashlib.sha1(new.encode()).hexdigest()[:10])


if __name__ == "__main__":
    main()
