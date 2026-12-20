"""judge oracle: re-judge every row of config/<game>/matched.csv with the current judge, on both games.

  python3 -I tools/g6/oracle.py [--min 99.9] [--versions as-rev2 or-rev2] [--force]    # exit 1 below --min

agreement = rows the judge still calls 'match' / rows listed. A row that is not is LOST: the status, differing words,
open relocations and the source are written to $G6_LOGS/oracle.tsv (cause: compile error / size / words / relocs /
no source). Rows that match only with a trick (match.last_hacks, the honest lint's notes) are listed in the same file
with status match+trick: those are the fake-match suspects. Cheap: objects come from objcache, results from the judge's
sqlite cache; the whole run is skipped when the judge stamp, the matched lists and the matched sources' tree hash did
not move since the last pass (stamp in $G6_LOGS/oracle.stamp, --force overrides). sweep.py runs it as a stage.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import hashlib
import json
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path(os.environ.get("G6_WT", HERE.parent.parent))
LOGS = Path(os.environ.get("G6_LOGS", os.environ.get("G6_ROOT", f"{_G6_ROOT}") + "/logs"))
VERSIONS = ("as-rev2", "or-rev2")


def child():
    """MATCH_VERSION child: stdin rows [[source, where, symbol]] -> stdout json {'where|sym': [status, diffs, opens, size, tricks]}"""
    sys.path.insert(0, str(HERE.parent))
    sys.path.insert(0, str(HERE))
    import match
    import poolsize
    rows = json.loads(sys.stdin.read())
    by = {}
    for s, w, y in rows:
        by.setdefault(s, []).append((w, y))
    workers = int(os.environ.get("G6_JOBS") or poolsize.workers(300))
    res = match.check_parallel([(ROOT / s, items) for s, items in by.items()], workers=workers)
    out, healed = {}, 0
    cc, flags = match.config.DEFAULT_CC, match.config.DEFAULT_FLAGS
    for (s, items), (results, tricks) in zip(by.items(), res):
        if any(r[0] != "match" for r in results):
            # a lost row is confirmed without the judge's result cache: a transient failure (a killed armcc, memory
            # exhaustion) is kept there as 'error' under the same key for ever (g6t172: 13 stale entries); the
            # fresh result replaces it
            fresh = match.check_many_compiled(ROOT / s, items, cc, flags, True)
            if [r[0] for r in fresh] != [r[0] for r in results]:
                healed += 1
                results, tricks = fresh, list(match.last_hacks)
                match.cache_put(match.cache_key(str(ROOT / s), items, cc, flags, True), results, tricks)
        for (w, y), r in zip(items, results):
            out[f"{w}|{y}"] = [r[0], r[1], r[2], r[3], len(tricks or [])]
    print("oracle child: %d stale cached results healed" % healed, file=sys.stderr)
    out["__dups__"] = dups(match, rows)
    print(json.dumps(out))


def dups(match, rows):
    """global functions defined by more than one matched source of a module: a duplicate definition at link time
    (g6t155: the DllKawaigari D0/D1 pair in two files; weak/COMDAT inline functions are fine and not listed)."""
    import collections
    import objcache
    mods = collections.defaultdict(set)
    for s, w, y in rows:
        mods[w.rpartition(":")[0] or "code.bin"].add(s)
    found = []
    for m, srcs in sorted(mods.items()):
        defs = collections.defaultdict(list)
        for s in sorted(srcs):
            p = objcache.path_of(objcache.key(ROOT / s))
            if p.exists():
                for f in match.Object(p).functions():
                    if f["bind"] == 1:
                        defs[f["name"]].append(s)
        found += [[m, n, ss] for n, ss in defs.items() if len(ss) > 1]
    return found


def read_rows(v):
    import csv
    p = ROOT / "config" / v / "matched.csv"
    with open(p, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def stamp_of(versions):
    sys.path.insert(0, str(HERE.parent))
    sys.path.insert(0, str(HERE))
    import match
    h = hashlib.sha1(match.judge_stamp().encode())
    for v in versions:
        h.update((ROOT / "config" / v / "matched.csv").read_bytes())
    srcs = sorted({r["source"] for v in versions for r in read_rows(v)})
    top = sorted({os.path.dirname(s) for s in srcs})
    out = subprocess.run(["git", "-C", str(ROOT), "ls-tree", "-r", "HEAD", "--", "src", "include"],
                         capture_output=True, text=True).stdout
    h.update(out.encode())
    h.update(subprocess.run(["git", "-C", str(ROOT), "status", "--porcelain", "--", "src", "include"],
                            capture_output=True, text=True).stdout.encode())
    return h.hexdigest()


def judge(v, rows):
    env = dict(os.environ, MATCH_VERSION=v)
    r = subprocess.run([sys.executable, "-I", str(HERE / "oracle.py"), "_child"], input=json.dumps(
        [[x["source"], x["where"], x["symbol"]] for x in rows]), env=env, capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        print(r.stderr[-2000:])
        raise SystemExit("oracle: judge child crashed")
    if "healed" in r.stderr:
        print(v, r.stderr.strip().splitlines()[-1])
    return json.loads(r.stdout.splitlines()[-1])


def cause(st, diffs, opens, tricks):
    if st == "match":
        return "trick" if tricks else "ok"
    return {"error": "compile error", "missing": "no symbol", "size": "size"}.get(
        st, "words %s relocs %s" % (diffs, opens) if st not in ("nosource",) else "no source")


def run(a):
    t0 = time.time()
    LOGS.mkdir(parents=True, exist_ok=True)
    st = stamp_of(a.versions)
    sf = LOGS / "oracle.stamp"
    if not a.force and sf.exists() and sf.read_text().strip() == st:
        print("oracle: nothing moved since the last pass (judge, matched lists, sources)")
        return 0
    from concurrent.futures import ThreadPoolExecutor
    allrows = {v: read_rows(v) for v in a.versions}
    for v in a.versions:                                # a missing source is a lost row, not a crash
        for r in allrows[v]:
            r["_gone"] = not (ROOT / r["source"]).is_file()
    ok_rows = {v: [r for r in allrows[v] if not r["_gone"]] for v in a.versions}
    with ThreadPoolExecutor(len(a.versions)) as ex:
        res = dict(zip(a.versions, ex.map(lambda v: judge(v, ok_rows[v]), a.versions)))
    lines, worst, tot = [], 100.0, {}
    with open(LOGS / "oracle_dups.tsv", "w", encoding="utf-8") as f:
        f.write("game\tmodule\tsymbol\tsources\n")
        for v in a.versions:
            d = res[v].pop("__dups__", [])
            for m, n, ss in d:
                f.write("%s\t%s\t%s\t%s\n" % (v, m, n, " ".join(ss)))
            print("oracle %s: %d symbols defined in more than one source (oracle_dups.tsv)" % (v, len(d)))
    for v in a.versions:
        n, good, trick = len(allrows[v]), 0, 0
        for r in allrows[v]:
            if r["_gone"]:
                lines.append((v, r["where"], r["symbol"], r["source"], "nosource", "no source"))
                continue
            s, d, o, size, tr = res[v][f"{r['where']}|{r['symbol']}"]
            c = cause(s, d, o, tr)
            if s == "match":
                good += 1
            if c != "ok":
                lines.append((v, r["where"], r["symbol"], r["source"], s + ("+trick" if tr and s == "match" else ""), c))
            trick += bool(tr and s == "match")
        pct = 100.0 * good / max(1, n)
        worst = min(worst, pct)
        tot[v] = (n, good, trick, pct)
        print("oracle %s: %d listed, %d match, %d lost, %d with tricks: %.3f%%" % (v, n, good, n - good, trick, pct))
    with open(LOGS / "oracle.tsv", "w", encoding="utf-8") as f:
        f.write("game\twhere\tsymbol\tsource\tstatus\tcause\n")
        for l in lines:
            f.write("\t".join(l) + "\n")
    print("oracle: %d rows reported in %s/oracle.tsv, %.1f s" % (len(lines), LOGS, time.time() - t0))
    if worst >= a.min:
        sf.write_text(st + "\n")
        return 0
    print("oracle: FAIL agreement %.3f%% < %.2f%%" % (worst, a.min))
    return 1


def main():
    if len(sys.argv) > 1 and sys.argv[1] == "_child":
        return child()
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--min", type=float, default=99.9)
    ap.add_argument("--versions", nargs="+", default=list(VERSIONS))
    ap.add_argument("--force", action="store_true")
    raise SystemExit(run(ap.parse_args()))


if __name__ == "__main__":
    main()
