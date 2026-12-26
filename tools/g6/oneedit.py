#!/usr/bin/env python3
"""oneedit.py (g6t4113): try an edit of your own on all open functions. Write the edit, not another runner: this reads best.tsv once,
starts one python per worker, shares the compiler starts (ccbatch.py) and scores like structsearch.py.

  oneedit.py run EDIT.py OUTDIR [--rows FILE | WHERE ..] [--min 1] [--max N] [--jobs 8]     the best text per function
  oneedit.py offer OUTDIR [--jobs 4]                                                       offer them (all guards on)

EDIT.py (keep it in $G6_ROOT/tmp/ID) has one function; what it yields is compiled and measured, the closest text is kept:

  def edits(r):                                   # r.text: the draft, r.where, r.sym
      for m in re.finditer(r"\\bif \\((\\w+) == 0\\)", r.text):                               # yield (label, whole new text)
          yield "not %d" % m.start(), r.text[:m.start()] + "if (!%s)" % m[1] + r.text[m.end():]

r.st holds the draft against the game: .D distance, .m our lines, .src their source lines, .to the game line of each, .cost where they
differ; r.J.game the game's lines; r.st.S the parsed body (srctree.py); r.whole(body) the text with another body. Try 300 rows first."""
import argparse
import itertools
import os
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import ccbatch  # noqa: E402
import structsearch as SS  # noqa: E402

MOST = 200          # texts per function
PART = 24           # .. compiled at a time


def one(job):
    item, a = job
    sys.setrecursionlimit(5000)
    w = item["where"]
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="oneedit-") as ram:
        try:
            r = SS.Row(item, a, ram)
            r.sym = item["sym"]
            first = r.J.many([r.text])[0]
            if first is None:
                return dict(where=w, error="the draft does not compile: " + r.J.err[:200])
            r.st = st = SS.State(r, "\n".join(r.fn.body), first)
            r.drops(st.m, st.to)            # what the draft has of the game's extensions may not get lost
            best, stat, n = (st.D, None, None), {}, 0
            todo = itertools.islice(((l, t) for l, t in EDITS(r) if t != r.text), MOST)
            while part := list(itertools.islice(todo, PART)):
                for (label, t), q in zip(part, r.J.many([t for _, t in part])):
                    n += 1
                    s = stat.setdefault(str(label).split(" ")[0], [0] * 5)
                    s[0] += 1
                    s[1] += q is None
                    if q:
                        D, to = r.J.align(q[0])[:2]
                        s[2] += D < st.D
                        if D < best[0] and not r.drops(q[0], to):
                            best = D, label, t
            if best[1] is not None:
                stat[str(best[1]).split(" ")[0]][3] += st.D - best[0]
            out = dict(where=w, start=st.D, end=best[0], gotos=0, gotos_end=0, tries=n, compiles=r.J.compiles, refused=[],
                       stat=stat, label=best[1], cpu=round(r.cpu() - r.t0, 2))
            if best[2]:
                out["text"] = best[2]
            return out
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            import traceback
            return dict(where=w, error=repr(e) + traceback.format_exc()[-600:])


one.shared = True


def main():
    global EDITS
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = ap.add_subparsers(dest="cmd", required=True)
    p = s.add_parser("run")
    p.add_argument("edit")
    p.add_argument("outdir")
    p.add_argument("where", nargs="*")
    p.add_argument("--rows")
    p.add_argument("--min", type=int, default=1)
    p.add_argument("--max", type=int, default=1 << 30)
    p.add_argument("--jobs", type=int, default=8)
    o = s.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    if a.cmd == "offer":
        SS.PASS = None              # it is no search by structsearch: nothing goes into passrecord
        return SS.offer(a)
    ns = {"__name__": "edit", "__file__": a.edit}
    exec(compile(Path(a.edit).read_text(), a.edit, "exec"), ns)
    EDITS = ns["edits"]
    os.makedirs(a.outdir, exist_ok=True)
    a.out, a.all = os.path.join(a.outdir, "pack.json"), True
    SS.pack(a)
    a.pack, a.where, a.errlen, a.cpu, a.patience, a.noguard, a.front, a.walk = a.out, [], 160, 300, 40, True, 0, 0
    SS.one = one
    SS.run(a)
    print("ccbatch: LIVE %d rows per worker; closer drafts in %s, then: oneedit.py offer %s" % (ccbatch.LIVE, a.outdir, a.outdir))


if __name__ == "__main__":
    main()
