#!/usr/bin/env python3
"""g6t740 tests: timing.py rotation keeps the last days' sweep_* rows; sweep.module_stamps is per module
(a map.csv line of module A leaves module B's stamp alone)."""
import sys, os, time, tempfile, importlib.util
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t740", str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def t_timing():
    timing = load("timing")
    with tempfile.TemporaryDirectory() as td:
        timing.LOG = os.path.join(td, "timings.tsv")
        timing.MAX_BYTES = 2000
        timing.log("sweep_autoport", 5, 5, 3, "keep me")
        for i in range(60):
            timing.log("permbest_row", 1, 1, 1, "x" * 40)      # forces a rotation
        timing.log("sweep_judge", 1, 1, 1, "after")
        live = open(timing.LOG).read()
        assert "keep me" in live and "after" in live, live[:300]
        assert os.path.exists(timing.LOG + ".1")


def t_stamps():
    import match
    sw = load("sweep")
    base = sw.module_stamps()
    orig = match.judge_stamp_parts
    try:
        match.judge_stamp_parts = lambda: [(n, b + (b"DllBag,0,0,same\n" if n == "map.csv" else b"")) for n, b in orig()]
        new = sw.module_stamps()
    finally:
        match.judge_stamp_parts = orig
    assert new["DllBag"] != base["DllBag"]
    assert all(new[m] == base[m] for m in base if m != "DllBag")


if __name__ == "__main__":
    t_timing()
    t_stamps()
    print("g6t740 tests ok")
