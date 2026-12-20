"""carries the v1.4 matches over to a Rev 2 dump: every matched.csv source judged there.

  MATCH_VERSION=as-rev2 python -I tools/g6/carry.py      # config/as-rev2/matched.csv + carry.tsv

the judge is match.py's check_parallel (objects from tools/g6/objcache.py, results kept in
build/<version>/check_cache.sqlite), against orig/<version>/ through config/<version>/map.csv
and datamap.csv. matched.csv gets the rows whose status is 'match'; carry.tsv the counts per
module; carry_fail.tsv every row that is not a match, with its status and counts.
"""
import collections
import csv
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
import config
import ledger
import match
import timing


def main():
    t0, c0 = time.time(), time.process_time()
    src_csv = config.CONFIG / "matched.csv"
    rows = ledger.read(src_csv)
    by = collections.OrderedDict()
    for r in rows:
        by.setdefault(r["source"], []).append(r)
    # a row whose source file does not exist cannot be judged: a clean failure row, not a crash
    missing = [s for s in by if not (config.ROOT / s).is_file()]
    gone = {s: by.pop(s) for s in missing}
    jobs = [(config.ROOT / s, [(r["where"], r["symbol"]) for r in rs]) for s, rs in by.items()]
    os.chdir(config.ROOT)
    res = match.check_parallel(jobs, workers=int(os.environ.get("G6_JOBS", "16")))
    out = config.ROOT / "config" / config.VERSION
    out.mkdir(parents=True, exist_ok=True)
    ok, fail = [], []
    per = collections.defaultdict(collections.Counter)
    for (s, rs), (results, tricks) in zip(by.items(), res):
        for r, (status, diffs, opens, size) in zip(rs, results):
            module = r["where"].rpartition(":")[0] or "code.bin"
            per[module][status] += 1
            per[module]["bytes_" + status] += size
            if status == "match":
                ok.append(r)
            else:
                fail.append([r["where"], r["symbol"], r["source"], status, diffs, opens, size])
    for s, rs in gone.items():
        for r in rs:
            fail.append([r["where"], r["symbol"], s, "nosource", 0, 0, 0])
            print(f"carry: {r['where']} {r['symbol']}: source {s} does not exist", file=sys.stderr)
    ledger.write(out / "matched.csv", ok)
    with open(out / "carry_fail.tsv", "w", encoding="utf-8") as f:
        f.write("where\tsymbol\tsource\tstatus\tdiffs\topens\tsize\n")
        for x in fail:
            f.write("\t".join(map(str, x)) + "\n")
    tot = collections.Counter()
    with open(out / "carry.tsv", "w", encoding="utf-8") as f:
        f.write("module\tv14_matched\tmatch\tmatch_bytes\tmatch?\tdiffer\terror\thack\n")
        for m in sorted(per):
            c = per[m]
            tot.update(c)
            f.write(f"{m}\t{sum(c[k] for k in ('match', 'match?', 'differ', 'error', 'hack'))}\t{c['match']}\t"
                    f"{c['bytes_match']}\t{c['match?']}\t{c['differ']}\t{c['error']}\t{c['hack']}\n")
    timing.log(f"carry.{config.VERSION}", time.time() - t0, time.process_time() - c0, len(rows))
    print(f"{config.VERSION}: {len(rows)} v1.4 matches: match {tot['match']} ({tot['bytes_match']} B), "
          f"match? {tot['match?']}, differ {tot['differ']}, error {tot['error']}, hack {tot['hack']}; "
          f"{time.time() - t0:.1f} s")


if __name__ == "__main__":
    main()
