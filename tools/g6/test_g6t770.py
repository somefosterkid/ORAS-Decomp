"""g6t770: register-distance tiebreak in bestof, vthis applied at draft time."""
import sys
import tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import bucketcause
import draftrules


def _old(**kw):
    d = dict(status="differ", diffs="10", aligned="4", key="k_old", path="/x/old.cpp", origin="m2c")
    d.update(kw)
    return d


def _with(dists, monkey=None):
    seq = iter(dists)
    orig = bucketcause.lines
    bucketcause.lines = lambda job: (job[0], [("a", "a")], [("b", "b")])
    import regrule
    o2 = regrule.regdist
    regrule.regdist = lambda g, m: next(seq)
    keep = bestof.DIR
    try:
        with tempfile.TemporaryDirectory() as td:       # a fresh workspace has no folder of kept drafts yet
            bestof.DIR = Path(td)
            return bestof._reg_tie(_old(), "M:0x1", "vthis", "differ", "10", "4", "text")
    finally:
        bestof.DIR = keep
        bucketcause.lines = orig
        regrule.regdist = o2


def test_closer_wins():
    assert _with([(5, 0), (2, 0)]) is True


def test_not_closer_refused():
    assert _with([(5, 0), (5, 0)]) is False
    assert _with([(2, 0), (5, 0)]) is False
    assert _with([(5, 0), (2, 3)]) is False     # unaligned lines rise


def test_unequal_words_or_aligned_refused():
    for new in (("differ", "9", "4"), ("differ", "10", "3"), ("match", "0", "0")):
        assert bestof._reg_tie(_old(), "M:0x1", "vthis", new[0], new[1], new[2], "text") is False


def test_vthis_always():
    assert draftrules.RULES["vthis"][1] == "always"


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
