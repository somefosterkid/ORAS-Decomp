#!/usr/bin/env python3
"""g6t1004 nansense: the NaN-aware compare idiom in bulk (g6t1000 lesson: DllKawaigari D548 62 -> 35 aligned).

armcc picks the condition after vcmp/vmrs from the source sense: 'a > b' gives gt/le, '!(a <= b)' gives hi/ls
(true when unordered); 'a >= b' ge/lt, '!(a < b)' pl/mi. A row whose game uses the unordered class (hi ls mi pl hs lo
cs cc) after vmrs more often than our kept draft gets source variants that rewrite one comparison term of an if/while
condition to its complement form ('a > b' -> '!(a <= b)', 'a < b' -> '!(a >= b)', and back); round 2 joins every
single flip that was not worse. Judged with bestof.judge_pool, offered under origin 'nansense' (guard on).

MEASURED (g6t1004): under the project's --fpmode=fast the two senses compile to the same code ('a <= b' and
'!(a > b)' both give bhi), so the flips are no-ops: 60 rows, 336 flips, 0 changed. --swap (if/else block order):
60 rows, 86 swaps, 0 closer. Kept for re-measuring under other //@flags sets; not a lever under the default flags.

  nansense.py --scan                 census: rows with vmrs whose unordered-class count differs from ours
  nansense.py --sample 300 --offer   judge (local: <= 300 rows, <= 4 workers)
"""
import argparse
import collections
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ORIGIN = "nansense"
UNORD = {"hi", "ls", "mi", "pl", "hs", "lo", "cs", "cc"}
ORD = {"gt", "le", "ge", "lt"}
CONDS = UNORD | ORD | {"eq", "ne", "vs", "vc"}
COMP = {">": "<=", "<=": ">", "<": ">=", ">=": "<"}
MAXSITES = 10


def cond_of(ins):
    """the condition suffix of one disassembled instruction ('bhi #..' -> 'hi', 'vmovgt.f32' -> 'gt', else None)"""
    op = ins.split(None, 1)[0].split(".")[0]
    for base in ("b", "bl", "mov", "vmov", "ldr", "str", "add", "sub", "cmp", "cmn", "mvn", "vcmpe", "vcmp", "vldr",
                 "vstr", "vneg", "vabs", "orr", "and", "pop", "bx", "vmrs", "vadd", "vsub", "vmul", "vdiv"):
        if op.startswith(base) and op[len(base):] in CONDS:
            return op[len(base):]
    return None


def vmrs_conds(ins):
    """[(unordered class?)]: the first conditional instruction after every vmrs"""
    out, after = [], False
    for i in ins:
        if i.startswith("vmrs"):
            after = True
            continue
        if after:
            c = cond_of(i)
            if c in UNORD or c in ORD:
                out.append(c in UNORD)
                after = False
            elif c is not None:
                after = False
    return out


def _match_paren(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] == "(":
            d += 1
        elif s[j] == ")":
            d -= 1
            if d == 0:
                return j
    return -1


def _top_ops(t):
    """[(pos, op)] comparison operators at paren depth 0 of t ('->', '<<', '>>' skipped)"""
    out, d, i = [], 0, 0
    while i < len(t):
        c = t[i]
        if c in "([":
            d += 1
        elif c in ")]":
            d -= 1
        elif d == 0 and c in "<>":
            two = t[i:i + 2]
            if two in ("<<", ">>") or (c == ">" and i and t[i - 1] == "-"):
                i += 2 if two in ("<<", ">>") else 1
                continue
            if two in ("<=", ">="):
                out.append((i, two))
                i += 2
                continue
            out.append((i, c))
        elif d == 0 and t[i:i + 2] in ("==", "!=", "&&", "||") or (d == 0 and c in "?="):
            return None
        i += 1
    return out


def flip_term(t):
    """the complement form of one comparison term, or None"""
    core = t.strip()
    if "cast<" in core or not core:
        return None
    m = re.match(r"!\s*\((.*)\)$", core, re.S)
    if m and _match_paren(core, core.index("(")) == len(core) - 1:
        ops = _top_ops(m.group(1))
        if ops and len(ops) == 1:       # '!(a <= b)' -> 'a > b'
            p, op = ops[0]
            inner = m.group(1)
            return inner[:p].rstrip() + " " + COMP[op] + " " + inner[p + len(op):].lstrip()
        return None
    while core.startswith("(") and _match_paren(core, 0) == len(core) - 1:
        core = core[1:-1].strip()
    ops = _top_ops(core)
    if not ops or len(ops) != 1:
        return None
    p, op = ops[0]
    return "!(" + core[:p].rstrip() + " " + COMP[op] + " " + core[p + len(op):].lstrip() + ")"


def sites(text):
    """[(start, end, replacement)] flippable comparison terms inside if/while conditions"""
    out = []
    for m in re.finditer(r"\b(?:if|while)\s*\(", text):
        o = m.end() - 1
        e = _match_paren(text, o)
        if e < 0:
            continue
        cond = text[o + 1:e]
        d, st = 0, 0
        parts = []
        i = 0
        while i <= len(cond):
            if i == len(cond) or (d == 0 and cond[i:i + 2] in ("&&", "||")):
                parts.append((st, i))
                st = i + 2
                i += 2
                continue
            if cond[i] in "([":
                d += 1
            elif cond[i] in ")]":
                d -= 1
            i += 1
        for a, b in parts:
            term = cond[a:b]
            f = flip_term(term)
            if f:
                lead = len(term) - len(term.lstrip())
                tail = len(term) - len(term.rstrip())
                out.append((o + 1 + a + lead, o + 1 + b - tail, f))
    return out


def _match_brace(s, i):
    d = 0
    for j in range(i, len(s)):
        if s[j] == "{":
            d += 1
        elif s[j] == "}":
            d -= 1
            if d == 0:
                return j
    return -1


def negate(cond):
    """the logical negation of an if condition: 'a <= b' -> 'a > b', '!(x)' -> 'x', else '!(cond)'"""
    m = re.match(r"!\s*\(", cond)
    if m and _match_paren(cond, m.end() - 1) == len(cond) - 1:
        return cond[m.end():-1].strip()
    core = cond
    while core.startswith("(") and _match_paren(core, 0) == len(core) - 1:
        core = core[1:-1].strip()
    ops = _top_ops(core) if "cast<" not in core else None
    if ops and len(ops) == 1:
        p, op = ops[0]
        return core[:p].rstrip() + " " + COMP[op] + " " + core[p + len(op):].lstrip()
    return "!(" + cond + ")"


def swaps(text):
    """[(start, end, replacement)]: 'if (C) {A} else {B}' -> 'if (!C) {B} else {A}' (block order; a single comparison
    term is negated by its complement operator, anything else by !(C)); 'else if' chains are left alone"""
    out = []
    for m in re.finditer(r"\bif\s*\(", text):
        o = m.end() - 1
        e = _match_paren(text, o)
        if e < 0:
            continue
        m1 = re.compile(r"\s*\{").match(text, e + 1)
        if not m1:
            continue
        b1 = m1.end() - 1
        c1 = _match_brace(text, b1)
        if c1 < 0:
            continue
        m2 = re.compile(r"\s*else\s*\{").match(text, c1 + 1)
        if not m2:
            continue
        b2 = m2.end() - 1
        c2 = _match_brace(text, b2)
        if c2 < 0:
            continue
        neg = negate(text[o + 1:e].strip())
        out.append((m.start(), c2 + 1, "if (" + neg + ") " + text[b2:c2 + 1] + " else " + text[b1:c1 + 1]))
    return out


def apply(text, ss):
    for a, b, f in sorted(ss, reverse=True):
        text = text[:a] + f + text[b:]
    return text


def ours_ins(path, where):
    import farclass
    import match
    import objcache
    obj = (objcache.build([path], log=False).get(path) or (None, ""))[0]
    if not obj:
        return None
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    func = o.function(match.marker_symbol(path, where), "%08X" % main)
    code, relocs, thumb = o.body(func)
    return [x[1] for x in farclass.items(match.disasm(code, addr, thumb, skipdata=True), addr, thumb)]


def scan(tab, fns, inscope):
    """[(aligned, where, game unordered count, ours unordered count, sites)]"""
    out = []
    for w, (g, _) in fns.items():
        r = tab.get(w)
        if not r or r["status"] != "differ" or not inscope(w):
            continue
        gc = vmrs_conds(g)
        if not gc:
            continue
        try:
            text = Path(r["path"]).read_text(encoding="utf-8")
        except OSError:
            continue
        ss = sites(text)
        if not ss:
            continue
        try:
            oi = ours_ins(r["path"], w)
        except Exception:       # noqa: an unbuildable / unlocated draft is no candidate
            oi = None
        if oi is None:
            continue
        oc = vmrs_conds(oi)
        if sum(gc) != sum(oc) or len(gc) != len(oc):
            out.append((int(r["aligned"]) if str(r["aligned"]).isdigit() else 0, w, sum(gc), sum(oc), len(ss)))
    out.sort(reverse=True)
    return out


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--scan", action="store_true")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--where-file", dest="where_file")
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--swap", action="store_true", help="if/else block-order swaps instead of compare flips")
    ap.add_argument("--jobs", type=int)
    a = ap.parse_args(argv)
    import bestof
    import twindraft
    import twinxfer
    import workscope
    t0 = time.time()
    tab, fns = bestof.table(), twinxfer.load_all()
    rows = scan(tab, fns, workscope.in_work_scope)
    t1 = time.time()
    print("nansense scan: %d rows (aligned held %d) (%.1f s)" % (len(rows), sum(r[0] for r in rows), t1 - t0), flush=True)
    if a.scan:
        for r in rows[:30]:
            print("  %s aligned %d game unordered %d ours %d sites %d" % (r[1], r[0], r[2], r[3], r[4]))
        return
    ws = [r[1] for r in rows]
    if a.where_file:
        only = set(Path(a.where_file).read_text().split())
        ws = [w for w in ws if w in only]
    if a.sample and len(ws) > a.sample:
        ws = sorted(random.Random(1004).sample(ws, a.sample))
    texts = {w: Path(tab[w]["path"]).read_text(encoding="utf-8") for w in ws}
    syms = {}
    import match
    for w in ws:
        syms[w] = match.marker_symbol(tab[w]["path"], w)
    st = collections.Counter()
    best = {}

    def judge(cands):
        items = [(w, syms[w], tx) for w, tx, _ in cands]
        res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
        got = collections.defaultdict(list)
        for (w, tx, tag), x in zip(cands, res):
            if not x or x[1] not in ("differ", "match", "match?"):
                st["error" if x else "unjudged"] += 1
                continue
            na = bestof.ALIGNED.get((w, bestof._key(x[4])), -1)
            r = tab[w]
            st["d_words_%s" % ("lt" if int(x[2]) < int(r["diffs"]) else "eq" if int(x[2]) == int(r["diffs"]) else "gt")] += 1
            if na < 0:
                st["aligned_unknown"] += 1
            elif str(r["aligned"]).isdigit():
                st["d_al_%s" % ("lt" if na < int(r["aligned"]) else "eq" if na == int(r["aligned"]) else "gt")] += 1
            got[w].append((tag, x, na))
        return got

    # round 1: single flips
    c1 = []
    for w in ws:
        ss = (swaps(texts[w]) if a.swap else sites(texts[w]))[:MAXSITES]
        for i, s in enumerate(ss):
            c1.append((w, apply(texts[w], [s]), (i,)))
    st["round1"] = len(c1)
    g1 = judge(c1)
    t2 = time.time()
    c2 = []
    for w, lst in g1.items():
        r = tab[w]
        oa = int(r["aligned"]) if str(r["aligned"]).isdigit() else None
        ok = [t for t, x, na in lst if na >= 0 and oa is not None and na <= oa]
        for t, x, na in lst:
            keep, dw, da = twindraft.better(r, x[1], x[2], na)
            if keep:
                k = (0 if x[1] == "match" else 1, na if na >= 0 else 1 << 30, int(x[2]))
                if w not in best or k < best[w][0]:
                    best[w] = (k, x)
        if len(ok) > 1:
            ss = (swaps(texts[w]) if a.swap else sites(texts[w]))[:MAXSITES]
            ss = [ss[t[0]] for t in ok]
            if any(x[0] < y[1] and y[0] < x[1] for x in ss for y in ss if x is not y):
                continue        # nested swaps overlap: no joined variant
            c2.append((w, apply(texts[w], ss), tuple(t[0] for t in ok)))
    st["round2"] = len(c2)
    g2 = judge(c2) if c2 else {}
    for w, lst in g2.items():
        for t, x, na in lst:
            keep, dw, da = twindraft.better(tab[w], x[1], x[2], na)
            if keep:
                k = (0 if x[1] == "match" else 1, na if na >= 0 else 1 << 30, int(x[2]))
                if w not in best or k < best[w][0]:
                    best[w] = (k, x)
    t3 = time.time()
    print("judged: %s; better rows %d (round1 %.1f s, round2 %.1f s)" % (dict(st), len(best), t2 - t1, t3 - t2), flush=True)
    for w, (k, x) in sorted(best.items()):
        r = tab[w]
        print("  %s: %s/%s -> %s/%s (aligned/words)" % (w, r["aligned"], r["diffs"], k[1], 0 if x[1] == "match" else x[2]))
    if a.offer and best:
        del bestof.GAINS[:]
        bestof.ROW_WHY.clear()
        kept = bestof.offer([v[1] for v in best.values()], ORIGIN)
        print("offer: %d kept, %d words closer" % (kept, sum(x - y for _, x, y in bestof.GAINS)), flush=True)
        for w in best:
            if w in bestof.ROW_WHY:
                print("  not kept %s: %s" % (w, bestof.ROW_WHY[w]), flush=True)
    try:
        import timing
        timing.log("nansense", time.time() - t0, 0, len(ws), "")
    except Exception:       # noqa: timing log is optional
        pass


if __name__ == "__main__":
    main()
