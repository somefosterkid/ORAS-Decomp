"""jobrows.py (g6t841): batch-job input for the row-wise sweep tools (symfix, poolglob): a where.json of rows with the draft text
(flagprobe shape: where, symbol, text, diffs, bstatus, aligned) becomes source files under WORKDIR/src and a best.tsv-shaped table,
installed into bestof (set_rows_table) so the tool's own table() reads see the job's rows; offers go to bestof.set_offer_dir."""
import json
from pathlib import Path


def load(rows_json, workdir, offer_dir):
    import bestof
    src = Path(workdir) / "src"
    src.mkdir(parents=True, exist_ok=True)
    tab = {}
    for r in json.load(open(rows_json, encoding="utf-8")):
        w = r["where"]
        p = src / (w.replace(":", "_") + ".cpp")
        p.write_text(r["text"], encoding="utf-8", newline="\n")
        tab[w] = {"where": w, "path": str(p), "status": r.get("bstatus") or "differ", "diffs": str(r.get("diffs", "")),
                  "size": str(r.get("size", "0")), "aligned": str(r.get("aligned", "")), "key": bestof._key(r["text"]),
                  "symbol": r.get("symbol", w)}
    bestof.set_rows_table(tab)
    bestof.set_offer_dir(str(offer_dir))
    Path(offer_dir).mkdir(parents=True, exist_ok=True)
    (Path(offer_dir) / "offer.tsv").touch()          # the offer marker even when nothing got closer
    return tab
