import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, csv, collections, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE.parent), str(HERE)]
import d0census
ROOT = HERE.parents[1]
t = time.time()
best = {r["where"]: r for r in csv.DictReader(open(f"{_G6_ROOT}/cache/sweep/best.tsv"), delimiter="\t")}
rows = [l.rstrip("\n").split(",") for l in open(ROOT / "config/as-rev2/functions.csv")][1:]
def key(f): return ("0x" + f[11]) if f[0] == "code.bin" else f[0] + ":0x" + f[11]
out = open(f"{_G6_ROOT}/farm/d0census.tsv", "w")
hist = collections.Counter()
for f in rows:
    if len(f) >= 12 and f[9].startswith("~") and f[8] == "1":
        k = key(f)
        try: r = d0census.last_tail(k)
        except Exception as e: r = None
        b = best.get(k, {})
        out.write("\t".join(map(str, [k, f[0], f[7], b.get("status", "?"), r[0] if r else "", r[1] if r else ""])) + "\n")
        hist[(f[0] == "code.bin", hex(r[0]) if r else None, b.get("status", "?")[:5])] += 1
for k, v in hist.most_common(25): print(k, v)
print("time", time.time() - t)
