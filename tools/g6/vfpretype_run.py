"""g6t655: retype variadic externs of meaning-wrong kept drafts (vfpproto.retype) and offer the results.

  python3 -I tools/g6/vfpretype_run.py [--limit N] [--dry]
"""
import csv
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import bestof  # noqa: E402
import vfpretype as vfpproto  # noqa: E402


def main():
    lim = int(sys.argv[sys.argv.index("--limit") + 1]) if "--limit" in sys.argv else 0
    mw = bestof._mw_flagged()
    tab = bestof.table()
    items = []
    for (w, key), kinds in sorted(mw.items()):
        r = tab.get(w)
        if not r or r["key"] != key or "farity" not in kinds or not r["path"]:
            continue
        t = Path(r["path"]).read_text(encoding="utf-8")
        n, why = vfpproto.retype(t)
        if n is None:
            continue
        sym = [m for m in t.split("\n") if m.startswith("//! ")][0].split()[2]
        items.append((w, sym, n))
    if lim:
        items = items[:lim]
    print("vfpproto: %d candidates" % len(items), flush=True)
    if "--dry" in sys.argv:
        return
    for i in range(0, len(items), 40):
        print(bestof.offer_near(items[i:i + 40], "vfpproto_g6t655"), flush=True)


main()
