import importlib.util, os, tempfile
from pathlib import Path
spec = importlib.util.spec_from_file_location("sizemis", str(Path(__file__).resolve().parent / "sizemis.py"))
sm = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sm)


def test_mismatch_and_seen():
    best = [{"where": "A", "status": "differ", "size": "300", "aligned": "40", "diffs": "50", "key": "k1"},
            {"where": "B", "status": "differ", "size": "100", "aligned": "9", "diffs": "9", "key": "k2"},
            {"where": "C", "status": "differ", "size": "20", "aligned": "5", "diffs": "6", "key": "k3"},
            {"where": "D", "status": "match", "size": "300", "aligned": "0", "diffs": "0", "key": "k4"},
            {"where": "E", "status": "differ", "size": "300", "aligned": "3", "diffs": "3", "key": "k5"}]
    bodies = {"A": 100, "B": 100, "C": 100, "D": 100, "E": 100}
    rows = sm.mismatch(best, bodies, in_scope=lambda w: w != "E")
    assert [x[2] for x in rows] == ["A", "C"]
    d = tempfile.mkdtemp()
    p = os.path.join(d, "seen.tsv")
    assert [x[2] for x in sm.todo(rows, sm.seen_keys(p))] == ["A", "C"]
    sm.mark(rows[:1], p)
    assert [x[2] for x in sm.todo(rows, sm.seen_keys(p))] == ["C"]
    best[0]["key"] = "k1b"      # a new kept draft (or a split: new body) is a new try
    rows = sm.mismatch(best, bodies, in_scope=lambda w: w != "E")
    assert [x[2] for x in sm.todo(rows, sm.seen_keys(p))] == ["A", "C"]


if __name__ == "__main__":
    test_mismatch_and_seen()
    print("test_sizemis_g6t979 OK")
