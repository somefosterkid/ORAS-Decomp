"""gschedfull (g6t920): scout_g6t920_gsched with every measured operator (FULL_OPS) and 64 draws, for batch rescore
jobs over the sched class only (about 2 s a row to generate; the beam stage uses the lean scout module):
"""
import importlib.util
import os
from pathlib import Path

_s = importlib.util.spec_from_file_location("scout_g6t920_gsched", Path(__file__).resolve().parent / "scout_g6t920_gsched.py")
_gs = importlib.util.module_from_spec(_s)
_s.loader.exec_module(_gs)
ORIGIN = "gschedfull"
BUDGET = float(os.environ.get("G6_GSCHED_BUDGET", "20"))     # g6t965: wall seconds per draft (was unlimited: minutes)


def variants(text):
    return _gs.variants(text, ops=_gs.FULL_OPS, seeds=64, budget=BUDGET)
