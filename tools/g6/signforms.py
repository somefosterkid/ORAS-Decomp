#!/usr/bin/env python3
"""g6t8101: the source forms that finished 0x0035E97C and DllKawaigari 0x000422D0, tried in combinations
on the drafts of rows with the same sign. Compiles directly and compares normalised lines; a candidate
(lines equal to the game) still has to be judged with hand_judge.
  signforms.py prep ROWS.tsv DIR          (sign, where, ... rows of signs.tsv; copies the open drafts into DIR)
  signforms.py run DIR [--limit N] [--workers 8] [--cap 2000]   writes DIR/result.tsv and DIR/out/*.cpp
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, os, re, itertools, random, time, collections, tempfile
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor
import multiprocessing as mp
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
os.environ["G6_OBJCACHE"] = "0"


def fname(w):
    return w.replace(":", "_") + ".cpp"


def prep(rows, out):
    best = {}
    for l in open(f"{_G6_ROOT}/cache/sweep/best.tsv"):
        p = l.rstrip("\n").split("\t")
        best[p[0]] = p
    scope = set()
    for l in open(Path(__file__).resolve().parents[2] / "config/scope.tsv"):
        p = l.rstrip("\n").split("\t")
        if len(p) > 5 and p[5] in ("game", "lib-nw"):
            scope.add(p[0])
    signs = collections.defaultdict(list)
    for l in open(rows):
        p = l.rstrip("\n").split("\t")
        signs[p[1]].append(p[0][:8])
    Path(out, "d").mkdir(parents=True, exist_ok=True)
    n = 0
    with open(Path(out, "rows.tsv"), "w") as f:
        for w, s in signs.items():
            b = best.get(w)
            if w in scope and b and b[2] == "differ" and os.path.isfile(b[6]):
                Path(out, "d", fname(w)).write_text(Path(b[6]).read_text(errors="replace"))
                f.write("%s\t%s\t%s\n" % (w, "+".join(s), b[7] or "999"))
                n += 1
    print("prepared", n, "rows")


# ---------------------------------------------------------------- a small statement tree
class N:
    def __init__(s, k, **kw):
        s.k = k
        s.__dict__.update(kw)


def closing(t, i):
    """index after the bracket opened at t[i]."""
    d = 0
    j = i
    while j < len(t):
        c = t[j]
        if c in "\"'":
            j += 1
            while t[j] != c:
                j += 2 if t[j] == "\\" else 1
        elif c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
            if not d:
                return j + 1
        j += 1
    raise ValueError("unbalanced")


def ws(t, i):
    while i < len(t) and t[i].isspace():
        i += 1
    return i


def parse(t, i):
    i = ws(t, i)
    if t[i] == "{":
        kids = []
        i += 1
        while True:
            i = ws(t, i)
            if t[i] == "}":
                return N("block", kids=kids), i + 1
            n, i = parse(t, i)
            kids.append(n)
    m = re.compile(r"(if|while|for|switch)\s*\(").match(t, i)
    if m:
        e = closing(t, m.end() - 1)
        cond = t[m.end():e - 1]
        body, i = parse(t, e)
        if m.group(1) != "if":
            return N("loop" if m.group(1) != "switch" else "switch", head=m.group(1), cond=cond, body=body), i
        j = ws(t, i)
        els = None
        if re.compile(r"else\b").match(t, j):
            els, i = parse(t, j + 4)
        return N("if", cond=cond, then=body, els=els), i
    m = re.compile(r"do\b").match(t, i)
    if m:
        body, i = parse(t, i + 2)
        j = t.index("(", i)
        e = closing(t, j)
        return N("do", cond=t[j + 1:e - 1], body=body), t.index(";", e) + 1
    m = re.compile(r"(case\b[^:;]+|default\s*|[A-Za-z_]\w*\s*):(?!:)").match(t, i)
    if m:
        return N("label", name=m.group(1).strip()), m.end()
    j = i
    while t[j] != ";":
        if t[j] in "([{":
            j = closing(t, j)
        elif t[j] == "}":
            raise ValueError("statement without ;")
        else:
            j += 1
    return N("s", text=t[i:j + 1]), j + 1


def emit(n, rep):
    r = rep.get(id(n))
    if r is not None:
        return r(rep) if callable(r) else r
    return raw(n, rep)


def raw(n, rep):
    if n.k == "s":
        return n.text
    if n.k == "label":
        return n.name + ":;" if not n.name.startswith(("case", "default")) else n.name + ":"
    if n.k == "block":
        return "{\n" + "\n".join(emit(c, rep) for c in n.kids) + "\n}"
    if n.k == "if":
        s = "if (%s) %s" % (n.cond, braced(n.then, rep))
        return s if n.els is None else s + " else " + (emit(n.els, rep) if n.els.k == "if" else braced(n.els, rep))
    if n.k in ("loop", "switch"):
        return "%s (%s) %s" % (n.head, n.cond, emit(n.body, rep))
    return "do %s while (%s);" % (braced(n.body, rep), n.cond)


def braced(n, rep):
    s = emit(n, rep)
    return s if s.startswith("{") else "{ %s }" % s


def walk(n):
    yield n
    for c in ([*n.kids] if n.k == "block" else [n.then, n.els] if n.k == "if" else [getattr(n, "body", None)]):
        if c is not None:
            yield from walk(c)


class Draft:
    def __init__(s, text, where):
        t = re.sub(r"/\*.*?\*/", " ", text, flags=re.S)
        t = re.sub(r"(?m)//(?![!@]).*$", "", t)
        hexa = where.split(":")[-1][2:]
        marks = [m.end() for m in re.finditer(r"(?m)^//!.*%s.*$" % hexa, t, flags=re.I)]
        ms = list(re.finditer(r"(?m)^[^\s#/].*?\b([\w:~]+)\s*\(([^;{}]*)\)\s*(const)?\s*\{", t))
        named = [m for m in ms if hexa.lower() in m.group(1).lower()]
        after = [m for m in ms if marks and m.start() >= marks[-1] - 1]
        start = named[-1] if named else after[0] if after else ms[-1] if ms else None
        if not start:
            raise ValueError("no function")
        o = start.end() - 1
        s.root, end = parse(t, o)
        s.pre, s.post = t[:start.start()], t[end:]
        s.sig = t[start.start():o]
        s.params = start.group(2)
        s.void = bool(re.search(r"\bvoid\s+[\w:]+\s*\($", s.sig[:s.sig.index("(") + 1]))

    def text(s, rep, helpers):
        return s.pre + "".join(helpers) + s.sig + emit(s.root, rep) + s.post


# ---------------------------------------------------------------- edits: (family, nodes, rep, helpers)
CAST = re.compile(r"^\(\s*(u8|s8|u16|s16|u32|s32|byte|char|undefined1?|undefined2|undefined4|uint|int|ushort|uchar)\s*\)")


def strip(e):
    e = e.strip()
    while True:
        m = CAST.match(e)
        if m:
            e = e[m.end():].strip()
        elif e.startswith("(") and closing(e, 0) == len(e):
            e = e[1:-1].strip()
        else:
            return e


def squash(e):
    return re.sub(r"\s+", "", e)


SETBIT = """static __forceinline void SetBit(u8 *bits, int pos, bool val) {
    const u8 mask = 1 << pos;
    const u8 old = *bits;
    *bits = (old & (0xFF ^ mask)) | ((val ? 1 : 0) << pos);
}
"""


def rmw(text):
    """(lhs, op, operand) of a read-modify-write statement."""
    m = re.match(r"^(.+?)\s*(\+|-|&|\||\^)=\s*(.+);$", text, re.S)
    if m:
        return m.group(1).strip(), m.group(2), m.group(3).strip()
    m = re.match(r"^([^=;]+?)\s*=(?!=)\s*(.+);$", text, re.S)
    if not m:
        return None
    lhs, r = m.group(1).strip(), strip(m.group(2))
    d = 0
    for i, c in enumerate(r):
        d += c in "([" 
        d -= c in ")]"
        if not d and c in "+-&|^" and i and r[i - 1:i + 2] not in ("->",) and r[i:i + 2] not in ("->", "&&", "||"):
            if squash(strip(r[:i])) == squash(lhs):
                return lhs, c, r[i + 1:].strip()
    return None


def rmw_edits(d):
    for n in walk(d.root):
        if n.k != "s":
            continue
        x = rmw(n.text)
        if not x:
            continue
        lhs, op, val = x
        if not re.search(r"\*|->|\.|\[|M2C_FIELD", lhs) or re.match(r"(return|goto)\b", lhs):
            continue
        m = re.search(r"(?:M2C_FIELD\([^,]+,\s*|\*\s*\(\s*)(\w+)\s*\*", lhs)
        types = [m.group(1)] if m else ["u8", "u16", "u32", "s32"]
        for t in types:
            yield "ptr+old", n, "{ %s *flag = &%s; const %s old = *flag; *flag = old %s %s; }" % (t, lhs, t, op, val), ()
            yield "ptr", n, "{ %s *flag = &%s; *flag = *flag %s %s; }" % (t, lhs, op, val), ()
            yield "old", n, "{ %s *flag = &%s; const %s old = %s; %s = old %s %s; }" % (t, lhs, t, lhs, lhs, op, val), ()
        k = re.match(r"^(0x[0-9a-fA-F]+|\d+)[uU]?$", val)
        if k and op in "&|" and types[0] in ("u8", "byte", "uchar", "undefined", "undefined1", "char"):
            k = int(k.group(1), 0)
            bit = (k if op == "|" else 0xFF ^ (k & 0xFF))
            if bit and not bit & (bit - 1):
                yield "setbit", n, "SetBit((u8 *)&%s, %d, %s);" % (lhs, bit.bit_length() - 1, "true" if op == "|" else "false"), (SETBIT,)


JUMP = re.compile(r"^(goto|return|break|continue)\b")


def goto_edits(d):
    labels = {}
    for n in walk(d.root):
        if n.k != "block":
            continue
        for i, c in enumerate(n.kids):
            if c.k == "label" and not c.name.startswith(("case", "default")):
                body = []
                for s in n.kids[i + 1:]:
                    if s.k == "label" or len(body) > 5:
                        body = None
                        break
                    body.append(s)
                    if s.k == "s" and JUMP.match(s.text):
                        break
                else:
                    if n is d.root and d.void:
                        body.append(N("s", text="return;"))
                    else:
                        body = None
                if body and body[-1].k == "s" and re.match(r"(goto|return)\b", body[-1].text) \
                        and not any(x.k in ("label",) or (x.k == "s" and re.match(r"(break|continue)\b", x.text))
                                    for s in body for x in walk(s)):
                    labels[c.name] = body
    for n in walk(d.root):
        if n.k == "s":
            m = re.match(r"^goto\s+(\w+)\s*;$", n.text)
            if m and m.group(1) in labels:
                body = labels[m.group(1)]
                yield "goto", n, (lambda rep, b=body: "{ %s }" % " ".join(emit(s, rep) for s in b)), ()


def arms(n):
    """the arm nodes of an if / else-if chain; None stands for the missing last else."""
    out = [n.then]
    e = n.els
    while e is not None and e.k == "if":
        out.append(e.then)
        e = e.els
    out.append(e)
    return out


def chain_text(n, rep, tail):
    a = braced(n.then, rep)[:-1] + tail(n.then) + "}"
    s = "if (%s) %s else " % (n.cond, a)
    if n.els is not None and n.els.k == "if":
        return s + chain_text(n.els, rep, tail)
    if n.els is None:
        return s + "{ %s }" % tail(None)
    return s + braced(n.els, rep)[:-1] + tail(n.els) + "}"


def ends_in_jump(a):
    if a is None:
        return False
    last = a.kids[-1] if a.k == "block" and a.kids else a
    return last.k == "s" and bool(JUMP.match(last.text))


def shape_edits(d):
    elsif = {id(n.els) for n in walk(d.root) if n.k == "if" and n.els is not None and n.els.k == "if"}
    for n in walk(d.root):
        if n.k == "if" and n.els is not None and id(n) not in elsif:
            yield "swap", n, (lambda rep, n=n: "if (!(%s)) %s else %s" % (n.cond, braced(n.els, rep), braced(n.then, rep))), ()
        if n.k == "block":
            for i in range(len(n.kids) - 1):
                c, nx = n.kids[i], n.kids[i + 1]
                # the call behind a chain moves into every arm (each arm has its own call)
                if c.k == "if" and nx.k == "s" and re.match(r"^[A-Za-z_][\w:]*(?:->|\.)?[\w:]*\s*\(.*\);$", nx.text, re.S):
                    def tail(a, s=nx):
                        return "" if ends_in_jump(a) else " " + s.text + " "
                    yield "sink", (c, nx), {id(c): (lambda rep, c=c, t=tail: chain_text(c, rep, t)), id(nx): ""}, ()
        if n.k == "switch" and n.body.k == "block":
            groups, cur, ok = [], None, True
            for s in n.body.kids:
                if s.k == "label" and s.name.startswith(("case", "default")):
                    if cur is None or cur[1]:
                        cur = [[], []]
                        groups.append(cur)
                    cur[0].append(s.name)
                elif cur is None:
                    ok = False
                else:
                    cur[1].append(s)
            for k, (lb, body) in enumerate(groups):
                if body and body[-1].k == "s" and body[-1].text == "break;":
                    body = groups[k][1] = body[:-1]
                elif body and body[-1].k == "block" and body[-1].kids and getattr(body[-1].kids[-1], "text", "") == "break;":
                    body[-1].kids.pop()
                elif k < len(groups) - 1 and not (body and ends_in_jump(body[-1])):
                    ok = False
                if any(x.k == "s" and x.text == "break;" or x.k == "label" for s in body for x in walk(s)):
                    ok = False
            if not ok or not groups:
                continue
            for order in ("src", "sorted", "rev"):
                cases = [g for g in groups if "default" not in g[0]]
                dflt = [g for g in groups if "default" in g[0]]
                try:
                    if order == "sorted":
                        cases.sort(key=lambda g: int(g[0][0][5:].strip().rstrip("uU"), 0))
                except ValueError:
                    continue
                if order == "rev":
                    cases.reverse()
                if not cases:
                    continue

                def text(rep, n=n, cases=cases, dflt=dflt):
                    out = []
                    for lb, body in cases:
                        cond = " || ".join("(%s) == %s" % (n.cond, x[5:].strip()) for x in lb)
                        out.append("if (%s) { %s }" % (cond, " ".join(emit(s, rep) for s in body)))
                    if dflt:
                        out.append("{ %s }" % " ".join(emit(s, rep) for s in dflt[0][1]))
                    return " else ".join(out)
                yield "ifchain-" + order, n, text, ()


TYPE = r"(?:const\s+|struct\s+|unsigned\s+)?[A-Za-z_][\w:]*(?:\s*<[^;()]*>)?"
KEYW = {"return", "goto", "delete", "else", "case"}


def movable(s):
    """a statement (tree) without jumps or labels that calls something."""
    if s.k == "s":
        if JUMP.match(s.text) or re.match(r"(%s)(\s+\**|\s*\*+\s*)\w+\s*(\[|=|;)" % TYPE, s.text):
            return False
        return bool(re.search(r"\w\s*\(", s.text))
    if s.k == "if" or s.k == "block":
        return not any(x.k == "label" or (x.k == "s" and JUMP.match(x.text)) for x in walk(s))
    return False


LIT = re.compile(r"\s*(0x[0-9a-fA-F]+|\d+)[uU]?\s*(?=[,\)])")


def call_literals(t):
    """(start, end, literal) of the literals that are whole arguments of a call."""
    out, stack = [], []
    for i, c in enumerate(t):
        if c == "(":
            m = re.search(r"([A-Za-z_]\w*|\)|>)\s*$", t[:i])
            w = m.group(1) if m else ""
            stack.append(bool(w) and w not in ("if", "while", "for", "switch", "sizeof", "return") and not w.startswith("M2C_"))
        elif c == ")" and stack:
            stack.pop()
        if c in "(," and stack and stack[-1]:
            m = LIT.match(t, i + 1)
            if m:
                out.append((m.start(1), m.end(), m.group(1)))
    return out


def with_arg(t, lit, name):
    for a, b, x in reversed(call_literals(t)):
        if x == lit:
            t = t[:a] + name + t[b:]
    return t


def const_edits(d):
    types = {}
    for p in d.params.split(","):
        m = re.match(r"\s*(%s[\s\*&]+)(\w+)\s*$" % TYPE, p)
        if m:
            types[m.group(2)] = m.group(1).strip()
    bad = set()
    for n in walk(d.root):
        if n.k == "s":
            m = re.match(r"^(%s)(\s+\**|\s*\*+\s*|\s*&\s*)(\w+)\s*(\[[^\]]*\])?\s*(=|;)" % TYPE, n.text)
            if m and m.group(1) not in KEYW:
                (bad.add(m.group(3)) if m.group(4) else types.__setitem__(m.group(3), (m.group(1) + m.group(2)).strip()))
    k = 0
    for n in walk(d.root):
        if n.k != "block":
            continue
        for i in range(len(n.kids)):
            for ln in (1, 2, 3, 4, 6):
                run = n.kids[i:i + ln]
                if len(run) != ln or not all(movable(s) for s in run):
                    break
                joined = " ".join(emit(s, {}) for s in run)
                if "M2C_ERROR" in joined:
                    continue
                lits = collections.Counter(x[2] for x in call_literals(joined))
                for lit, c in lits.items():
                    if c < 2:
                        continue
                    ids = [x for x in dict.fromkeys(re.findall(r"(?<![\w.>:])([A-Za-z_]\w*)\b(?!\s*\()", joined)) if x in types or x in bad]
                    if any(x in bad for x in ids):
                        continue
                    ref = {x for x in ids if re.search(r"(?<![\w.>])%s\s*(?:[+\-|&^*/]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|\b%s\s*(?:\+\+|--)|(?<!&)&\s*%s\b(?!\s*(?:->|\.|\[))" % (x, x, x, x), joined)}
                    val = int(lit, 0)
                    kinds = [("s32", "k", None, lit)]
                    if val in (0, 1):
                        kinds.append(("bool", "on", "on" if val else "!on", "true" if val else "false"))
                    for typ, name, test, arg in kinds:
                        body = [with_arg(emit(s, {}), lit, name) for s in run]
                        for where in ("first", "last", "none"):
                            if (where == "none") != (typ == "s32"):
                                continue
                            b = list(body)
                            if where != "none":
                                j = 0 if where == "first" else -1
                                b[j] = "if (%s) { %s }" % (test, b[j])
                            k += 1
                            h = "H_const%d" % k
                            params = ", ".join(["%s %s%s" % (types[x], "&" if x in ref else "", x) for x in ids] + ["%s %s" % (typ, name)])
                            helper = "static __forceinline void %s(%s) {\n    %s\n}\n" % (h, params, "\n    ".join(b))
                            rep = {id(s): "" for s in run}
                            rep[id(run[0])] = "%s(%s);" % (h, ", ".join(ids + [arg]))
                            yield "const-%s-%s" % (typ, where), tuple(run), rep, (helper,)


def edits(d):
    out = []
    for gen in (rmw_edits, goto_edits, shape_edits, const_edits):
        for fam, nodes, rep, helpers in gen(d):
            nodes = nodes if isinstance(nodes, tuple) else (nodes,)
            if not isinstance(rep, dict):
                rep = {id(nodes[0]): rep}
            out.append((fam, frozenset(id(x) for x in nodes), rep, helpers))
    return out


def build(d, es, combo):
    rep, helpers, used = {}, [], set()
    for i in combo:
        fam, nodes, r, h = es[i]
        if used & nodes:
            return None
        used |= nodes
        rep.update(r)
        helpers += [x for x in h if x not in helpers]
    return d.text(rep, helpers)


# ---------------------------------------------------------------- compile and compare
def one(job):
    text, cc, flags = job
    import match, probe
    base = "/tmp/signforms_%d" % os.getpid()
    src, obj = Path(base + ".cpp"), Path(base + ".o")
    src.write_text(text)
    if obj.exists():
        obj.write_bytes(b"")
    try:
        ok, log = match.compile_source(src, cc, flags, obj)
        if not ok:
            return None
        return [probe.norm(x[3]) for x in probe.analyse(obj)]
    except (Exception, SystemExit):
        return None


def score(g, fns):
    import probe, difflib
    best = (10 ** 6, 10 ** 6)
    for l in fns or []:
        if abs(len(l) - len(g)) > 60:
            continue
        s = (probe.distance(g, l), sum(a != b for a, b in zip(g, l)) + abs(len(g) - len(l)))
        best = min(best, s)
    return best


def run(dirn, limit, workers, cap, PART="all"):
    import config, probe
    random.seed(1)
    t0 = time.time()
    rows = [l.rstrip("\n").split("\t") for l in open(Path(dirn, "rows.tsv"))]
    first = ["0x0035A01C", "0x0035FB14", "0x0035FFE0"]
    rows.sort(key=lambda r: (r[0] not in first, int(r[2]) > 10, int(r[2])))
    rows = [r for r in rows if PART == "all" or (PART == "near") == (int(r[2]) <= 10 or r[0] in first)][:limit]
    st, noparse = {}, 0
    for w, sign, al in rows:
        text = Path(dirn, "d", fname(w)).read_text()
        fl = re.search(r"(?m)^//@flags:\s*(\S+)", text)
        cc = re.search(r"(?m)^//@cc:\s*(\S+)", text)
        flags = config.FLAGSETS.get(fl.group(1), config.DEFAULT_FLAGS) if fl else config.DEFAULT_FLAGS
        try:
            d = Draft(text, w)
            es = edits(d)
            g = probe.norm(probe.game_lines(w))
        except Exception as e:
            noparse += 1
            continue
        st[w] = dict(d=d, es=es, g=g, cc=cc.group(1) if cc else config.DEFAULT_CC, flags=flags, sign=sign, al=al,
                     seen={}, n=0, base=score(g, one((text, cc.group(1) if cc else config.DEFAULT_CC, flags))),
                     orig=text, best=None, done=None)
    print("rows", len(st), "not parsed", noparse, "%.0f s" % (time.time() - t0), flush=True)

    def combos(S, rnd):
        es = S["es"]
        n = len(es)
        if rnd == 0:
            out = [(i,) for i in range(n)]
            byfam = collections.defaultdict(list)
            for i, e in enumerate(es):
                byfam[e[0]].append(i)
            for fam, ix in byfam.items():       # one form at every site
                pick, used = [], set()
                for i in ix:
                    if not used & es[i][1]:
                        pick.append(i)
                        used |= es[i][1]
                if len(pick) > 1:
                    out.append(tuple(pick))
            random.shuffle(out)
            return out[:cap]
        ranked = sorted(S["seen"], key=lambda c: (S["seen"][c], len(c)))
        if rnd == 1:
            top = list(dict.fromkeys(i for c in ranked[:60] for i in c))[:45]
            out = [a for a in itertools.combinations(top, 2)]
            byfam = sorted(top)[:14]
            out += list(itertools.combinations(byfam, 3))
            out += [(i, j) for i in top[:8] for j in range(n) if i != j]
        else:
            out = [tuple(sorted(set(c) | {j})) for c in ranked[:12] for j in random.sample(range(n), min(n, 60)) if j not in c]
        out = [c for c in dict.fromkeys(tuple(sorted(c)) for c in out) if c not in S["seen"]]
        random.shuffle(out)
        return out[:cap // 2]

    with ProcessPoolExecutor(workers, mp_context=mp.get_context("fork")) as ex:
        for rnd in range(4):
            jobs, keys = [], []
            for w, S in st.items():
                if S["done"] or not S["es"]:
                    continue
                for c in combos(S, rnd):
                    text = build(S["d"], S["es"], c)
                    if text is None:
                        continue
                    jobs.append((text, S["cc"], S["flags"]))
                    keys.append((w, c))
            res = ex.map(one, jobs, chunksize=8)
            err = 0
            for (w, c), (text, _, _), fns in zip(keys, jobs, res):
                S = st[w]
                S["n"] += 1
                if fns is None:
                    err += 1
                    S["seen"][c] = (10 ** 7, 10 ** 7)
                    continue
                sc = score(S["g"], fns)
                S["seen"][c] = sc
                if sc < S["base"] and (S["best"] is None or sc < S["best"][0]):
                    S["best"] = (sc, c, text)
                if sc == (0, 0) and S["base"] != (0, 0):
                    S["done"] = c
            print("round", rnd, "drafts", len(jobs), "errors", err, "finished", sum(bool(S["done"]) for S in st.values()),
                  "%.0f s" % (time.time() - t0), flush=True)
    Path(dirn, "out").mkdir(exist_ok=True)
    with open(Path(dirn, "result-%s.tsv" % PART), "w") as f:
        for w, S in st.items():
            b = S["best"]
            fams = "+".join(S["es"][i][0] for i in b[1]) if b else ""
            allf = ",".join(sorted({e[0].split("-")[0] for e in S["es"]}))
            f.write("\t".join(map(str, [w, S["sign"], S["al"], S["base"][0], b[0][0] if b else "", b[0][1] if b else "",
                                        S["n"], "finished" if S["done"] else "closer" if b else "same", fams, allf])) + "\n")
            if b:
                Path(dirn, "out", fname(w)).write_text(b[2])
    for sign in sorted({x for S in st.values() for x in S["sign"].split("+")}):
        v = [S for S in st.values() if sign in S["sign"]]
        print("sign %s | rows %d tried %d closer %d finished %d (near: rows %d finished %d)" % (
            sign, len(v), sum(S["n"] > 0 for S in v), sum(bool(S["best"]) for S in v), sum(bool(S["done"]) for S in v),
            sum(int(S["al"]) <= 10 for S in v), sum(bool(S["done"]) and int(S["al"]) <= 10 for S in v)))
    print("drafts", sum(S["n"] for S in st.values()), "wall %.0f s" % (time.time() - t0), "cpu %.0f s" % sum(os.times()[:4]))


if __name__ == "__main__":
    a = sys.argv[1:]
    opt = lambda n, d: int(a[a.index(n) + 1]) if n in a else d
    if a[0] == "prep":
        prep(a[1], a[2])
    else:
        run(a[1], opt("--limit", 10 ** 6), opt("--workers", 8), opt("--cap", 1500), a[a.index("--part") + 1] if "--part" in a else "all")
