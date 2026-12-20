"""k3 (g6t706): compiler flag/quirk by translation unit = by ADDRESS RANGE, not by module.
  python3 -I tools/g6/k3_g6t706.py scan [--mod code.bin] [--blocks 10] [--block 30] [--seed 706] [--all]
                                        [--variants a,b,..] [--maxbody 4096] [--out FILE]
  python3 -I tools/g6/k3_g6t706.py ranges FILE [--win 30] [--rate 0.5] [--map FILE]
  python3 -I tools/g6/k3_g6t706.py rescore MAPFILE          # offer every row of the map's ranges under the range's set
  python3 -I tools/g6/k3_g6t706.py labels [--mod code.bin] [--out FILE]   # which //@flags lines of MATCHED rows are evidence
labels: a matched draft with a //@flags line is evidence of a non-default object only when it does NOT match under
the default flags (discriminating). g6t706 on code.bin: 328 of 354 labelled matches also match under the defaults.
armlink keeps object order, so one original object file is one contiguous address run and one flag set.
modflags.py (g6t405/g6t620) samples 20+20 rows per MODULE: in code.bin (14k differ rows, hundreds of objects) that
cannot see an object. scan takes --blocks runs of --block CONSECUTIVE differ rows (address order, fixed seed; --all =
every row), compiles every kept draft once per variant (objcache: one batched build per flag string, memory-sized
pool) and writes where, addr, variant, base aligned, variant aligned. ranges slides a --win row window over the
address order and reports every window where one variant is closer on >= --rate of its rows and on >= 3x as many
rows as it is worse: that is a per-file flag; a variant that helps a constant few percent everywhere is a
per-function accident (a wrong draft that happens to be nearer under other flags). The map (module start end variant
better worse rows delta) is what rescore offers to bestof, row by row, under the range's set.  STOP rule (plan K3): no window.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import os
import random
import subprocess
import sys
import time
from collections import defaultdict
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
BEST = G6 / "cache" / "sweep" / "best.tsv"

FP = " --no_allow_fpreg_for_nonfpdata"
VARIANTS = {    # flag string (padded with one space each side) -> variant flag string
    "fpreg_toggle": lambda f: f.replace(FP, "") if FP in f else f.replace(" --no_rtti", FP + " --no_rtti"),
    "O2": lambda f: f.replace(" -O3 ", " -O2 "),
    "O3": lambda f: f.replace(" -O2 ", " -O3 ").replace(" -O1 ", " -O3 "),
    "Ospace": lambda f: f.replace(" -Otime ", " -Ospace "),
    "unsigned_chars": lambda f: f.replace(" --signed_chars", " --unsigned_chars"),
    "no_autoinline": lambda f: f + "--no_autoinline ",
    "no_inline": lambda f: f + "--no_inline ",
    "fpmode_std": lambda f: f.replace(" --fpmode=fast", " --fpmode=std"),
    "fpmode_ieee": lambda f: f.replace(" --fpmode=fast", " --fpmode=ieee_full"),
    "exceptions": lambda f: f + "--exceptions ",
    "no_interwork": lambda f: f.replace(" --apcs=/interwork", " --apcs=/nointerwork"),
    "enum_int": lambda f: f + "--enum_is_int ",
    "debug": lambda f: f + "-g ",
    "no_split": lambda f: f.replace(" --split_sections", ""),
}


def module_of(where):
    return where.split(":")[0] if ":" in where else "code.bin"


def addr_of(where):
    return int(where.split(":")[-1], 16)


def claim_rows(mod, maxbody, best=BEST, scope=None):
    """the module's differ rows with a known aligned value and a game body <= maxbody, in address order"""
    import config
    sc = {r["where"]: r for r in csv.DictReader(open(scope or config.ROOT / "config" / "scope.tsv"), delimiter="\t")}
    out = []
    for r in csv.DictReader(open(best), delimiter="\t"):
        s = sc.get(r["where"])
        if s is None or s["class"] not in WORK_CLASSES or module_of(r["where"]) != mod or r["status"] != "differ" or int(r["aligned"] or -1) < 0:
            continue
        if 0 < int(s["body"] or 0) <= maxbody and Path(r["path"]).exists():
            out.append(r)
    out.sort(key=lambda r: addr_of(r["where"]))
    return out


def pick_blocks(n_rows, blocks, block, seed):
    """index lists: disjoint runs of consecutive rows (blocks x block) on a grid, fixed seed"""
    starts = list(range(0, max(1, n_rows - block + 1), block))
    rnd = random.Random(seed)
    return [list(range(s, min(n_rows, s + block))) for s in sorted(rnd.sample(starts, min(blocks, len(starts))))]


def windows(seq, win, rate, ratio=3):
    """seq: outcomes in address order (+1 closer, -1 farther, 0 same, None not judged). Returns merged (i, j,
    better, worse) index runs (j exclusive) covering every window of win judged rows with better >= rate*win and
    better >= ratio*worse."""
    idx = [i for i, x in enumerate(seq) if x is not None]
    hit = []
    for k in range(0, len(idx) - win + 1):
        w = [seq[i] for i in idx[k:k + win]]
        b, wo = w.count(1), w.count(-1)
        if b >= rate * win and b >= ratio * wo:
            hit.append((idx[k], idx[k + win - 1] + 1))
    out = []
    for a, b in hit:
        if out and a <= out[-1][1]:
            out[-1][1] = max(out[-1][1], b)
        else:
            out.append([a, b])
    return [(a, b, sum(1 for x in seq[a:b] if x == 1), sum(1 for x in seq[a:b] if x == -1)) for a, b in out]


def scan(a):
    import config
    import objcache
    import modflags
    import poolsize
    t0, c0 = time.time(), time.process_time()
    rows = claim_rows(a.mod, a.maxbody)
    if a.lo or a.hi:        # every row of one address range (hex): the dense follow-up of a block that showed a cluster
        lo, hi = int(a.lo or "0", 16), int(a.hi or "FFFFFFFF", 16)
        rows = [r for r in rows if lo <= addr_of(r["where"]) < hi]
    elif a.step:            # every step-th row of the whole module: an object of >= win*step rows still fills a window
        rows = rows[a.seed % a.step::a.step]
    elif not a.all:
        rows = [rows[i] for blk in pick_blocks(len(rows), a.blocks, a.block, a.seed) for i in blk]
    jobs = poolsize.workers(300, items=len(rows))
    srcs = [r["path"] for r in rows]
    res = objcache.build(srcs, jobs=jobs, log=False)
    base = {r["where"]: modflags.aligned_of(res[r["path"]][0], r["where"], r["path"]) if res[r["path"]][0] else -1 for r in rows}
    print("baseline %d drafts, %d jobs, %.1f s" % (len(rows), jobs, time.time() - t0), file=sys.stderr, flush=True)
    with open(a.out, "w") as f:
        f.write("where\taddr\tvariant\tbase\taligned\n")
        for v in a.variants.split(","):
            tv = time.time()
            groups = defaultdict(list)
            for r in rows:
                fs = " " + config.source_flags(r["path"]) + " "
                fv = VARIANTS[v](fs)
                if fv != fs:
                    groups[fv.strip()].append(r["path"])
            objs = {}
            for fl, ps in groups.items():
                for p, (o, _) in objcache.build(ps, flags=fl, jobs=jobs, log=False).items():
                    objs[p] = o
            n = 0
            for r in rows:
                o = objs.get(r["path"])
                x = modflags.aligned_of(o, r["where"], r["path"]) if o else -1
                n += x >= 0
                f.write("%s\t%08X\t%s\t%d\t%d\n" % (r["where"], addr_of(r["where"]), v, base[r["where"]], x))
            f.flush()
            print("variant %s: %d judged, %.1f s" % (v, n, time.time() - tv), file=sys.stderr, flush=True)
    wall, cpu = time.time() - t0, time.process_time() - c0
    print("k3 scan %d drafts x %d variants %.1f s wall" % (len(rows), len(a.variants.split(",")), wall), file=sys.stderr)
    try:
        import timing
        timing.log("k3_scan", wall, cpu, len(rows), a.variants)
    except Exception:
        pass
    ranges(a, a.out)


def load(path):
    by = defaultdict(list)
    for r in csv.DictReader(open(path), delimiter="\t"):
        b, x = int(r["base"]), int(r["aligned"])
        by[r["variant"]].append((int(r["addr"], 16), r["where"], None if b < 0 or x < 0 else (x < b) - (x > b), x - b if b >= 0 and x >= 0 else 0))
    for v in by:
        by[v].sort()
    return by


def ranges(a, path):
    by = load(path)
    found = []
    print("%-15s %6s %6s %6s %5s %8s %7s" % ("variant", "better", "worse", "same", "err", "delta", "ranges"))
    for v, L in sorted(by.items()):
        seq = [t[2] for t in L]
        W = windows(seq, a.win, a.rate)
        print("%-15s %6d %6d %6d %5d %8d %7d" % (v, seq.count(1), seq.count(-1), seq.count(0), seq.count(None), sum(t[3] for t in L), len(W)))
        for i, j, b, wo in W:
            found.append((module_of(L[i][1]), "%08X" % L[i][0], "%08X" % L[j - 1][0], v, b, wo, j - i, sum(t[3] for t in L[i:j])))
    # the densest window per variant, so a near miss of the rule is visible
    for v, L in sorted(by.items()):
        seq = [t[2] for t in L if t[2] is not None]
        best = max(((seq[k:k + a.win].count(1), k) for k in range(max(1, len(seq) - a.win + 1))), default=(0, 0))
        print("  densest %d-row window of %-15s: %d closer" % (a.win, v, best[0]))
    if a.map:
        with open(a.map, "w") as f:
            f.write("module\tstart\tend\tvariant\tbetter\tworse\trows\tdelta\n")
            for t in found:
                f.write("\t".join(map(str, t)) + "\n")
    print("ranges: %d%s" % (len(found), "" if found else "  (STOP rule: no address range with one flag signature)"))
    for t in found:
        print("  ", *t)
    return found


def labels(a):
    """matched rows of the module with a //@flags line, recompiled under the default flags: same (the line is noise)
    or discriminating (aligned distance > 0 without it: real evidence of another flag set)"""
    import re
    import config
    import objcache
    import modflags
    import poolsize
    t0 = time.time()
    rows = []
    for r in csv.DictReader(open(BEST), delimiter="\t"):
        if module_of(r["where"]) != a.mod or r["status"] != "match" or not Path(r["path"]).exists():
            continue
        m = re.search(r"^//@flags: *(\S+)", open(r["path"]).read(2048), re.M)
        if m and not m.group(1).startswith("thumb"):
            rows.append((r, m.group(1)))
    res = objcache.build([r["path"] for r, _ in rows], flags=config.DEFAULT_FLAGS + " ", jobs=poolsize.workers(300, items=len(rows)), log=False)
    count = defaultdict(int)
    with open(a.out, "w") as f:
        f.write("where\tset\tverdict\taligned_default\n")
        for r, s in sorted(rows, key=lambda t: addr_of(t[0]["where"])):
            o = res[r["path"]][0]
            x = modflags.aligned_of(o, r["where"], r["path"]) if o else -1
            v = "same" if x == 0 else "error" if x < 0 else "discriminating"
            count[(s, v)] += 1
            f.write("%s\t%s\t%s\t%d\n" % (r["where"], s, v, x))
    for k in sorted(count):
        print("%-8s %-15s %d" % (*k, count[k]))
    print("labels: %d rows, %.1f s -> %s" % (len(rows), time.time() - t0, a.out))


RESET = {    # variant -> {the draft's set ("" = defaults): the set it is offered under}
    "O2": {"": "O2", "fpreg": "fpregO2", "thumbOs": "thumb"},
    "O3": {"O2": "", "fpregO2": "fpreg", "O1": ""},
    "fpreg_toggle": {"": "fpreg", "fpreg": "", "O2": "fpregO2", "fpregO2": "O2"},
    "Ospace": {"thumb": "thumbOs"},
}
FLAGLINE = __import__("re").compile(r"^//@flags:[ \t]*(\S+)[ \t]*\n", __import__("re").M)


def reflag(text, variant):
    """the draft under the range's flag set (only its //@flags line changes), or None when the draft is already
    there or project.toml has no such set"""
    m = FLAGLINE.search(text[:1024])
    new = RESET.get(variant, {}).get(m.group(1) if m else "")
    if new is None:
        return None
    body = FLAGLINE.sub("", text, count=1) if m else text
    return ("//@flags: %s\n" % new if new else "") + body


def rescore(a):
    """every non-matching row inside a map range is offered once under the range's flag set (bestof.offer_near: judged
    on both games, keep rule and meaning guard as for any offer). flagrescore.py cannot do this: its flag_cache marks
    the pairs as covered although flagprobe only kept per-row winners."""
    import re
    import config
    import bestof
    t0 = time.time()
    for r in csv.DictReader(open(a.file), delimiter="\t"):
        lo, hi = int(r["start"], 16), int(r["end"], 16)
        items = []
        for x in csv.DictReader(open(BEST), delimiter="\t"):
            if module_of(x["where"]) != r["module"] or not lo <= addr_of(x["where"]) <= hi or x["status"] not in ("differ", "hack"):
                continue
            text = Path(x["path"]).read_text(encoding="utf-8", errors="replace")
            new = reflag(text, r["variant"])
            m = re.search(r"^//! (\S+) (\S+)", text, re.M)
            fl = FLAGLINE.search(new[:1024]) if new else None
            if new is None or not m or (fl and fl.group(1) not in config.FLAGSETS):
                continue
            items.append((x["where"], m.group(2), new, str(config.ROOT)))
        kept, judged = bestof.offer_near(items, a.origin) if items else (0, 0)
        print("rescore %s %s-%s %s: %d offered, %d judged, %d kept, %.1f s" % (r["module"], r["start"], r["end"], r["variant"], len(items), judged, kept, time.time() - t0), flush=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=["scan", "ranges", "rescore", "labels"])
    ap.add_argument("file", nargs="?")
    ap.add_argument("--mod", default="code.bin")
    ap.add_argument("--blocks", type=int, default=10)
    ap.add_argument("--block", type=int, default=30)
    ap.add_argument("--seed", type=int, default=706)
    ap.add_argument("--all", action="store_true")
    ap.add_argument("--step", type=int, default=0)
    ap.add_argument("--lo", default="")
    ap.add_argument("--hi", default="")
    ap.add_argument("--maxbody", type=int, default=4096)
    ap.add_argument("--variants", default=",".join(VARIANTS))
    ap.add_argument("--win", type=int, default=30)
    ap.add_argument("--rate", type=float, default=0.5)
    ap.add_argument("--out", default=str(G6 / "tmp" / "k3_g6t706_scan.tsv"))
    ap.add_argument("--map", default="")
    ap.add_argument("--origin", default="k3_g6t706")
    a = ap.parse_args()
    if a.cmd == "scan":
        scan(a)
    elif a.cmd == "labels":
        if a.out.endswith("_scan.tsv"):
            a.out = str(G6 / "tmp" / "k3_g6t706_labels.tsv")
        labels(a)
    elif a.cmd == "ranges":
        ranges(a, a.file)
    else:
        rescore(a)


if __name__ == "__main__":
    main()
