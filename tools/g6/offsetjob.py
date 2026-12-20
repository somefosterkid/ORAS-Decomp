"""g6t648: combine --offset over STORED candidates (no variant regeneration): the batch job kind 'offset'.

  offsetjob.py --rows JSON --offer-dir DIR [--n 16] [--top 8] [--jobs N] [--dump TSV]
rows: [{where, status, diffs, size, origin, text, cands: [{label, status, diffs, text}]}] (ships them
from drafts.db: cand table + the family table). Offers (origin combine) go to DIR/combine/offer.tsv like a combine job.
"""
import json
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))


def run(rows, workdir, n=16, top=8, workers=0, dump=None, log=print):
    import combine
    import poolsize
    workers = workers or poolsize.workers(150, share=0.25)
    cands, byw = {}, {}
    for r in rows:
        w = r["where"]
        base = r["text"]
        old = combine.score(r["status"], int(r["diffs"] or 0))
        vs = [(combine.score(c["status"], int(c["diffs"] or 0)), c["status"], int(c["diffs"] or 0), c.get("label") or "cand", c["text"])
              for c in r["cands"]]
        cands[w] = (base, old, vs)
        byw[w] = r
    got = combine.offset_pairs(cands, workers, workdir, n, top, log=log, dump=dump)
    return [(w, st, d, int(byw[w]["size"] or 0), txt) for w, (sc, st, d, lab, txt) in got.items()], got


def main():
    a = sys.argv[1:]
    opt = {a[i][2:]: a[i + 1] for i in range(len(a) - 1) if a[i].startswith("--")}
    t0 = time.time()
    rows = json.load(open(opt["rows"]))
    out = Path(opt["offer-dir"])
    work = out.parent / "offset_work"
    offers, got = run(rows, work, int(opt.get("n", 16)), int(opt.get("top", 8)), int(opt.get("jobs", 0)), opt.get("dump"))
    import combine
    combine._dir_offer(out)(offers, combine.ORIGIN)
    if not (out / "offer.tsv").exists():
        out.mkdir(parents=True, exist_ok=True)
        (out / "offer.tsv").write_text("", encoding="utf-8")
    print("offsetjob: %d rows, %d offered, %.1f s, %.1f CPU-s" % (len(rows), len(offers), time.time() - t0, sum(__import__("os").times()[:4])))


if __name__ == "__main__":
    main()
