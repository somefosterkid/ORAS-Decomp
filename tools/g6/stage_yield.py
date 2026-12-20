"""g6t411: words per CPU-hour of every sweep stage, from cache/sweep/stage_ledger.tsv (written by sweep.py each run),
plus the permbest runs' state files (WIN rows and cpu per run).  python3 -I tools/g6/stage_yield.py [--since ISO]"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import glob
import os
from pathlib import Path

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--since", default="")
    a = ap.parse_args()
    agg = {}
    p = SW / "stage_ledger.tsv"
    if p.exists():
        for r in csv.DictReader(open(p, encoding="utf-8"), delimiter="\t"):
            if r["when"] >= a.since:
                c = agg.setdefault(r["stage"], [0.0, 0, 0, 0, 0])
                c[0] += float(r["cpu_s"]); c[1] += int(r["words"]); c[2] += 1
                c[3] += int(r.get("closer_w") or 0); c[4] += int(r.get("closer_al") or 0)    # g6t751 (empty before)
    print("%-14s %6s %9s %8s %10s %9s %9s %12s" % ("stage", "runs", "cpu_h", "words", "words/cpu_h", "closer_w", "closer_al",
                                                  "(w+al)/cpu_h"))
    for k, (c, w, n, cw, ca) in sorted(agg.items(), key=lambda kv: -kv[1][0]):
        if c > 36:
            print("%-14s %6d %9.2f %8d %10.0f %9d %9d %12.0f" % (k, n, c / 3600, w, w / (c / 3600), cw, ca, (cw + ca) / (c / 3600)))
    runs = {}
    for f in glob.glob(str(SW / "permbest_state_*.tsv")) + [str(SW / "permbest_state.tsv")]:
        try:
            for l in open(f, encoding="utf-8"):
                c = l.rstrip("\n").split("\t")
                if len(c) >= 9 and c[7] >= "0" and c[7].replace(".", "").isdigit():
                    n = runs.setdefault(c[8], [0, 0, 0.0])
                    n[0] += 1; n[1] += c[2].startswith(("WIN", "NODEWIN", "MATCH")); n[2] += float(c[5])
        except OSError:
            pass
    for k, (n, w, c) in sorted(runs.items()):
        print("permbest run %-12s rows %6d wins %4d cpu_h %7.2f wins/cpu_h %.2f" % (k, n, w, c / 3600, w / max(c / 3600, 1e-9)))


if __name__ == "__main__":
    main()
