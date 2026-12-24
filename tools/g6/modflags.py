"""alternative armcc flags on the farthest modules (g6t405): is a module built with other options?

  python3 -I tools/g6/modflags.py [--mods A,B,..] [--n 30] [--maxbody 2048] [--seed 405] [--out FILE]
                                  [--variants O2,Ospace,..,cc:4.1/b561]   (cc:X = compiler build X, same flags)

Takes the N differ rows of cache/sweep/best.tsv per module (seeded sample, aligned known, game body <= maxbody),
compiles each best draft under its own flags (baseline: its //@flags set) and under each VARIANT of that set
(objcache, one batched build per flag string), and prints per module x variant: drafts better / worse / same by
aligned distance and the summed aligned delta (negative = closer). A module built with other options shows
as one variant closing most of its drafts; a variant that helps a few drafts everywhere is a per-function
property instead. Writes --out (where mod variant base aligned) and a timings row.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import random
import sys
import time
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import config  # noqa: E402

VARIANTS = {
    "O2": lambda f: f.replace(" -O3 ", " -O2 "),
    "Ospace": lambda f: f.replace(" -Otime ", " -Ospace "),
    "no_inline": lambda f: f + " --no_inline",
    "no_split": lambda f: f.replace(" --split_sections", ""),
    "enum_int": lambda f: f + " --enum_is_int",
    "unsigned_chars": lambda f: f.replace(" --signed_chars", ""),
    "fpreg_toggle": lambda f: f.replace(" --no_allow_fpreg_for_nonfpdata", "") if "--no_allow_fpreg_for_nonfpdata" in f else f + " --no_allow_fpreg_for_nonfpdata",
    "O3_forceinline": lambda f: f + " --forceinline",
}


def sample(mods, n, maxbody, seed, wheres=None, strat=False):
    sc = {r["where"]: r for r in csv.DictReader(open(config.ROOT / "config" / "scope.tsv"), delimiter="\t")}
    by = defaultdict(list)
    for r in csv.DictReader(open(Path(f"{_G6_ROOT}/cache/sweep/best.tsv")), delimiter="\t"):
        s = sc.get(r["where"])
        m = r["where"].split(":")[0] if ":" in r["where"] else "code.bin"
        if s is None or s["class"] not in WORK_CLASSES or m not in mods or r["status"] != "differ" or int(r["aligned"] or -1) < 0:
            continue
        if not 0 < int(s["body"] or 0) <= (1 << 30 if wheres else maxbody) or not Path(r["path"]).exists():
            continue
        by[m].append(r)
    rnd = random.Random(seed)
    if wheres:      # an explicit list: every given row of the modules (no sample, no maxbody)
        return {m: [r for r in by[m] if r["where"] in wheres] for m in mods}
    if strat:       # g6t620: n near rows (1-20 differing words) + n far rows (>20) per module
        out = {}
        for m in mods:
            L = sorted(by[m], key=lambda r: r["where"])
            near = [r for r in L if 1 <= int(r["diffs"] or 0) <= 20]
            far = [r for r in L if int(r["diffs"] or 0) > 20]
            out[m] = rnd.sample(near, min(n, len(near))) + rnd.sample(far, min(n, len(far)))
        return out
    return {m: rnd.sample(sorted(by[m], key=lambda r: r["where"]), min(n, len(by[m]))) for m in mods}


def aligned_of(obj, where, path):
    import match
    import aligned
    try:
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(match.marker_symbol(path, where), f"{main:08X}")
        if func is None:
            return -1
        code, relocs, thumb = o.body(func)
        return aligned.distance(where, code, thumb, relocs)
    except (Exception, SystemExit):     # match.Object.function exits when the object has no such function
        return -1


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--mods", default="DllTitle,DllKawaigari,code.bin,DllUSGymFlight,DllUSAreaBridge")
    ap.add_argument("--n", type=int, default=30)
    ap.add_argument("--maxbody", type=int, default=2048)
    ap.add_argument("--seed", type=int, default=405)
    ap.add_argument("--variants", default=",".join(VARIANTS))
    ap.add_argument("--wheres", default="", help="comma list of rows instead of a sample (their modules are taken from them)")
    ap.add_argument("--stratify", action="store_true", help="--n near rows + --n far rows per module (g6t620)")
    ap.add_argument("--all", action="store_true", help="every module of best.tsv")
    ap.add_argument("--out", default=f"{_G6_ROOT}/tmp/modflags_g6t405.tsv")
    a = ap.parse_args()
    import objcache
    t0, c0 = time.time(), time.process_time()
    wheres = set(a.wheres.split(",")) - {""}
    mods = sorted({w.split(":")[0] if ":" in w else "code.bin" for w in wheres}) if wheres else a.mods.split(",")
    if a.all:
        mods = sorted({r["where"].split(":")[0] if ":" in r["where"] else "code.bin" for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")})
    rows = [(m, r) for m, L in sample(mods, a.n, a.maxbody, a.seed, wheres, a.stratify).items() for r in L]
    srcs = [r["path"] for _, r in rows]
    base = {}
    res = objcache.build(srcs, log=False)
    for m, r in rows:
        base[r["where"]] = aligned_of(res[r["path"]][0], r["where"], r["path"]) if res[r["path"]][0] else -1
    print("baseline %d drafts %.1f s" % (len(rows), time.time() - t0), file=sys.stderr, flush=True)
    out = []
    for v in a.variants.split(","):
        tv = time.time()
        groups = defaultdict(list)
        cc = v[3:] if v.startswith("cc:") else None     # cc:4.1/b561 = another compiler build, same flags
        for m, r in rows:
            fs = config.source_flags(r["path"])
            groups[fs if cc else VARIANTS[v](" " + fs + " ").strip()].append(r["path"])
        objs = {}
        for fl, ps in groups.items():
            for p, (o, _) in objcache.build(ps, cc=cc, flags=fl, log=False).items():
                objs[p] = o
        for m, r in rows:
            o = objs.get(r["path"])
            out.append((r["where"], m, v, base[r["where"]], aligned_of(o, r["where"], r["path"]) if o else -1))
        print("variant %s %.1f s" % (v, time.time() - tv), file=sys.stderr, flush=True)
    with open(a.out, "w") as f:
        f.write("where\tmod\tvariant\tbase\taligned\n")
        for t in out:
            f.write("\t".join(map(str, t)) + "\n")
    agg = defaultdict(lambda: [0, 0, 0, 0, 0, 0])   # better worse same err delta base_sum
    for w, m, v, b, x in out:
        g = agg[(m, v)]
        if b < 0 or x < 0:
            g[3] += 1; continue
        g[0 if x < b else 1 if x > b else 2] += 1
        g[4] += x - b; g[5] += b
    print("%-16s %-15s %5s %5s %5s %4s %7s %7s" % ("module", "variant", "bett", "wors", "same", "err", "delta", "base"))
    for (m, v), g in sorted(agg.items()):
        print("%-16s %-15s %5d %5d %5d %4d %7d %7d" % (m, v, *g))
    wall, cpu = time.time() - t0, time.process_time() - c0
    print("modflags %d drafts x %d variants %.1f s" % (len(rows), len(a.variants.split(",")), wall), file=sys.stderr)
    try:
        import timing
        timing.log("modflags", wall, cpu, len(rows), a.variants)
    except Exception:
        pass


if __name__ == "__main__":
    main()
