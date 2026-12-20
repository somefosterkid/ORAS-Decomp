"""polish judge (g6t379): judge one hand-edited draft of a function on both games and optionally offer it to bestof.

  python3 -I tools/g6/polish.py WHERE FILE [--diff] [--offer]
prints the kept row (words, aligned), then the draft's status / words / aligned (bestof.judge_pool: both games, nice 19);
--diff shows match.py check's word table; --offer hands the draft to bestof.offer with origin 'polish'.
"""
import argparse
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof

ROOT = Path(__file__).resolve().parent.parent.parent


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("where")
    ap.add_argument("file")
    ap.add_argument("--diff", action="store_true")
    ap.add_argument("--offer", action="store_true")
    a = ap.parse_args()
    text = Path(a.file).read_text(encoding="utf-8")
    old = bestof.table().get(a.where)
    if old:
        print("kept: %s %s words %s aligned %s" % (old["origin"], old["status"], old["diffs"], old.get("aligned")))
    t = time.time()
    res = bestof.judge_pool([(a.where, a.where, text)], "polish")[0]
    if not res:
        print("not judged (same text already seen?)")
        return
    w, st, df, sz, tx = res
    al = bestof.ALIGNED.get((w, bestof._key(tx)), -1)
    print("draft: %s words %s aligned %s (%.1f s)" % (st, df, al, time.time() - t))
    if a.diff:
        r = subprocess.run([sys.executable, "-I", str(ROOT / "tools/match.py"), "check", a.file, a.where],
                           capture_output=True, text=True, cwd=ROOT)
        print(r.stdout[-6000:] or r.stderr[-2000:])
    if a.offer and st in ("differ", "match", "match?"):
        print("offer: kept %s" % bestof.offer([res], "polish"))


main()
