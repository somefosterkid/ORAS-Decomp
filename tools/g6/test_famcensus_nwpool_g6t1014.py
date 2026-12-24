"""g6t1014: famcensus built its unmatched pool from farm/farcause.tsv only (a 12-16 snapshot of game scope), so the
1,031 lib-nw rows were never unmatched members and --members wrote them as 'match'. The pool now adds every
unmatched work-scope row of best.tsv; members neither unmatched nor matched print 'other', never 'match'."""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("cache")  # skip cleanly without the prerequisites
import csv
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t1014", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def test_pool_has_unmatched_nw_rows():
    fc = load("famcensus")
    ws = load("workscope")
    best, pool, have = fc.load_state()
    nw = [w for w, r in best.items() if r["status"] == "differ" and w not in have and ws.scope_class(w) == "lib-nw"]   # a fresh ledger row stays "differ" in best.tsv until its merge
    assert nw, "no lib-nw differ rows in best.tsv"
    missing = [w for w in nw if w not in pool]
    assert not missing, missing[:5]
    for w in nw[:50]:
        assert pool[w][0] == "differ" and pool[w][2] == (int(best[w]["aligned"]) if best[w]["aligned"] else pool[w][2])
        assert w not in have


def test_member_status_never_fakes_match():
    src = (HERE / "famcensus.py").read_text(encoding="utf-8")
    assert 'if m in have else ("other", 0, 0)' in src


if __name__ == "__main__":
    test_pool_has_unmatched_nw_rows()
    test_member_status_never_fakes_match()
    print("ok")
