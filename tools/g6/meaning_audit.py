"""Audit kept bestof rows of rewrite origins with the meaning guard (g6t184).

A rewrite tool (fit, minedrules, farfix, scout_*, quirkfix*, loopfix, ...) edits an earlier draft; before g6t184
bestof kept no history, so the parent is recovered: every drafter file of the function (farm/autoport_work,
farm/attempts/{autoport,m2c}, agents' attempts by //! marker: minedrules.draft_index) plus autoport's draft rebuilt
from the Ghidra cache. Per row: passed = some recovered draft (body token similarity >= --sim 0.5) has the same
meaning (meaning.compare); failed = none is the same and the closest one (similarity >= --fail-sim 0.8: an edit of
it, not a rewrite) differs; can't tell = no parent recovered, none close enough, or no function body. --demote puts the closest recovered draft back (judged on both games, origin "demote:<origin>",
history kept, BESTOF_GUARD irrelevant: a forced restore).

  python3 -I tools/g6/meaning_audit.py [--origins a,b] [--limit N] [--demote] [--out farm/meaning_audit.tsv]
"""
import argparse
import csv
import difflib
import os
import sys
import time
from collections import Counter
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import bestof  # noqa: E402
import meaning  # noqa: E402

G6 = bestof.G6
REWRITE = ("fit", "minedrules", "farfix", "scout", "quirk", "loopfix", "nearfix", "typetrial", "segmine", "fuzzytwin", "llm")
MAX_TOKENS = 4000


def _kinds(toks):
    return ["N" if t[0].isdigit() else ("ID" if (t[0].isalpha() or t[0] == "_") and t not in meaning.NOTCALL else t)
            for t in toks]


def _body(text, where):
    for part, msym in meaning._spans(text, where):
        b = meaning.body(meaning.lex(part), msym)
        if b is not None:
            return b
    return None


_NAMES = {}


def regen(mod, start):
    """minedrules.regen, but also found by the address in the manifest's name (Ghidra's start may sit past the
    function's real start: fn 10F69C sub_main_0010F694)"""
    import ghidra_run
    if mod not in _NAMES:
        _NAMES[mod] = {}
        mf = ghidra_run.CACHE / "_img" / (mod + ".manifest")
        if mf.exists():
            for line in mf.read_text().splitlines():
                f = line.split("\t")
                if f[0] == "fn" and len(f) > 3:
                    s0 = int(f[1], 16)
                    _NAMES[mod].setdefault(s0, (s0, f[3]))
                    m = meaning.ADDR.search(f[3])
                    if m:
                        _NAMES[mod].setdefault(int(m.group(1), 16), (s0, f[3]))
    hit = _NAMES[mod].get(start)
    if not hit:
        return []
    out = []
    for d in (ghidra_run.CACHE, getattr(ghidra_run, "TYPED", None)):
        c = d and d / mod / ("%08X.c" % hit[0])
        if c and c.exists():
            out.append(("regen", mod, hit[0], hit[1], str(c)))
    return out


def _cands(where, cands):
    out = []
    for c in cands:
        if isinstance(c, tuple):                # ("regen", mod, start, name, ghidra C): autoport's draft, rebuilt
            try:
                import autoport
                for _, _, parts in autoport.convert_many([(c[1], c[2], c[3], c[4], where)]):
                    out += [(job[2], "regen:%s" % Path(job[0]).stem) for job, _ in parts]
            except Exception:   # noqa
                pass
            continue
        try:
            out.append((Path(c).read_text(encoding="utf-8", errors="replace"), c))
        except OSError:
            pass
    return out


def audit_one(job):
    where, path, cands, minsim, failsim = job
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return where, "cant", 0.0, "", "best draft missing", None
    b = _body(text, where)
    if b is None:
        return where, "cant", 0.0, "", "no body in best", None
    kb = _kinds(b[:MAX_TOKENS])
    scored = []
    for ctext, cpath in _cands(where, cands):
        if ctext == text:
            continue
        cb = _body(ctext, where)
        if cb is None:
            continue
        sm = difflib.SequenceMatcher(None, _kinds(cb[:MAX_TOKENS]), kb, autojunk=False)
        r = sm.real_quick_ratio() >= minsim and sm.quick_ratio() >= minsim and sm.ratio()
        if r and r >= minsim:
            scored.append((r, cpath, ctext))
    import resource
    rss = resource.getrusage(resource.RUSAGE_SELF).ru_maxrss
    if not scored:
        return where, "cant", 0.0, "", "no parent recovered (rss %d)" % rss, None
    scored.sort(key=lambda x: -x[0])
    for r, cpath, ctext in scored:
        v, why = meaning.compare(ctext, text, where)
        if v == "same":
            return where, "passed", r, cpath, "", None
    r, cpath, ctext = scored[0]
    v, why = meaning.compare(ctext, text, where)
    if v == "unknown" or r < failsim:
        return where, "cant", r, cpath, "; ".join(why)[:300], None
    return where, "failed", r, cpath, "; ".join(why)[:300], ctext


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--origins", default="", help="comma list of origin prefixes (default: the rewrite tools)")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--sim", type=float, default=0.5, help="body-token similarity a parent must reach")
    ap.add_argument("--fail-sim", type=float, default=0.8, help="a parent this close that differs: failed (else can't tell)")
    ap.add_argument("--workers", type=int, default=0)
    ap.add_argument("--demote", action="store_true")
    ap.add_argument("--out", default=str(G6 / "farm" / "meaning_audit.tsv"))
    a = ap.parse_args()
    pre = tuple(a.origins.split(",")) if a.origins else REWRITE
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["origin"].startswith(pre) and r["status"] != "match"]
    rows.sort(key=lambda r: r["where"])
    if a.limit:
        rows = rows[:a.limit]
    import match
    import minedrules
    idx = minedrules.draft_index()
    t1 = time.time()
    jobs = []
    for r in rows:
        try:
            mod, start = match.split_where(match.canon_where(r["where"]))
        except (Exception, SystemExit):   # noqa
            mod = None
        cands = list(idx.get((mod, start), [])) if mod else []
        if mod:
            cands += regen(mod, start)
        jobs.append((r["where"], r["path"], cands, a.sim, a.fail_sim))
    print("audit: %d rows (%s), draft index %.1f s, jobs %.1f s" % (len(rows), ",".join(pre), t1 - t0, time.time() - t1), flush=True)
    import poolsize
    n = a.workers or poolsize.workers(250, items=len(jobs), share=0.25)
    t2 = time.time()
    res = {}
    rss = 0
    with Pool(n) as pool:
        for out in pool.imap_unordered(audit_one, jobs, chunksize=4):
            res[out[0]] = out
    print("audit: guard %.1f s on %d workers" % (time.time() - t2, n), flush=True)
    by = Counter()
    tab = {r["where"]: r for r in rows}
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("where\torigin\tstatus\tdiffs\tverdict\tsim\tparent\treasons\n")
        for w in sorted(res):
            _, v, sim, cp, why, _ = res[w]
            r = tab[w]
            by[r["origin"], v] += 1
            f.write("\t".join(map(str, (w, r["origin"], r["status"], r["diffs"], v, "%.2f" % sim, cp, why))) + "\n")
    origins = sorted({o for o, _ in by})
    print("%-22s %7s %7s %7s" % ("origin", "passed", "failed", "cant"))
    for o in origins:
        print("%-22s %7d %7d %7d" % (o, by[o, "passed"], by[o, "failed"], by[o, "cant"]))
    print("%-22s %7d %7d %7d" % ("TOTAL", sum(v for (o, k), v in by.items() if k == "passed"),
                                 sum(v for (o, k), v in by.items() if k == "failed"),
                                 sum(v for (o, k), v in by.items() if k == "cant")))
    if a.demote:
        demote([(w, tab[w], res[w][5]) for w in sorted(res) if res[w][1] == "failed" and res[w][5]])
    print("audit: total %.1f s" % (time.time() - t0))


def demote(items):
    """judge each failed row's closest recovered draft (both games) and put it back as the kept draft"""
    t = time.time()
    js = []
    for w, row, text in items:
        sym = None
        try:
            sym = next(m.group(2) for m in meaning.MARK.finditer(Path(row["path"]).read_text(encoding="utf-8", errors="replace"))
                       if m.group(2))
        except (OSError, StopIteration):
            pass
        if not meaning.MARK.search(text) and sym:
            text = "//! %s %s\n" % (w, sym) + text
        js.append((w, sym, text))
    verdicts = bestof.judge(js, "meaningaudit") if js else []
    print("demote: judged %d parents in %.1f s" % (len(js), time.time() - t), flush=True)
    import fcntl
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        tab = bestof.table()
        hist = []
        n = Counter()
        for (w, sym, text), v in zip(js, verdicts):
            cur = tab.get(w)
            if cur is None:
                continue
            if v is None:
                status, diffs, size = "error", "", cur["size"]
            else:
                _, status, diffs, size, _ = v
            if status == "match" or status == "match?":
                status = "match"
            import hashlib
            key = hashlib.sha1(text.encode()).hexdigest()[:16]
            bestof._keep_old(cur)
            p = bestof.SRC / bestof._fname(w)
            p.write_text(text, encoding="utf-8")
            tag = "demote:" + cur["origin"]
            tab[w] = {"where": w, "origin": tag, "status": status, "diffs": diffs if status == "differ" else "",
                      "size": size, "key": key, "path": str(p)}
            hist.append({"time": bestof._now(), "where": w, "old_origin": cur["origin"], "old_status": cur["status"],
                         "old_diffs": cur["diffs"], "old_size": cur["size"], "old_key": cur["key"], "new_origin": tag,
                         "new_status": status, "new_diffs": diffs, "new_key": key})
            n[status] += 1
        if hist:
            bestof._history(hist)
            bestof._write(tab)
    print("demote: %d rows restored %s" % (sum(n.values()), dict(n)))


if __name__ == "__main__":
    main()
