"""g6t996: m2c names VFP double temporaries f64 (temp_d0); types.h only has f32, so every m2c draft of a double-using
function failed '#20: identifier "f64" is undefined' (DllKawaigari:0x0000B398 kept beam 801 aligned -> m2c 382 once fixed).
Run: $G6_ROOT/venv/bin/python -I tools/g6/test_m2cf64_g6t996.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import importlib.util
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
_s = importlib.util.spec_from_file_location("m2c_draft_t", HERE / "m2c_draft.py")
M = importlib.util.module_from_spec(_s)
_s.loader.exec_module(M)


def test_preamble_declares_f64():
    assert re.search(r"typedef\s+double\s+f64\s*;", M.PRE), M.PRE


def test_preamble_keeps_64bit_ints():
    assert "typedef long long s64;" in M.PRE and "typedef unsigned long long u64;" in M.PRE


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
