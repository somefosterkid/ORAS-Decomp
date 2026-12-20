"""behavecause (g6t919, tool:fbehave): root-cause buckets of behave.py's unequal rows, to fix them at the source.

behave.py says WHERE a draft first diverges from the game (callee, register, game value / ours); this tool says WHY,
from the two values, the game's call instruction and the draft's own declaration of the callee:
  vthis      an indirect call (blx reg) whose r0 differs: the object is not passed / is the wrong expression
  missing    ours passes a register nobody wrote (junk) where the game sets an argument: the prototype or the call
             has too few arguments (decl=N live=M is printed)
  stackobj   the game passes a stack object address, ours a scalar (or the reverse): out-parameter / by-value object
  zero       ours passes 0 where the game passes a value (dropped expression, stub body)
  width      the low 8 / 16 bits agree: a narrow parameter drafted wide or the reverse
  address    the game passes an image address (data, function), ours a different number: address as number / wrong symbol
  delta      two pointers a small constant apart: wrong field or offset
  const      two small constants: wrong literal / enum
  value      anything else (a wrong expression)
  farg       a float argument register differs
Other kinds are bucketed by behave's own kind (stores, abort, calls, calltarget, stackobj, ret).
  python3 -I tools/g6/behavecause.py RESULT.tsv [--list=N] [--callees=N] [--out=CAUSES.tsv]
  python3 -I tools/g6/behavecause.py lineage RESULT.tsv [--jobs=4] [--out=F]   # drafted unequal, or made unequal by
                 a later rewrite? each row's kept history (cache/sweep/best_hist) is bisected for the first unequal draft
  python3 -I tools/g6/behavecause.py trades --since=ISO [--origin=m2c] [--restore]   # one's own keeps: the replaced
                 draft's behaviour against the kept one; --restore puts back an equal / weak draft that lost to an unequal one
(run with the venv python: behave needs unicorn)
"""
import collections
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]

DETAIL = re.compile(r"ev(\d+) ([rs])(\d+) ([0-9A-F]{8}) / ([0-9A-F]{8})")
AT = re.compile(r"callee=([0-9A-F]{8})(\*?) live=(\S*) g\+([0-9A-F]+) o\+([0-9A-F]+)")


def is_junk(v):
    return (v >> 16) in (0xDEAD, 0xCA11)


def is_stack(v):
    return 0x7E000000 <= v < 0x7E100000


def is_image(v):
    return 0x00100000 <= v < 0x00A00000 or 0x40000000 <= v < 0x70000000


def is_heap(v):
    return 0x10000000 <= v < 0x20000000


def cause(kind, detail, at):
    """(bucket, callee address or None, register)"""
    if kind != "callargs":
        return kind or "?", None, ""
    m, a = DETAIL.search(detail), AT.search(at or "")
    if not m:
        return "callargs?", None, ""
    reg, n, g, o = m.group(2), int(m.group(3)), int(m.group(4), 16), int(m.group(5), 16)
    callee = int(a.group(1), 16) if a else None
    ind = bool(a and a.group(2))
    name = "%s%d" % (reg, n)
    if reg == "s":
        return "farg", callee, name
    if ind and n == 0:
        return "vthis", callee, name
    if is_junk(o) and not is_junk(g):
        return "missing", callee, name
    if is_stack(g) != is_stack(o):
        return "stackobj", callee, name
    if o == 0:
        return "zero", callee, name
    if g and ((g & 0xFF) == (o & 0xFF) and (g < 0x100 or o < 0x100) or (g & 0xFFFF) == (o & 0xFFFF) and (g < 0x10000 or o < 0x10000)):
        return "width", callee, name
    if is_image(g) and not is_heap(g):
        return "address", callee, name
    if is_heap(g) and is_heap(o) and abs(g - o) < 0x1000:
        return "delta", callee, name
    if g < 0x10000 and o < 0x10000:
        return "const", callee, name
    return "value", callee, name


def callee_names(where, callee):
    """the names a draft of WHERE can spell the game address CALLEE by"""
    out = ["sub_%08X" % callee, "sub_main_%08X" % callee]
    if ":" in where and callee >= 0x40000000:
        out.append("sub_%s_%08X" % (where.split(":")[0], callee - 0x40000000))
    return out


def decl_arity(text, names):
    """(name, parameter count or '...' or None) of the first declaration / definition of one of names in the draft"""
    for nm in names:
        m = re.search(r"^[^\n;{}()]*\b%s\s*\(([^;{}]*?)\)\s*;" % re.escape(nm), text, re.M)
        if m:
            ps = m.group(1).strip()
            if ps in ("", "void"):
                return nm, 0
            if "..." in ps:
                return nm, "..."
            return nm, ps.count(",") + 1
        if re.search(r"\b%s\s*\(" % re.escape(nm), text):
            return nm, None
    return None, None


def versions(where, hist, cur):
    """the drafts WHERE's best went through, oldest first: [(origin, key, path)] of those whose text is still kept"""
    import bestof
    out, seen = [], set()
    for h in hist:
        k = h.get("old_key") or ""
        p = bestof.HSRC / (k + ".cpp")
        if k and k not in seen and p.exists():
            seen.add(k)
            out.append((h.get("old_origin", ""), k, str(p)))
    if cur and cur.get("key") not in seen:
        out.append((cur.get("origin", ""), cur.get("key", ""), cur.get("path", "")))
    return out


def _lineage_job(job):
    """-> (where, born status, born origin, origin that made it unequal or '', versions, checks)"""
    import tempfile
    import behave
    where, vers = job
    memo = {}

    def st(i):
        if i not in memo:
            try:
                text = Path(vers[i][2]).read_text(encoding="utf-8", errors="replace")
                with tempfile.TemporaryDirectory(prefix="bhc_") as tmp:
                    r = behave.check_text(where, text, tmp)
                memo[i] = (r.get("status", "unknown"), r.get("kind", ""))
            except BaseException as e:      # noqa
                memo[i] = ("unknown", type(e).__name__)
        return memo[i]

    last = len(vers) - 1
    born = st(0)
    blame = ""
    if born[0] in ("equal", "weak", "partial") and last > 0 and st(last)[0] == "unequal":
        lo, hi = 0, last        # vers[lo] not unequal, vers[hi] unequal: the first unequal version by bisection
        while hi - lo > 1:
            mid = (lo + hi) // 2
            if st(mid)[0] == "unequal":
                hi = mid
            else:
                lo = mid
        blame = vers[hi][0]
    return where, born[0], born[1], vers[0][0], blame, len(vers), len(memo)


def lineage(result, opt):
    """were the unequal rows drafted unequal, or made unequal by a later rewrite (and by which origin)?"""
    import time
    import multiprocessing
    import behave
    import bestof
    import poolsize
    t0 = time.time()
    behave.need_unicorn()
    bt = bestof.table()
    rows = [r for r in behave.read_rows(result) if r["status"] == "unequal"]
    want = {r["where"] for r in rows}
    byw = collections.defaultdict(list)
    for h in bestof.history():
        if h.get("where") in want:
            byw[h["where"]].append(h)
    jobs = []
    for r in rows:
        v = versions(r["where"], sorted(byw[r["where"]], key=lambda h: h.get("time", "")), bt.get(r["where"]))
        if v:
            jobs.append((r["where"], v))
    n = min(int(opt.get("jobs", 4)), poolsize.workers(400, len(jobs)))
    with multiprocessing.Pool(n) as pool:
        res = pool.map(_lineage_job, jobs, chunksize=4)
    born = collections.Counter()
    blame = collections.Counter()
    rootorg = collections.Counter()
    for w, bs, bk, org, bl, nv, nc in res:
        born["unequal at the oldest kept draft" if bs == "unequal" else "made unequal later" if bl else "oldest %s" % bs] += 1
        if bl:
            blame[re.sub(r"[_\d].*", "", bl) or bl] += 1
        elif bs == "unequal":
            rootorg[re.sub(r"[_\d].*", "", org) or org] += 1
    print("lineage of %d unequal rows (%d workers, %.1f s, %d checks):" % (len(res), n, time.time() - t0, sum(x[6] for x in res)))
    for k, v in born.most_common():
        print("  %-34s %4d  %5.1f%%" % (k, v, 100.0 * v / max(1, len(res))))
    print("  made unequal by origin:", blame.most_common(12))
    print("  oldest draft unequal, its origin:", rootorg.most_common(12))
    if opt.get("out"):
        with open(opt["out"], "w", encoding="utf-8", newline="\n") as f:
            f.write("where\tborn\tborn_kind\tfirst_origin\tblame\tversions\tchecks\n")
            for x in sorted(res):
                f.write("\t".join(str(y) for y in x) + "\n")


RANK = {"equal": 3, "weak": 2, "partial": 1, "unknown": 1, "unequal": 0}


def _trade_job(job):
    import tempfile
    import behave
    where, old, new = job
    out = []
    for path in (old, new):
        try:
            text = Path(path).read_text(encoding="utf-8", errors="replace")
            with tempfile.TemporaryDirectory(prefix="bhc_") as tmp:
                r = behave.check_text(where, text, tmp)
            out.append(r.get("status", "unknown"))
        except BaseException:      # noqa
            out.append("unknown")
    return where, out[0], out[1]


def is_trade(old, new):
    """a kept draft that showed no divergence (equal / weak) replaced by one that diverges"""
    return old in ("equal", "weak") and new == "unequal"


def trades(opt):
    """the keeps of ORIGIN since ISO: behaviour of the replaced draft against the kept one. --restore puts back every
    draft that was equal / weak and lost to an unequal one (the brief's rule for one's own offers; bestof's keep rule
    does not look at behaviour)."""
    import fcntl
    import multiprocessing
    import time
    import behave
    import bestof
    import poolsize
    t0 = time.time()
    behave.need_unicorn()
    since, origin = opt.get("since", ""), opt.get("origin", "m2c")
    bt = bestof.table()
    last = {}
    for h in bestof.history():
        if h.get("time", "") >= since and (h.get("new_origin") or "").split(":")[0] == origin and h.get("old_key"):
            cur = bt.get(h["where"])
            if cur and cur.get("key") == h.get("new_key") and h.get("old_status") == "differ" and h.get("new_status") == "differ":
                last[h["where"]] = h
    jobs = [(w, str(bestof.HSRC / (h["old_key"] + ".cpp")), bt[w]["path"]) for w, h in sorted(last.items())
            if (bestof.HSRC / (h["old_key"] + ".cpp")).exists()]
    n = min(int(opt.get("jobs", 4)), poolsize.workers(400, max(1, len(jobs))))
    with multiprocessing.Pool(n) as pool:
        res = pool.map(_trade_job, jobs, chunksize=4) if jobs else []
    c = collections.Counter((o, k) for _, o, k in res)
    print("trades of origin %s since %s: %d keeps checked (%d workers, %.1f s)" % (origin, since or "ever", len(res), n, time.time() - t0))
    for (o, k), v in c.most_common():
        print("  %-8s -> %-8s %4d%s" % (o, k, v, "   TRADE" if is_trade(o, k) else ""))
    print("  behaviour better %d, same %d, worse %d" % (sum(v for (o, k), v in c.items() if RANK[k] > RANK[o]),
                                                         sum(v for (o, k), v in c.items() if RANK[k] == RANK[o]),
                                                         sum(v for (o, k), v in c.items() if RANK[k] < RANK[o])))
    bad = [w for w, o, k in res if is_trade(o, k)]
    if bad and opt.get("restore"):
        with open(bestof.DIR / "best.lock", "w") as lk:
            fcntl.flock(lk, fcntl.LOCK_EX)
            t = bestof.table()
            hist, done = [], 0
            for w in bad:
                h = last[w]
                if t.get(w, {}).get("key") == h.get("new_key") and bestof.restore(t, w, h, "restore-behave", hist):
                    done += 1
            if hist:
                bestof._history(hist)
                bestof._write(t)
        print("  restored %d of %d trades: %s" % (done, len(bad), " ".join(bad[:12])))
    elif bad:
        print("  trades (not restored, pass --restore): %s" % " ".join(bad[:20]))


def main():
    import behave
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    opt = dict(a[2:].split("=", 1) if "=" in a else (a[2:], "1") for a in sys.argv[1:] if a.startswith("--"))
    if args and args[0] == "lineage":
        return lineage(args[1], opt)
    if args and args[0] == "trades":
        return trades(opt)
    rows = behave.read_rows(args[0])
    import bestof
    bt = bestof.table()
    c = collections.Counter(r["status"] for r in rows)
    print("rows %d: %s" % (len(rows), " ".join("%s %d" % x for x in c.most_common())))
    buckets = collections.defaultdict(list)
    out = []
    for r in rows:
        if r["status"] != "unequal":
            continue
        b, callee, reg = cause(r.get("kind", ""), r.get("detail", ""), r.get("at", ""))
        br = bt.get(r["where"]) or {}
        extra = ""
        if callee is not None and br.get("path"):
            try:
                text = Path(br["path"]).read_text(encoding="utf-8", errors="replace")
            except OSError:
                text = ""
            nm, ar = decl_arity(text, callee_names(r["where"], callee))
            a = AT.search(r.get("at", ""))
            live = len(re.findall(r"r\d", a.group(3))) if a else 0
            extra = "decl=%s:%s live=%d" % (nm or "?", ar, live)
        rec = dict(where=r["where"], cause=b, reg=reg, callee="%08X" % callee if callee is not None else "",
                   aligned=br.get("aligned", ""), words=br.get("diffs", br.get("words", "")), origin=br.get("origin", ""),
                   detail=r.get("detail", ""), at=r.get("at", ""), extra=extra)
        buckets[b].append(rec)
        out.append(rec)
    tot = sum(len(v) for v in buckets.values())
    print("unequal %d by cause (rows, aligned held):" % tot)
    for b, v in sorted(buckets.items(), key=lambda kv: -len(kv[1])):
        al = sum(int(x["aligned"] or 0) for x in v)
        og = collections.Counter(re.sub(r"[_\d].*", "", x["origin"]) for x in v).most_common(3)
        print("  %-10s %4d  %5.1f%%  aligned %6d  origins %s" % (b, len(v), 100.0 * len(v) / max(1, tot), al, og))
    n = int(opt.get("list", 0))
    if n:
        for b, v in sorted(buckets.items(), key=lambda kv: -len(kv[1])):
            for x in v[:n]:
                print("%-9s %-26s %s | %s | %s" % (b, x["where"], x["detail"], x["at"], x["extra"]))
    n = int(opt.get("callees", 0))
    if n:
        cc = collections.Counter((x["callee"], x["cause"]) for x in out if x["callee"])
        for (cal, b), k in cc.most_common(n):
            print("callee %s %-9s %d rows" % (cal, b, k))
    if opt.get("out"):
        cols = ["where", "cause", "reg", "callee", "aligned", "words", "origin", "detail", "at", "extra"]
        with open(opt["out"], "w", encoding="utf-8", newline="\n") as f:
            f.write("\t".join(cols) + "\n")
            for x in out:
                f.write("\t".join(str(x[k]) for k in cols) + "\n")


if __name__ == "__main__":
    main()
