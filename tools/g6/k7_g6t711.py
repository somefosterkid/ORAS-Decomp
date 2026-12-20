#!/usr/bin/env python3
"""k7 (g6t711): region-level hybrid drafts from NON-compiling m2c drafts (splice v2).

Rows: best.tsv differ rows whose kept draft is Ghidra-family and that have no compiling m2c draft anywhere
(best_history, drafts.db).  m2c still writes C for most of them; the file fails to compile on a few statements
(#167 member types, spN slots, M2C_ERROR).  splice.py judges each region alone inside the compiling base, so the
alt does not have to compile as a whole: its regions between call anchors are tried one by one.

  rows   OUT.txt                 the claim's wheres (one per line), cached inputs only
  draft  ROWS.txt DIR            m2c_draft on the wheres; error drafts land in DIR (M2C_ERRDUMP), compiling ones
                                 in DIR/offer (M2C_OFFER_DIR: land with bestof.offer_dir as any m2c run)
  land   ROWS.txt DIR            bestof.offer_dir on DIR/offer (origin m2c; both games, guard as for any m2c run)
  run    ROWS.txt DIR [--sample N --seed S --nooffer --dump TSV --done FILE]
                                 splice --regions with the error drafts as alts; offers under origin "k7"
Every step prints its wall time.  Pools: poolsize.workers (memory-sized).
"""
import argparse
import collections
import os
import random
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
ORIGIN = "k7"
HEAD = re.compile(r"^//!\s*(\S+)\s+(\S+)", re.M)


def claim_rows(B, D, fam, read):
    """wheres of differ rows with a Ghidra-family best draft and no m2c-family compiling alt.
    B: best table {where: row}; D: splice.drafts(); fam: text -> 'm'/'g'/'?'; read: path -> text"""
    out = []
    for w, r in sorted(B.items()):
        if r.get("status") != "differ":
            continue
        try:
            base = read(r["path"])
        except OSError:
            continue
        if fam(base) != "g":
            continue
        alts = D.get(w, (None, []))[1]
        if any(o == "m2c" for df, o, k, f in alts):
            continue
        if any(fam(read(f)) == "m" for df, o, k, f in alts):
            continue
        out.append(w)
    return out


def err_alts(d):
    """{where: [(diffs, origin, key, path)]} from an M2C_ERRDUMP dir: every .cpp with a //! WHERE header"""
    out = collections.defaultdict(list)
    for p in sorted(Path(d).glob("*.cpp")):
        m = HEAD.search(p.read_text(encoding="utf-8", errors="replace")[:400])
        if m:
            out[m.group(1)].append((1 << 20, "m2cerr", p.stem, p))
    return dict(out)


def _read(p):
    return Path(p).read_text(encoding="utf-8", errors="replace")


def cmd_rows(a):
    import bestof
    import splice
    t0 = time.time()
    B = bestof.table()
    rows = claim_rows(B, splice.drafts(), splice.family, _read)
    Path(a.out).write_text("".join(w + "\n" for w in rows))
    words = sum(int(B[w]["diffs"] or 0) for w in rows)
    print("k7 rows: %d rows, %d words -> %s (%.1f s)" % (len(rows), words, a.out, time.time() - t0))


def pick(a):
    rows = [x.strip() for x in open(a.rows) if x.strip()]
    if a.sample:
        random.Random(a.seed).shuffle(rows)
        rows = rows[a.skip:a.skip + a.sample]
    return rows


def cmd_draft(a):
    t0 = time.time()
    rows = pick(a)
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    lst = d / ("wheres_%d.txt" % os.getpid())
    lst.write_text("".join(w + "\n" for w in rows))
    env = dict(os.environ, M2C_ERRDUMP=str(d), M2C_OFFER_DIR=str(d / "offer"))
    rc = subprocess.call([sys.executable, str(HERE / "m2c_draft.py"), "--where", "@" + str(lst), "--min", "0"], env=env)
    print("k7 draft: %d rows, rc %d, %d error drafts in %s (%.1f s)" %
          (len(rows), rc, len(list(d.glob("*.cpp"))), d, time.time() - t0))


def cmd_land(a):
    """the compiling m2c drafts of a draft step (DIR/offer): both games judge again, bestof keeps (rule C)"""
    import bestof
    t0 = time.time()
    kept, n, words = bestof.offer_dir(str(Path(a.dir) / "offer"), "m2c")
    print("k7 land: %d judged, %d kept, %d words closer (capped per row as bestof GAINS) (%.1f s)" %
          (n, kept, words, time.time() - t0))




def cmd_run(a):
    import bestof
    import poolsize
    import splice
    t0 = time.time()
    splice.ORIGIN = ORIGIN
    B = bestof.table()
    E = err_alts(a.dir)
    rows = [w for w in pick(a) if w in E and w in B and B[w]["status"] == "differ"]
    D = {w: (B[w], E[w]) for w in rows}
    done = set(x.strip() for x in open(a.done)) if a.done and os.path.exists(a.done) else set()
    rows = sorted((w for w in rows if w not in done), key=lambda w: int(B[w]["diffs"] or 0))
    print("k7 run: %d rows with an m2c error draft (%d words), %.1f s" %
          (len(rows), sum(int(B[w]["diffs"] or 0) for w in rows), time.time() - t0), flush=True)
    sa = argparse.Namespace(xfam=False, regions=True, fine=a.fine, alts=a.alts, hunks=a.hunks, rows="",
                            nooffer=a.nooffer)
    n = a.jobs or poolsize.workers(300, share=0.25)
    work = splice.G6 / "tmp" / ("k7-%d" % os.getpid())
    work.mkdir(parents=True, exist_ok=True)
    stats, tot, out = collections.Counter(), collections.Counter(), []
    for s0 in range(0, len(rows), a.batch):
        part = rows[s0:s0 + a.batch]
        o, b_, wd, mt, kp = splice.run_batch(part, D, sa, n, work, stats)
        out += o
        tot.update(rows=len(part), better=b_, words=wd, matches=mt, kept=kp)
        print("k7 run: batch %d-%d total %s (%.1f s)" % (s0, s0 + len(part), dict(tot), time.time() - t0), flush=True)
        if a.done:
            with open(a.done, "a") as f:
                f.write("".join(w + "\n" for w in part))
        if a.dump:
            with open(a.dump, "w") as f:
                f.write("where\torigin\told_diffs\tstatus\tdiffs\tlabel\n")
                for x in out:
                    f.write("\t".join(map(str, x)) + "\n")
    print("k7 run: %s; %.1f s wall, %d workers" % (dict(tot), time.time() - t0, n))


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("rows")
    p.add_argument("out")
    for name in ("draft", "run", "land"):
        p = sub.add_parser(name)
        p.add_argument("rows")
        p.add_argument("dir")
        p.add_argument("--sample", type=int, default=0)
        p.add_argument("--skip", type=int, default=0)
        p.add_argument("--seed", type=int, default=711)
        if name == "run":
            p.add_argument("--alts", type=int, default=4)
            p.add_argument("--hunks", type=int, default=24)
            p.add_argument("--jobs", type=int, default=0)
            p.add_argument("--batch", type=int, default=300)
            p.add_argument("--fine", action="store_true")
            p.add_argument("--nooffer", action="store_true")
            p.add_argument("--dump", default="")
            p.add_argument("--done", default="")
    a = ap.parse_args()
    {"rows": cmd_rows, "draft": cmd_draft, "run": cmd_run, "land": cmd_land}[a.cmd](a)


if __name__ == "__main__":
    main()
