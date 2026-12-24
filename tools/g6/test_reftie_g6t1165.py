"""g6t1165 keep rule E: at equal aligned and equal words the draft with strictly fewer wrong references wins, only when every
other meaning measure is equal or nearer"""
import hashlib
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import bestof

KEPT, NEW = "int f() { return g(0x5DBFD4); }", "int f() { return g(&data_005DC1C4); }"
BASE = {"calls": 0, "consts": 1, "stores": 0, "smatch": 4, "pnum": 1, "arity_known": True}


def test_refs_better():
    b = bestof.refs_better
    assert b(BASE, dict(BASE, pnum=0)) and b(BASE, dict(BASE, pnum=0, consts=0))
    assert b(dict(BASE, calls=2), dict(BASE, calls=1)) and b(dict(BASE, noplace=1), BASE)
    assert not b(dict(BASE, calls=2), dict(BASE, calls=1, noplace=1))
    assert not b(BASE, BASE) and not b(dict(BASE, pnum=0), BASE)
    assert not b(BASE, dict(BASE, consts=0))                        # nearer, but no wrong reference fewer: not this rule
    for k, v in (("psym", 1), ("cases", 1), ("consts", 2), ("stores", 1), ("arity", 1), ("smatch", 3), ("argshift", 1),
                 ("owrong", 1), ("dropped", ["f"]), ("vf_extra", [1]), ("arity_known", False)):
        assert not b(BASE, dict(BASE, pnum=0, **{k: v})), k


def tie(kept, new, dk, dn, old=(12, 5), got=("differ", 12, 5), **k):
    save = bestof._ref_measure
    bestof._ref_measure = lambda w, t: {kept: dk, new: dn}[t]
    try:
        with tempfile.TemporaryDirectory() as td:
            p = Path(td) / "k.cpp"
            p.write_text(kept)
            row = {"status": "differ", "diffs": str(old[0]), "aligned": str(old[1]), "path": str(p), "origin": "m2c", "size": "40",
                   "key": hashlib.sha1(kept.encode()).hexdigest()[:16]}
            return bestof._ref_tie(row, "0x0", "hand", got[0], got[1], got[2], new, **k)
    finally:
        bestof._ref_measure = save


def test_noplace():
    f = lambda s: len(set(bestof._NOPLACE.findall(s)))
    assert f("f(&data_000D8008, sub_00001718(1)); data_000D8008[1]") == 2
    assert f("f(&data_DllBattle_000D8008, data_0010FC58, sub_main_00106EF4())") == 0


def test_ref_tie():
    good = dict(BASE, pnum=0)
    assert tie(KEPT, NEW, BASE, good)
    assert not tie(KEPT, NEW, BASE, good, got=("differ", 12, 6)) and not tie(KEPT, NEW, BASE, good, got=("differ", 13, 5))      # no tie
    assert not tie(KEPT, NEW, BASE, good, got=("differ", 12, None))
    assert not tie(KEPT, NEW, BASE, None) and not tie(KEPT, NEW, BASE, dict(good, stores=2))
    assert not tie(KEPT, KEPT, BASE, good)
    assert not tie(KEPT, KEPT + "\n", BASE, good)                   # the same numbers and symbols: not measured at all


def test_no_way_back():
    good = dict(BASE, pnum=0)
    assert tie(NEW, KEPT, good, BASE, worse=True)                   # the kept row has fewer: the other tie rules may not take this one
    assert not tie(KEPT, NEW, BASE, good, worse=True) and not tie(NEW, KEPT, good, dict(BASE, pnum=0), worse=True)


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("OK")
