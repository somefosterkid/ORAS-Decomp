"""near-miss candidates for the permute farm.

  python3 -I tools/g6/nearmiss.py [--out FILE] [--max-diffs 60] [--no-worktrees] [--jobs 6]

A candidate is a function with an attempt source: a //! marker (with a symbol) whose ledger row
(config/as-v1.4/matched.csv) is missing, in the tree or in an attempt file a worker left in
$G6_ROOT/wt-g6w*/ (src/*.cpp that git sees as modified or new; copied read-only into
$G6_ROOT/farm/attempts/WT/, the worktree is never touched), plus the functions of
config/as-rev2/carry_fail.tsv. Each is judged on as-rev2 (match.py's check, object cache shared);
those that still DIFFER are listed by cause class (REGS-ONLY, SCHED, IMM, SHAPE) then the fewest differing
words (diffs = diff-line count). TSV columns: rank where symbol source diffs regs_only size origin giveup cause.
Also writes farm/route_permfarm.tsv (REGS-ONLY/SCHED <= 6 lines), route_imm.tsv, route_shape.tsv. Judge results are cached in
$G6_ROOT/farm/nearmiss_cache.json by (source hash, where). Timing in logs/timings.tsv.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / "scripts"))
os.environ.setdefault("MATCH_VERSION", "as-rev2")
import ledger as ledgers   # noqa: E402
import report              # noqa: E402
import statedb             # noqa: E402
import timing              # noqa: E402

G6_ROOT = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
FARM = G6_ROOT / "farm"
GIVEUP = re.compile(r"give.?up|gave up|giving up", re.I)
FIELDS = ("rank", "where", "symbol", "source", "diffs", "regs_only", "size", "origin", "giveup", "cause")
CAUSES = ("REGS-ONLY", "SCHED", "IMM", "SHAPE")
PERMUTABLE = ("REGS-ONLY", "SCHED")      # what permfarm takes (with <= PERM_MAX_DIFFS diff lines)
PERM_MAX_DIFFS = 6
_REGRX = re.compile(r"\b(r1[0-5]|r[0-9]|sb|sl|fp|ip|sp|lr|pc|[sd][0-9]+)\b")
_IMMRX = re.compile(r"#-?(?:0x[0-9a-fA-F]+|\d+)|\b0x[0-9a-fA-F]+\b")


def markers_of(path):
    text = path.read_text(encoding="utf-8", errors="replace")
    return [(w, s) for w, s, _ in report.LINE.findall(text) if s], bool(GIVEUP.search(text))


def listed_places():
    return {report.parse_where(r["where"]) for r in ledgers.read(report.LEDGER)}


def tree_sources():
    return [(p, p.relative_to(ROOT).as_posix(), "tree") for p in sorted((ROOT / "src").rglob("*.cpp"))]


def worker_sources():
    out = []
    for wt in sorted(G6_ROOT.glob("wt-g6w*")):
        r = subprocess.run(["git", "-C", str(wt), "status", "--porcelain", "-uall", "--", "src"],
                           capture_output=True, text=True)
        for line in r.stdout.splitlines():
            rel = line[3:].strip().strip('"')
            if rel.endswith(".cpp") and (wt / rel).is_file():
                dst = FARM / "attempts" / wt.name / rel
                dst.parent.mkdir(parents=True, exist_ok=True)
                shutil.copyfile(wt / rel, dst)      # read-only use of the worker's file
                out.append((dst, rel, wt.name))
    return out


def carry_fail():
    rows = {}
    p = ROOT / "config" / "as-rev2" / "carry_fail.tsv"
    if p.exists():
        for r in csv.DictReader(p.open(encoding="utf-8"), delimiter="\t"):
            rows[r["source"]] = r["status"]
    return rows


def classify(text):
    """cause class of one match.py check report: REGS-ONLY (same instructions, other registers), IMM
    (same instructions, other constants/offsets), SCHED (same instruction multiset, other order or
    registers), SHAPE (anything else: other instructions, other size, calls, branches)."""
    if "REGS-ONLY" in text:
        return "REGS-ONLY"
    lines = text.splitlines()
    pairs = []
    for i, l in enumerate(lines):
        if re.match(r"\s+\+[0-9A-F]{4}\s", l) and i + 1 < len(lines) and " / " in lines[i + 1]:
            a, _, b = lines[i + 1].strip().partition(" / ")
            pairs.append((a.strip(), b.strip()))
    if not pairs or any("?" in (a, b) or a.startswith("?") or b.startswith("?") for a, b in pairs):
        return "SHAPE"
    if "size:" in text:
        return "SHAPE"
    nr = lambda t: _REGRX.sub("R", t)
    ni = lambda t: _IMMRX.sub("N", t)
    if all(ni(nr(a)) == ni(nr(b)) for a, b in pairs):
        return "IMM"
    if sorted(ni(nr(a)) for a, _ in pairs) == sorted(ni(nr(b)) for _, b in pairs):
        return "SCHED"
    return "SHAPE"


def cause_of(src, where, sym):
    r = subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "match.py"), "check", str(src), where, "--sym", sym],
                       capture_output=True, text=True, env=dict(os.environ, MATCH_VERSION="as-rev2"))
    return classify(r.stdout)


def add_causes(rows, cache, jobs):
    """g6t2050: the cause class of a row is its cache entry's 5th field: one match.py check per new (source hash, where), not one
    per row and run (~100 checks, each with its git greps over include/, after every refresh). {key: entry} of the new ones"""
    need = [r for r in rows if len(cache[r["key"]]) < 5]
    with ThreadPoolExecutor(jobs) as ex:
        got = list(ex.map(lambda r: cause_of(r["source"], r["where"], r["symbol"]), need))
    new = {}
    for r, c in zip(need, got):
        new[r["key"]] = cache[r["key"]] = cache[r["key"]][:4] + [c]
    return new


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=str(FARM / "nearmiss.tsv"))
    ap.add_argument("--max-diffs", type=int, default=60)
    ap.add_argument("--no-worktrees", action="store_true")
    ap.add_argument("--jobs", type=int, default=6)
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    import match
    FARM.mkdir(parents=True, exist_ok=True)
    listed = listed_places()
    cf = carry_fail()
    srcs = tree_sources() + ([] if a.no_worktrees else worker_sources())
    cache_p = FARM / "nearmiss_cache.json"
    def oldfile():
        try:
            return json.loads(cache_p.read_text())
        except (OSError, ValueError):
            return {}
    cache, new = statedb.load("nearmiss", oldfile), {}
    cands = {}       # (where, symbol) -> best candidate record (tree first; a worker file adds)
    todo = []
    for path, rel, origin in srcs:
        marks, giveup = markers_of(path)
        un = [(w, s) for w, s in marks if report.parse_where(w) not in listed]
        if origin == "tree" and rel in cf and not un:
            un = marks
        if un:
            todo.append((path, rel, origin, un, giveup))
    print(f"nearmiss: {len(srcs)} sources, {sum(len(t[3]) for t in todo)} unlisted markers in {len(todo)} files "
          f"({time.time() - t0:.1f} s)", flush=True)
    fresh = []
    for path, rel, origin, un, giveup in todo:
        h = hashlib.sha1(path.read_bytes()).hexdigest()[:16]
        need = [(w, s) for w, s in un if f"{h}|{w}" not in cache]
        if need:
            fresh.append((path, need, h))
    if fresh:
        res = match.check_parallel([(p, [(match.canon_where(w), s) for w, s in need]) for p, need, _ in fresh],
                                   workers=a.jobs)
        for (p, need, h), (results, tricks) in zip(fresh, res):
            for (w, s), r in zip(need, results):
                cache[f"{h}|{w}"] = new[f"{h}|{w}"] = list(r[:4])
        statedb.put("nearmiss", new)       # g6t1423: the new rows only
    rows = []
    every = {}       # where -> (status, diffs, size): every current attempt, for closeness.py
    for path, rel, origin, un, giveup in todo:
        h = hashlib.sha1(path.read_bytes()).hexdigest()[:16]
        for w, s in un:
            status, diffs, opens, size = cache[f"{h}|{w}"][:4]
            cw = match.canon_where(w)
            if cw not in every or (status, diffs) < every[cw][:2]:
                every[cw] = (status, diffs, size)
            if status != "differ" or diffs > a.max_diffs:
                continue
            rows.append({"where": match.canon_where(w), "symbol": s, "source": str(path), "diffs": diffs,
                         "size": size, "origin": origin, "giveup": int(giveup), "rel": rel, "key": f"{h}|{w}"})
    # a function in several attempt files: keep the one with the fewest diffs
    best = {}
    for r in rows:
        k = (r["where"], r["symbol"])
        if k not in best or r["diffs"] < best[k]["diffs"]:
            best[k] = r
    with open(FARM / "nearmiss_all.tsv", "w", encoding="utf-8", newline="\n") as f:
        f.write("where\tstatus\tdiffs\tsize\n")
        for w, (st, d, sz) in sorted(every.items()):
            f.write(f"{w}\t{st}\t{d}\t{sz}\n")
    rows = sorted(best.values(), key=lambda r: r["diffs"])
    causes = add_causes(rows, cache, a.jobs)
    if causes:
        statedb.put("nearmiss", causes)
    for r in rows:
        c = r["cause"] = cache[r["key"]][4]
        r["regs_only"] = int(c == "REGS-ONLY")
    flags = [r["regs_only"] for r in rows]
    rows.sort(key=lambda r: (CAUSES.index(r["cause"]), r["diffs"], r["size"]))
    with open(a.out, "w", encoding="utf-8", newline="\n") as f:
        f.write("\t".join(FIELDS) + "\n")
        for i, r in enumerate(rows, 1):
            r["rank"] = i
            f.write("\t".join(str(r[k]) for k in FIELDS) + "\n")
    # routes: permfarm (REGS-ONLY/SCHED, <= 6 diff lines), struct audits (IMM), struct audits by hand (SHAPE)
    routes = {"route_permfarm.tsv": lambda r: r["cause"] in PERMUTABLE and r["diffs"] <= PERM_MAX_DIFFS,
              "route_imm.tsv": lambda r: r["cause"] == "IMM",
              "route_shape.tsv": lambda r: r["cause"] == "SHAPE" or (r["cause"] in PERMUTABLE and r["diffs"] > PERM_MAX_DIFFS)}
    for name, pred in routes.items():
        with open(FARM / name, "w", encoding="utf-8", newline="\n") as f:
            f.write("\t".join(FIELDS) + "\n")
            for r in rows:
                if pred(r):
                    f.write("\t".join(str(r[k]) for k in FIELDS) + "\n")
    wall = time.time() - t0
    timing.log("nearmiss", wall, time.process_time() - c0, len(rows), " ".join(f"{c}={causes.count(c)}" for c in CAUSES))
    print(f"nearmiss: {len(rows)} near misses ({', '.join(f'{c} {causes.count(c)}' for c in CAUSES)}) -> {a.out} + farm/route_*.tsv; {wall:.1f} s")


if __name__ == "__main__":
    main()
