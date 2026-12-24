import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import nearmiss


def test_cause_checked_once_per_source_and_where(monkeypatch):
    calls = []
    monkeypatch.setattr(nearmiss, "cause_of", lambda s, w, y: calls.append(w) or "IMM")
    cache = {"h|a": ["differ", 1, 0, 8], "h|b": ["differ", 2, 0, 8, "SCHED"]}
    rows = [{"key": k, "source": "x.cpp", "where": k[-1], "symbol": "s"} for k in cache]
    new = nearmiss.add_causes(rows, cache, 2)
    assert calls == ["a"] and new == {"h|a": ["differ", 1, 0, 8, "IMM"]}
    assert cache["h|b"][4] == "SCHED" and nearmiss.add_causes(rows, cache, 2) == {} and calls == ["a"]


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
