"""k3_g6t707: compiler flag by address range (original object file), dense scan + range map.

  python3 -I tools/g6/k3_g6t707.py scan  [--mods A,B | --cros] [--blocks 10 --blocklen 30 --seed 707 | --dense]
                                         [--variants Ospace,..] [--out FILE]
  python3 -I tools/g6/k3_g6t707.py ranges [--in FILE] [--minrows 30] [--share 0.5] [--map farm/k3_flagmap.tsv]

Why: modflags (g6t405, g6t620) samples 20-40 rows per MODULE; armlink keeps object order, so a file built with
other options is a contiguous address run that a module sample dilutes.  scan compiles every differ draft of
contiguous address blocks (or whole modules, --dense) under each VARIANT of its own flag string (objcache, one
batched build per flag string) and records the aligned distance per row; results are cached per (draft key,
variant) in the --out TSV, so a rerun only compiles new drafts.  ranges slides a window of --minrows
address-consecutive scanned rows per module x variant and reports maximal runs where at least --share of the
rows get closer and the summed delta is negative: the flag map (module start end variant rows better worse
delta).  An empty map is the STOP answer: no object file in the scanned set is built with that option.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import random
import sys
import time
from collections import defaultdict
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config  # noqa: E402
import modflags  # noqa: E402
import poolsize  # noqa: E402

G6 = Path(f"{_G6_ROOT}")
VARIANTS = dict(modflags.VARIANTS)
VARIANTS.update({
    "O1": lambda f: f.replace(" -O3 ", " -O1 ").replace(" -O2 ", " -O1 "),
    "O0": lambda f: f.replace(" -O3 ", " -O0 ").replace(" -O2 ", " -O0 "),
    "no_autoinline": lambda f: f + " --no_autoinline",
    "fpmode_std": lambda f: f.replace(" --fpmode=fast", " --fpmode=std"),
    "no_unaligned": lambda f: f + " --no_unaligned_access",
    "exceptions": lambda f: f + " --exceptions",
    "O2Ospace": lambda f: f.replace(" -O3 ", " -O2 ").replace(" -Otime ", " -Ospace "),
})
DEFAULT = "Ospace,unsigned_chars,no_inline,enum_int,no_autoinline,fpmode_std,no_unaligned,exceptions"


def addr(where):
    return int(where.split(":")[1], 16) if ":" in where else int(where, 16)


def module(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def differ_rows(mods=None, cros=False):
    """module -> differ rows of best.tsv in address order (aligned known, draft file present)."""
    by = defaultdict(list)
    for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t"):
        m = module(r["where"])
        if r["status"] != "differ" or int(r["aligned"] or -1) < 0 or (mods and m not in mods) or (cros and m == "code.bin"):
            continue
        by[m].append(r)
    for L in by.values():
        L.sort(key=lambda r: addr(r["where"]))
    return by


def pick_blocks(by, blocks, blocklen, seed):
    """fixed-seed sample of contiguous address blocks: (module, start index) drawn over all modules."""
    rnd = random.Random(seed)
    starts = [(m, i) for m in sorted(by) for i in range(0, len(by[m]) - blocklen + 1, blocklen)]
    out = []
    for m, i in rnd.sample(starts, min(blocks, len(starts))):
        out += by[m][i:i + blocklen]
    return out


def _al(job):
    obj, where, path = job
    return modflags.aligned_of(obj, where, path) if obj else -1


def measure(pool, objs, rows):
    return list(pool.map(_al, [(objs.get(r["path"]), r["where"], r["path"]) for r in rows], chunksize=16))


def load(path):
    done = {}
    if Path(path).exists():
        for r in csv.DictReader(open(path), delimiter="\t"):
            done[(r["key"], r["variant"])] = r
    return done


def scan(a):
    import objcache
    t0, c0 = time.time(), time.process_time()
    by = differ_rows(set(a.mods.split(",")) - {""} or None, a.cros)
    rows = [r for L in by.values() for r in L] if a.dense else pick_blocks(by, a.blocks, a.blocklen, a.seed)
    done = load(a.out)
    variants = a.variants.split(",")
    todo = {v: [r for r in rows if (r["key"], v) not in done] for v in variants}
    need = {r["path"]: r for L in todo.values() for r in L}
    print("scan: %d rows, %d need compiling, variants %s" % (len(rows), len(need), a.variants), file=sys.stderr, flush=True)
    new = []
    if need:
        n = min(a.jobs, poolsize.workers(400, items=len(need), cores=poolsize.free_cores()))   # shared box: capped pool
        with ProcessPoolExecutor(n) as pool:
            base_rows = list(need.values())
            res = objcache.build([r["path"] for r in base_rows], jobs=n, log=False)
            base = dict(zip((r["path"] for r in base_rows), measure(pool, {p: o for p, (o, _) in res.items()}, base_rows)))
            print("baseline %.1f s (%d workers)" % (time.time() - t0, n), file=sys.stderr, flush=True)
            for v in variants:
                tv = time.time()
                groups = defaultdict(list)
                for r in todo[v]:
                    groups[VARIANTS[v](" " + config.source_flags(r["path"]) + " ").strip()].append(r["path"])
                objs = {}
                for fl, ps in groups.items():
                    for p, (o, _) in objcache.build(ps, flags=fl, jobs=n, log=False).items():
                        objs[p] = o
                for r, x in zip(todo[v], measure(pool, objs, todo[v])):
                    new.append({"where": r["where"], "key": r["key"], "variant": v, "diffs": r["diffs"],
                                "base": base[r["path"]], "aligned": x})
                print("variant %s %d rows %.1f s" % (v, len(todo[v]), time.time() - tv), file=sys.stderr, flush=True)
    fresh = not Path(a.out).exists()
    with open(a.out, "a") as f:
        if fresh:
            f.write("where\tkey\tvariant\tdiffs\tbase\taligned\n")
        for t in new:
            f.write("%(where)s\t%(key)s\t%(variant)s\t%(diffs)s\t%(base)s\t%(aligned)s\n" % t)
    wall, cpu = time.time() - t0, time.process_time() - c0
    print("scan %d rows x %d variants, %d new results, %.1f s" % (len(rows), len(variants), len(new), wall), file=sys.stderr)
    try:
        import timing
        timing.log("k3scan", wall, cpu, len(new), a.variants)
    except Exception:
        pass
    summary(a.out)


def results(path):
    """variant -> module -> [(addr, where, base, aligned)] in address order; rows that failed to compile dropped."""
    out = defaultdict(lambda: defaultdict(list))
    err = defaultdict(int)
    for r in load(path).values():
        b, x = int(r["base"]), int(r["aligned"])
        if b < 0 or x < 0:
            err[r["variant"]] += 1
            continue
        out[r["variant"]][module(r["where"])].append((addr(r["where"]), r["where"], b, x))
    for mods in out.values():
        for L in mods.values():
            L.sort()
    return out, err


def summary(path):
    res, err = results(path)
    print("%-15s %6s %6s %6s %5s %8s %7s %s" % ("variant", "rows", "better", "worse", "err", "delta", "rate", "P(next better|better)"))
    for v, mods in sorted(res.items()):
        L = [t for m in mods.values() for t in m]
        bet = sum(1 for t in L if t[3] < t[2]); wor = sum(1 for t in L if t[3] > t[2])
        one = both = 0
        for m in mods.values():
            for p, q in zip(m, m[1:]):
                one += p[3] < p[2]; both += p[3] < p[2] and q[3] < q[2]
        print("%-15s %6d %6d %6d %5d %+8d %6.1f%% %.3f" % (v, len(L), bet, wor, err[v], sum(t[3] - t[2] for t in L),
                                                          100.0 * bet / max(len(L), 1), both / max(one, 1)))


def find_ranges(L, minrows, share):
    """maximal address runs of L [(addr, where, base, aligned)] where every window of minrows rows that the run
    is built from has >= share better rows; returns (start, end_addr_of_last, rows, better, worse, delta)."""
    n = len(L)
    good = [0] * (n + 1)
    for i, t in enumerate(L):
        good[i + 1] = good[i] + (t[3] < t[2])
    hot = [i for i in range(0, n - minrows + 1) if good[i + minrows] - good[i] >= share * minrows]
    out = []
    k = 0
    while k < len(hot):
        j = k
        while j + 1 < len(hot) and hot[j + 1] <= hot[j] + minrows:   # overlapping or touching windows merge
            j += 1
        lo, hi = hot[k], hot[j] + minrows
        while lo < hi and not L[lo][3] < L[lo][2]:       # trim to the first / last better row
            lo += 1
        while hi > lo and not L[hi - 1][3] < L[hi - 1][2]:
            hi -= 1
        seg = L[lo:hi]
        delta = sum(t[3] - t[2] for t in seg)
        if delta < 0:
            out.append((seg[0][0], seg[-1][0], len(seg), sum(1 for t in seg if t[3] < t[2]),
                        sum(1 for t in seg if t[3] > t[2]), delta))
        k = j + 1
    return out


def ranges(a):
    res, _ = results(a.inp)
    summary(a.inp)
    found = []
    for v, mods in sorted(res.items()):
        for m, L in sorted(mods.items()):
            for t in find_ranges(L, a.minrows, a.share):
                found.append((m, "%08X" % t[0], "%08X" % t[1], v) + t[2:])
    with open(a.map, "w") as f:
        f.write("# k3 flag map (tools/g6/k3_g6t707.py ranges): address runs of >= %d scanned differ rows where >= %d%% get closer under the variant\n" % (a.minrows, round(a.share * 100)))
        f.write("module\tstart\tlast\tvariant\trows\tbetter\tworse\tdelta\n")
        for t in found:
            f.write("\t".join(map(str, t)) + "\n")
    print("ranges: %d (minrows %d, share %.2f) -> %s" % (len(found), a.minrows, a.share, a.map))
    for t in found:
        print("  ", *t)
    return found


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["scan", "ranges", "summary"])
    ap.add_argument("--mods", default="")
    ap.add_argument("--cros", action="store_true", help="every module but code.bin")
    ap.add_argument("--dense", action="store_true", help="every differ row of the modules, not a block sample")
    ap.add_argument("--blocks", type=int, default=10)
    ap.add_argument("--blocklen", type=int, default=30)
    ap.add_argument("--seed", type=int, default=707)
    ap.add_argument("--variants", default=DEFAULT)
    ap.add_argument("--jobs", type=int, default=4, help="upper bound of the compile and measure pools")
    ap.add_argument("--out", default=str(G6 / "cache/sweep/k3_scan.tsv"))
    ap.add_argument("--in", dest="inp", default=str(G6 / "cache/sweep/k3_scan.tsv"))
    ap.add_argument("--minrows", type=int, default=30)
    ap.add_argument("--share", type=float, default=0.5)
    ap.add_argument("--map", default=str(G6 / "farm/k3_flagmap.tsv"))
    a = ap.parse_args()
    if a.cmd == "scan":
        scan(a)
    elif a.cmd == "ranges":
        ranges(a)
    else:
        summary(a.inp)


if __name__ == "__main__":
    main()
