import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("cache")  # skip cleanly without the prerequisites
import os
#!/usr/bin/env python3
"""g6t713: gains report uncapped (bestof._words cap=None); sweep m2c stage keyed also on the pending count."""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name + "_t713", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


def test_words_uncapped():
    b = load("bestof")
    assert b._words("differ", "200") == 64           # keep rules stay capped
    assert b._words("differ", "200", None) == 200    # gains report is not
    assert b._words("match", "0", None) == 0
    assert b._words("error", "", None) == 64


def test_m2c_gate_pending():
    s = load("sweep")
    keys = []
    s.gate = lambda n, k, min_s=None: keys.append(k) or True
    s.m2c_pending = lambda: 7
    s.sh = lambda *a, **k: type("R", (), {"returncode": 0, "stdout": "total 1", "stderr": ""})()
    s.best_verdicts = lambda: 0
    s.pool_env = lambda a: None
    os.environ["G6_SWEEP_M2C_LOCAL"] = "1"      # g6t824: pending rows otherwise go to batch jobs
    s.st_m2c(type("A", (), {"no_land": True})())
    assert keys[0].endswith("|p7") and keys[1] == keys[0][:-3]


if __name__ == "__main__":
    test_words_uncapped()
    test_m2c_gate_pending()
    print("ok")
