"""tests of bestof.retire_matched (g6t1069, no game data).  python3 -I tools/g6/test_bestof_retire_g6t1069.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("cache")  # skip cleanly without the prerequisites
import importlib.util
import sys
import tempfile
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)

with tempfile.TemporaryDirectory() as td:
    d = Path(td)
    b.DIR, b.TSV, b.HIST = d, d / "best.tsv", d / "best_history.tsv"
    b.ROWS_TABLE[0] = None
    rows = {}
    for w, st in (("0x1", "differ"), ("0x2", "match"), ("0x3", "error"), ("0x4", "differ"), ("0x5", "hack")):
        rows[w] = {"where": w, "origin": "m2c", "status": st, "diffs": "3" if st == "differ" else "", "size": "8",
                   "key": "k" + w, "path": "/x/" + w, "aligned": "2"}
    b._write(rows)
    done = {"0x1", "0x2", "0x3", "0x5"}
    assert b.retire_matched(done, dry=True) == ["0x1", "0x3", "0x5"]       # match row stays, dry changes nothing
    assert set(b.table()) == set(rows)
    assert b.retire_matched(done) == ["0x1", "0x3", "0x5"]
    assert set(b.table()) == {"0x2", "0x4"}
    assert b.retire_matched(done) == []
    h = b.HIST.read_text().splitlines()
    assert len(h) == 4 and h[1].split("\t")[8] == "matched"
print("ok")
