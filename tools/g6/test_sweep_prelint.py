"""g6t610: sweep.prelint drops only the failing file (one bad twin + one good match -> the good one stays).
Run in a worktree with a clean src/: python3 tools/g6/test_sweep_prelint.py"""
import os
import shutil
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import sweep

wt = HERE.parent.parent
d = wt / "src" / "t610test"
d.mkdir(parents=True, exist_ok=True)
try:
    (d / "good.cpp").write_text("int f610a() { return 1; }\n")
    (d / "bad.cpp").write_text("int g610(...);\nint f610b() { return g610(1); }\n")
    ok, why = sweep.prelint(str(wt))
    assert ok, why
    assert (d / "good.cpp").exists() and not (d / "bad.cpp").exists(), "bad dropped, good kept"
    print("test_sweep_prelint OK:", why)
finally:
    shutil.rmtree(d, ignore_errors=True)
