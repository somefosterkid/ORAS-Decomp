"""regrule (g6t762): armcc 4.1 b1049 register assignment read back from final code, and a predictor for it.

What the compiler does (controlled grids with the real compiler, $G6_ROOT/tmp/g6t762/x1..x10, and 6.7k matched rows):
  * callee-saved registers go out lowest first (r4, r5, ..) in the allocator's colouring order; the value coloured
    first is the one with the most clashes / references: on matched code 'most loop-weighted references first'
    alone puts 59% of the saved registers right, the pairwise model below 62-66% (300 held-out functions);
  * reference kinds do not weigh the same: a plain copy to an argument register (mov r0, r4) counts nothing, the
    second operand of an operation counts more than the first (a-b: b gets r4; b-a: a gets r4), two uses beat one;
  * values that tie keep an order fixed by the order their virtual registers were created (parameters a,b,c,d tie
    as b,c,d,a = the heap order of the Norcroft allocator), locals set from calls come out in creation order;
    the number of unrelated temporaries does not change it;
  * three stores to adjacent words take ascending registers so armcc can emit one STM (same for LDM);
  * a scratch value takes the lowest free one of r0-r3,r12: a game that uses r1 where the draft uses r0 has a live
    r0 the draft lacks (most often the object argument of a virtual call: tools/g6/vthis.py).
A near row whose code equals the game's up to register names has the same clash graph, so nothing computed from
the code can separate the two: what differs is the creation order / the number of virtual registers. That is what
tools/g6/regsplit.py edits (a plain copy splits one virtual register into two).

  python3 -I tools/g6/regrule.py --eval [--n 300] [--seed 1] [--jobs 4] [--save]
        matched rows of best.tsv: accuracy of the order rules per value (web) and of the pairwise model per game
        register on train / N held-out functions; --save writes the weights to tools/g6/regrule_model.tsv
  python3 -I tools/g6/regrule.py --show WHERE         # instructions, webs, clash counts, predicted vs game
  python3 -I tools/g6/regrule.py --closer MODULE --wheres FILE [--jobs 4] [--out TSV]
        register distance of a variants module: game and draft lines are aligned on the register-free text and the
        pairs that differ only in registers are counted (regdist). best.tsv's words are positional and its aligned
        distance is register-free, so a register fix inside a function that is one instruction off moves neither;
        this lists the variants with fewer register-differing pairs at no more unaligned lines (cache/regcloser).
        --offer: a variant with no register-differing pair and no unaligned line is judged with hand_judge.py and
        offered when it is a match (bucketrun drops rows outside the game scope and reports such rows as equal).
API: decode(code, addr, relocs) -> [Insn]; analyse(insns) -> (webs, all webs); predict(webs, rule) -> {web id: reg};
     units(webs, n) -> [(game register, feature vector)] (FEATS names the columns)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import random
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
NAMES = {"sb": 9, "sl": 10, "fp": 11, "ip": 12, "lr": 14}
NAMES.update({"r%d" % i: i for i in range(13)})
CLOB = (0, 1, 2, 3, 12, 14)
SAVED = tuple(range(4, 12))
_md = None


def _cs():
    global _md
    if _md is None:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        _md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        _md.detail = True
        _md.skipdata = True
    return _md


class Insn:
    __slots__ = ("a", "text", "defs", "uses", "succ", "call", "ret", "copy", "cond", "data", "roles")


def decode(code, addr, relocs=None):
    """[Insn] of an ARM body. Branches leaving [addr, addr+len) or carrying a relocation are tail calls."""
    md, out, end = _cs(), [], addr + len(code)
    relocs = relocs or {}
    for i in md.disasm(code, addr):
        x = Insn()
        x.a, x.text, x.defs, x.uses, x.succ = i.address, i.mnemonic + " " + i.op_str, set(), set(), []
        x.call = x.ret = x.data = False
        x.copy, x.cond, x.roles = None, False, {}
        out.append(x)
        if i.id == 0:
            x.data = True
            continue
        mn = i.mnemonic
        try:
            rd, wr = i.regs_access()
        except Exception:
            x.data = True
            continue
        rd = {NAMES[i.reg_name(r)] for r in rd if i.reg_name(r) in NAMES}
        wr = {NAMES[i.reg_name(r)] for r in wr if i.reg_name(r) in NAMES}
        x.cond = i.cc not in (0, 15)
        ops = i.op_str
        if mn.startswith("push") or (mn.startswith(("stm", "str")) and ops.startswith("sp!") and mn[:3] == "stm"):
            continue
        if mn.startswith("pop") or (mn.startswith("ldm") and ops.startswith("sp!")):
            if "pc" in ops:
                x.ret = True
                x.uses = {0}
            continue
        base = mn[:2] if mn[:2] in ("bl", "bx") else mn[:1]
        if mn.startswith("blx") or (mn.startswith("bl") and mn[2:] in ("", "eq", "ne", "lt", "gt", "le", "ge", "hi", "lo", "hs", "ls", "mi", "pl", "cs", "cc")):
            x.call = True
            x.uses = rd - {14}
            continue
        if mn.startswith("bx"):
            x.ret = True
            x.uses = {0} | rd
            continue
        if mn == "b" or (mn[0] == "b" and len(mn) == 3 and mn[1:] in ("eq", "ne", "lt", "gt", "le", "ge", "hi", "lo", "hs", "ls", "mi", "pl", "cs", "cc", "vs", "vc")):
            try:
                t = int(ops.lstrip("#"), 16)
            except ValueError:
                t = None
            if t is None or not addr <= t < end or (i.address - addr) in relocs:
                x.call = x.ret = True       # tail call
            else:
                x.succ.append(t)
            continue
        if "pc" in ops.split(",")[0] and mn[:3] in ("add", "mov", "ldr"):
            x.uses = rd
            x.ret = mn.startswith("mov") or mn.startswith("ldr")
            x.data = None                   # switch jump: successors patched below
            continue
        x.defs, x.uses = wr, rd
        x.roles = _roles(mn, ops, wr)
        if mn == "mov" and len(wr) == 1 and len(rd) == 1 and "," in ops and ops.split(",")[1].strip() in NAMES and ops.count(",") == 1:
            x.copy = (next(iter(wr)), next(iter(rd)))
    byaddr = {x.a: k for k, x in enumerate(out)}
    for k, x in enumerate(out):
        mn = x.text.split()[0]
        tg = [byaddr[t] for t in x.succ if t in byaddr]
        x.succ = tg
        uncond = mn == "b"
        if x.data is None:                  # add pc, pc, rX, lsl #2 : the run of b after the next line
            j = k + 1
            while j < len(out) and out[j].text.split()[0] == "b" and not out[j].ret:
                x.succ.append(j)
                j += 1
            if k + 1 < len(out) and k + 1 not in x.succ:
                x.succ.append(k + 1)
            x.data = False
            continue
        if x.ret and not x.cond and not (x.call and x.cond):
            continue
        if x.data:
            continue
        if not uncond and k + 1 < len(out):
            x.succ.append(k + 1)
    # call arguments: r0-r3 defined since the previous call (linear scan back)
    for k, x in enumerate(out):
        if not x.call:
            continue
        need = {0, 1, 2, 3}
        j = k - 1
        while j >= 0 and need and not out[j].call:
            got = out[j].defs & need
            x.uses |= got
            need -= got
            j -= 1
        if j < 0:
            hi = max([r for r in (0, 1, 2, 3) if r in x.uses] or [-1])
            x.uses |= {r for r in need if r < hi}
        if not x.ret:
            x.defs = set(CLOB)
    return out


DATAOPS = ("add", "sub", "rsb", "and", "orr", "eor", "bic", "mul", "lsl", "lsr", "asr", "adc", "sbc", "rsc", "mla",
           "smu", "umu", "sml", "uml", "ror")
REGTOK = None


def _roles(mn, ops, wr):
    """{register: role of its use}: c copy source, 2 first source operand, 3 second/shifted operand, b address base
    or index, v stored value, k compared (2) / compared-with (3) keep 2/3, o other"""
    import re
    global REGTOK
    if REGTOK is None:
        REGTOK = re.compile(r"\b(r1[0-2]|r[0-9]|sb|sl|fp|ip|lr)\b")
    out = {}
    if "[" in ops:
        head, mem = ops.split("[", 1)
        hr = [NAMES[t] for t in REGTOK.findall(head)]
        for t in REGTOK.findall(mem):
            out[NAMES[t]] = "b"
        if mn.startswith("st"):
            for r in hr:
                out.setdefault(r, "v")
        return out
    rs = [NAMES[t] for t in REGTOK.findall(ops)]
    b3 = mn[:3]
    if b3 in ("cmp", "cmn", "tst", "teq"):
        for k, r in enumerate(rs):
            out.setdefault(r, "2" if k == 0 else "3")
        return out
    if b3 in ("mov", "mvn"):
        src = rs[1:]
        if len(src) == 1 and ops.count(",") == 1 and b3 == "mov":
            out[src[0]] = "c"
        else:
            for r in src:
                out.setdefault(r, "3")
        return out
    if b3 in DATAOPS:
        for k, r in enumerate(rs[1:]):
            if r in out:
                continue
            out[r] = "2" if k == 0 else "3"
        return out
    for r in rs:
        out.setdefault(r, "o")
    return out


class Web:
    __slots__ = ("id", "reg", "sites", "refs", "first", "last", "cross", "clash", "param", "copyof", "roles", "ncall", "wrefs")


def analyse(ins):
    """[Web] with clash sets (ids). A web is one value: the definitions of a register that reach common uses."""
    n = len(ins)
    regs = list(range(13)) + [14]
    pred = [[] for _ in range(n)]
    for k, x in enumerate(ins):
        for s in x.succ:
            pred[s].append(k)
    # reaching definitions per register: bitmask of sites (bit 0 = entry, bit k+1 = insn k)
    rin = [dict.fromkeys(regs, 0) for _ in range(n)]
    rout = [dict.fromkeys(regs, 0) for _ in range(n)]
    work = collections.deque(range(n))
    inq = [True] * n
    while work:
        k = work.popleft(); inq[k] = False
        x = ins[k]
        cur = rin[k]
        for r in regs:
            v = 1 if k == 0 else 0
            for p in pred[k]:
                v |= rout[p][r]
            cur[r] = v
        ch = False
        o = rout[k]
        for r in regs:
            v = cur[r]
            if r in x.defs:
                v = (v | (1 << (k + 1))) if (x.cond and not x.call) else (1 << (k + 1))
            if v != o[r]:
                o[r] = v; ch = True
        if ch:
            for s in x.succ:
                if not inq[s]:
                    inq[s] = True; work.append(s)
    # liveness
    lout = [0] * n
    lin = [0] * n
    ch = True
    while ch:
        ch = False
        for k in range(n - 1, -1, -1):
            x = ins[k]
            o = 0
            for s in x.succ:
                o |= lin[s]
            d = u = 0
            for r in x.defs:
                d |= 1 << r
            for r in x.uses:
                u |= 1 << r
            if x.cond and not x.call:
                u |= d
            i = u | (o & ~d)
            if o != lout[k] or i != lin[k]:
                lout[k], lin[k] = o, i; ch = True
    parent = {}

    def find(a):
        while parent.setdefault(a, a) != a:
            parent[a] = parent[parent[a]]
            a = parent[a]
        return a

    def sites(mask):
        k = 0
        while mask:
            if mask & 1:
                yield k
            mask >>= 1; k += 1
    refs = collections.Counter()
    for k, x in enumerate(ins):
        us = set(x.uses)
        if x.cond and not x.call:
            us |= x.defs
        for r in us:
            ss = [(r, s) for s in sites(rin[k][r])]
            for s in ss[1:]:
                parent[find(s)] = find(ss[0])
            if ss:
                refs[ss[0]] += 0
            if x.cond and r in x.defs and ss:
                parent[find((r, k + 1))] = find(ss[0])
        for r in x.defs:
            find((r, k + 1))
    depth = [0] * n
    for k, x in enumerate(ins):
        for t in x.succ:
            if t <= k:
                for q in range(t, k + 1):
                    depth[q] += 1
    webs = {}

    def web(key):
        root = find(key)
        w = webs.get(root)
        if w is None:
            w = webs[root] = Web()
            w.id, w.reg, w.sites, w.refs, w.first, w.last = len(webs) - 1, root[0], set(), 0, 1 << 30, -1
            w.cross, w.clash, w.param, w.copyof = False, set(), False, None
            w.roles, w.ncall, w.wrefs = collections.Counter(), 0, 0.0
        return w
    for k, x in enumerate(ins):
        for r in x.uses | (x.defs if (x.cond and not x.call) else set()):
            ss = list(sites(rin[k][r]))
            if ss:
                w = web((r, ss[0])); w.refs += 1; w.last = max(w.last, k); w.wrefs += 4.0 ** min(depth[k], 3)
                w.roles[x.roles.get(r, "a" if x.call else "t" if x.ret else "o")] += 1
                w.first = min(w.first, min(ss) - 1)
                if 0 in ss and r < 4:
                    w.param = True
        if x.call and not x.ret:
            for r in x.defs:
                if (lout[k] >> r) & 1:
                    w = web((r, k + 1)); w.sites.add(k); w.first = min(w.first, k); w.refs += 1
            for r in regs:
                if (lout[k] >> r) & 1 and r not in x.defs:
                    ss = list(sites(rout[k][r]))
                    if ss:
                        web((r, ss[0])).cross = True
                        web((r, ss[0])).ncall += 1
            continue
        for r in x.defs:
            w = web((r, k + 1)); w.sites.add(k); w.first = min(w.first, k); w.refs += 1; w.last = max(w.last, k)
            w.roles["D" if x.copy else "d"] += 1
            w.wrefs += 4.0 ** min(depth[k], 3)
    # clashes at definitions
    def live_webs(k, skip):
        for s in regs:
            if (lout[k] >> s) & 1 and s not in skip:
                ss = list(sites(rout[k][s]))
                if ss:
                    yield web((s, ss[0]))
    for k, x in enumerate(ins):
        if x.call and not x.ret:
            dl = [r for r in x.defs if (lout[k] >> r) & 1]
        else:
            dl = list(x.defs)
        for r in dl:
            w = web((r, k + 1))
            skip = {r}
            if x.copy:
                skip.add(x.copy[1])
                ss = list(sites(rin[k][x.copy[1]]))
                if ss:
                    w.copyof = web((x.copy[1], ss[0])).id
            for v in live_webs(k, skip):
                if v is not w:
                    w.clash.add(v.id); v.clash.add(w.id)
    ps = [w for w in webs.values() if w.param]
    for a in ps:
        for b in ps:
            if a is not b:
                a.clash.add(b.id)
    out = sorted(webs.values(), key=lambda w: w.id)
    return [w for w in out if w.refs and not (w.first < 0 and not w.param)] , out


def _heap_order(ws, key0):
    """removal order of a Norcroft style min-heap on the live clash count; ws in initial order"""
    ids = {w.id for w in ws}
    cnt = {w.id: len(w.clash & ids) for w in ws}
    cl = {w.id: w.clash & ids for w in ws}
    h = [None] + [w.id for w in sorted(ws, key=lambda w: (cnt[w.id],) + key0(w))]
    pos = {v: k for k, v in enumerate(h) if v is not None}
    n = len(h) - 1

    def less(a, b):
        return cnt[a] < cnt[b]

    def down(k):
        while 2 * k <= n:
            j = 2 * k
            if j < n and less(h[j + 1], h[j]):
                j += 1
            if not less(h[j], h[k]):
                break
            h[j], h[k] = h[k], h[j]; pos[h[j]] = j; pos[h[k]] = k
            k = j

    def up(k):
        while k > 1 and less(h[k], h[k // 2]):
            h[k], h[k // 2] = h[k // 2], h[k]; pos[h[k]] = k; pos[h[k // 2]] = k // 2
            k //= 2
    order = []
    while n:
        t = h[1]
        order.append(t)
        h[1] = h[n]; pos[h[1]] = 1; n -= 1
        del pos[t]
        if n:
            down(1)
        for v in cl[t]:
            if v in pos:
                cnt[v] -= 1
                up(pos[v])
    return order


RULES = ("def", "ndesc", "refs", "heap_cs", "heap_all", "heap_cs_rev", "last", "lastrev", "param_def")


def predict(webs, rule="def"):
    """{web id: predicted register} for the webs the game keeps in r4-r11 (the others stay fixed)."""
    tgt = [w for w in webs if w.reg in SAVED]
    tid = {w.id for w in tgt}
    dk = lambda w: (w.first, w.reg if w.first < 0 else 0)
    if rule == "def":
        order = sorted(tgt, key=dk)
    elif rule == "param_def":
        order = sorted(tgt, key=lambda w: (0 if w.copyof is not None and webs_by(webs, w.copyof).param else 1,) + dk(w))
    elif rule == "ndesc":
        order = sorted(tgt, key=lambda w: (-len(w.clash),) + dk(w))
    elif rule == "refs":
        order = sorted(tgt, key=lambda w: (-w.refs,) + dk(w))
    elif rule == "last":
        order = sorted(tgt, key=lambda w: (w.last,) + dk(w))
    elif rule == "lastrev":
        order = sorted(tgt, key=lambda w: (-w.last,) + dk(w))
    else:
        pool = webs if rule == "heap_all" else tgt
        rem = _heap_order(pool, dk)
        byid = {w.id: w for w in webs}
        order = [byid[i] for i in (rem if rule == "heap_cs_rev" else reversed(rem)) if i in tid]
    got = {w.id: w.reg for w in webs if w.id not in tid}
    for w in order:
        used = {got[c] for c in w.clash if c in got}
        for r in SAVED:
            if r not in used:
                got[w.id] = r
                break
        else:
            got[w.id] = -1
    return {i: got[i] for i in tid}


FEATS = ("clash", "clash_saved", "refs", "r_copy", "r_op2", "r_op3", "r_base", "r_strv", "r_arg", "r_ret", "r_other",
         "defs", "copydefs", "first", "last", "span", "param", "pidx", "ncall", "nwebs", "wrefs")


def units(webs, n):
    """one unit per saved register of the game (its webs merged): [(reg, feature vector)]"""
    by = collections.defaultdict(list)
    for w in webs:
        if w.reg in SAVED:
            by[w.reg].append(w)
    byid = {w.id: w for w in webs}
    out = []
    n = float(max(n, 1))
    for reg, ws in sorted(by.items()):
        ids = {w.id for w in ws}
        cl = set().union(*[w.clash for w in ws]) - ids
        ro = collections.Counter()
        for w in ws:
            ro.update(w.roles)
        pidx = [byid[w.copyof].reg for w in ws if w.copyof is not None and w.copyof in byid and byid[w.copyof].param]
        first = min(w.first for w in ws)
        last = max(w.last for w in ws)
        f = (len(cl), sum(1 for c in cl if c in byid and byid[c].reg in SAVED), sum(w.refs for w in ws),
             ro["c"], ro["2"], ro["3"], ro["b"], ro["v"], ro["a"], ro["t"], ro["o"],
             ro["d"] + ro["D"], ro["D"], first / n, last / n, (last - first) / n,
             1.0 if pidx else 0.0, (4 - min(pidx)) if pidx else 0.0, sum(w.ncall for w in ws), len(ws),
             sum(w.wrefs for w in ws))
        out.append((reg, f))
    return out


def webs_by(webs, i):
    for w in webs:
        if w.id == i:
            return w


_REGTXT = None


def regdist(g, m):
    """(pairs that differ only in registers, unaligned lines) of game / ours [(raw, norm)] line lists"""
    import difflib
    import re
    global _REGTXT
    if _REGTXT is None:
        _REGTXT = re.compile(r"\b(r1[0-2]|r[0-9]|sb|sl|fp|ip|lr)\b")
    sm = difflib.SequenceMatcher(None, [x[1] for x in g], [x[1] for x in m], autojunk=False)
    reg = pairs = 0
    for a, b, n in sm.get_matching_blocks():
        pairs += n
        for k in range(n):
            x, y = g[a + k][0], m[b + k][0]
            if x != y and _REGTXT.sub("R", x) == _REGTXT.sub("R", y):
                reg += 1
    return reg, len(g) + len(m) - 2 * pairs


def _closer_job(job):
    where, label, path = job
    try:
        import bucketcause
        w, g, m = bucketcause.lines((where, path))
        if g is None:
            return where, label, path, None
        return where, label, path, regdist(g, m)
    except Exception as e:   # noqa
        return where, label, path, None


def closer(module, wheres, jobs=4, out=None):
    import importlib
    import multiprocessing
    import re
    import farclass
    from concurrent.futures import ProcessPoolExecutor
    t0 = time.time()
    mod = importlib.import_module(module)
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    work = G6 / "cache" / "regcloser" / module
    work.mkdir(parents=True, exist_ok=True)
    todo = []
    for w in wheres:
        r = best.get(w)
        if not r or r["status"] not in ("differ", "hack"):
            continue
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        todo.append((w, "", r["path"]))
        for lab, new in mod.variants(text):
            f = work / ("%s__%s.cpp" % (re.sub(r"[^\w.]", "_", w), re.sub(r"[^\w.]", "_", lab)))
            if not f.exists() or f.read_text() != new:
                f.write_text(new)
            todo.append((w, lab, str(f)))
    with ProcessPoolExecutor(jobs, mp_context=multiprocessing.get_context("fork"), initializer=farclass._init) as ex:
        res = list(ex.map(_closer_job, todo, chunksize=4))
    base = {w: d for w, lab, p, d in res if lab == "" and d}
    win = {}
    for w, lab, p, d in res:
        if lab == "" or not d or w not in base:
            continue
        b = base[w]
        if d[1] <= b[1] and d[0] < b[0] and (w not in win or (d[1], d[0]) < (win[w][3], win[w][2])):
            win[w] = (lab, p, d[0], d[1])
    rows = sorted(win.items(), key=lambda kv: kv[1][2] - base[kv[0]][0])
    gain = sum(base[w][0] - v[2] for w, v in rows)
    zero = sum(1 for w, v in rows if v[2] == 0 and v[3] == 0)
    print("%s: %d rows, %d candidates, %d rows register-closer, %d register lines closer, %d rows reach 0/0 (%.1f s)" % (
        module, len(base), len(res) - len(base), len(rows), gain, zero, time.time() - t0))
    if out:
        with open(out, "w") as f:
            f.write("where\tlabel\tpath\tbase_reg\tnew_reg\tbase_unaligned\tnew_unaligned\n")
            for w, v in rows:
                f.write("%s\t%s\t%s\t%d\t%d\t%d\t%d\n" % (w, v[0], v[1], base[w][0], v[2], base[w][1], v[3]))
        print("wrote", out)
    return rows


def game_body(where):
    import match
    import functable
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    entry = functable.table().get(module, {}).get(main)
    if not entry or entry[2] not in (None, "", "arm", "ARM", 0):
        if not entry:
            return None
    tlen = image.translate_end(entry[0]) - addr
    if not 0 < tlen < 1 << 15:
        return None
    return image.bytes(addr, tlen), addr


def _job(where):
    try:
        gb = game_body(where)
        if not gb:
            return where, None
        webs, _ = analyse(decode(*gb))
        tgt = [w for w in webs if w.reg in SAVED]
        res = {}
        for rule in RULES:
            p = predict(webs, rule)
            res[rule] = sum(p[w.id] == w.reg for w in tgt)
        return where, (len(tgt), res, units(webs, len(gb[0]) // 4))
    except Exception as e:   # noqa
        return where, ("%s: %s" % (type(e).__name__, e))[:120]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--eval", action="store_true")
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--show")
    ap.add_argument("--save", action="store_true")
    ap.add_argument("--closer")
    ap.add_argument("--wheres")
    ap.add_argument("--out")
    ap.add_argument("--offer", action="store_true")
    a = ap.parse_args()
    if a.closer:
        rows = closer(a.closer, [l.strip() for l in open(a.wheres) if l.strip()], a.jobs, a.out)
        zero = [(w, v[1]) for w, v in rows if v[2] == 0 and v[3] == 0]
        if a.offer and zero:
            import preludetrim
            from concurrent.futures import ThreadPoolExecutor
            with ThreadPoolExecutor(a.jobs) as ex:
                res = list(ex.map(lambda j: preludetrim.judge_file(j[0], j[1], True), zero))
            print("zero-distance candidates: %d, %s" % (len(zero), dict(collections.Counter(res))))
        return
    if a.show:
        ins = decode(*game_body(a.show))
        webs, _ = analyse(ins)
        for k, x in enumerate(ins):
            print("%3d %-34s d=%s u=%s s=%s" % (k, x.text, sorted(x.defs), sorted(x.uses), x.succ))
        ps = {r: predict(webs, r) for r in RULES}
        for w in webs:
            print("web%-3d r%-2d first %3d last %3d refs %2d cross %d param %d nclash %2d  %s" % (
                w.id, w.reg, w.first, w.last, w.refs, w.cross, w.param, len(w.clash),
                " ".join("%s=r%d" % (r, ps[r][w.id]) for r in RULES if w.id in ps[r])))
        return
    t0 = time.time()
    rows = [r["where"] for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t") if r["status"] == "match"]
    random.Random(a.seed).shuffle(rows)
    if a.limit:
        rows = rows[:a.limit]
    from concurrent.futures import ProcessPoolExecutor
    with ProcessPoolExecutor(a.jobs) as ex:
        out = list(ex.map(_job, rows, chunksize=32))
    bad = [o for o in out if not isinstance(o[1], tuple)]
    ok = [o for o in out if isinstance(o[1], tuple) and o[1][0] >= 2]
    held, train = ok[:a.n], ok[a.n:]
    print("rows %d decoded %d errors %d with >=2 saved webs %d  (%.1f s)" % (len(rows), len(out) - len(bad), len(bad), len(ok), time.time() - t0))
    for nm, part in (("train", train), ("held-out", held)):
        tot = sum(o[1][0] for o in part)
        print("%s: %d functions %d saved-register values" % (nm, len(part), tot))
        for rule in RULES:
            hit = sum(o[1][1][rule] for o in part)
            full = sum(o[1][1][rule] == o[1][0] for o in part)
            print("  %-12s registers %5.1f%%  whole functions %5.1f%%" % (rule, 100.0 * hit / max(tot, 1), 100.0 * full / max(len(part), 1)))
    for o in bad[:5]:
        print("ERR", o)
    wn = learn(train, held)
    if a.save:
        with open(HERE / "regrule_model.tsv", "w") as f:
            f.write("feature\tweight\n" + "".join("%s\t%.6g\n" % (k, v) for k, v in zip(FEATS, wn)))
        print("wrote tools/g6/regrule_model.tsv")


def _order(us, score):
    """registers predicted for the units: the game's register set handed out by descending score"""
    regs = sorted(r for r, _ in us)
    rank = sorted(range(len(us)), key=lambda k: -score[k])
    out = {}
    for pos, k in enumerate(rank):
        out[us[k][0]] = regs[pos]
    return out


def learn(train, held, verbose=True):
    """pairwise logistic model on unit features: P(u gets the lower register than v)"""
    import numpy as np
    tr = [o[1][2] for o in train if len(o[1][2]) >= 2]
    he = [o[1][2] for o in held if len(o[1][2]) >= 2]
    X, y = [], []
    for us in tr:
        for i in range(len(us)):
            for j in range(len(us)):
                if i != j:
                    X.append([a - b for a, b in zip(us[i][1], us[j][1])])
                    y.append(1.0 if us[i][0] < us[j][0] else 0.0)
    X = np.array(X); y = np.array(y)
    sd = X.std(axis=0) + 1e-9
    Xn = X / sd
    w = np.zeros(X.shape[1])
    for it in range(1500):
        p = 1 / (1 + np.exp(-Xn @ w))
        w -= 0.5 * (Xn.T @ (p - y)) / len(y)
    wn = w / sd

    def acc(part, score):
        hit = tot = full = 0
        for us in part:
            sc = score(us)
            pr = _order(us, sc)
            h = sum(pr[r] == r for r, _ in us)
            hit += h; tot += len(us); full += h == len(us)
        return 100.0 * hit / max(tot, 1), 100.0 * full / max(len(part), 1), len(part), tot
    model = lambda us: [float(np.dot(wn, f)) for _, f in us]
    if verbose:
        print("unit (one value per game register) accuracy: registers %, whole functions %, functions, registers")
        for nm, part in (("train", tr), ("held-out", he)):
            print("  %-9s pairwise-logit %5.1f %5.1f %d %d" % ((nm,) + acc(part, model)))
            for k, fn in enumerate(FEATS):
                for sign in (1, -1):
                    a = acc(part, lambda us, k=k, sign=sign: [sign * f[k] - 1e-6 * f[13] for _, f in us])
                    if a[0] >= 30:
                        print("  %-9s %s%-12s %5.1f %5.1f" % (nm, "+-"[sign < 0], fn, a[0], a[1]))
        print("weights (per unit of feature): " + " ".join("%s=%.2f" % (fn, v) for fn, v in zip(FEATS, w)))
    return wn


if __name__ == "__main__":
    main()
