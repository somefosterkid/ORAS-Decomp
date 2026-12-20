"""g6t661: poolsize is load-aware (free cores = total - loadavg, floor 2) and sweep.sh() walls every subprocess.
python3 tools/g6/test_poolsize_walls.py"""
import os
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import poolsize
import sweep

real = os.getloadavg
try:
    total = poolsize.total_cores()
    os.getloadavg = lambda: (total + 40.0, 0.0, 0.0)
    assert poolsize.free_cores() == min(2, total), "overloaded box: floor"
    assert poolsize.free_cores(4) == min(4, total)
    os.getloadavg = lambda: (0.0, 0.0, 0.0)
    assert poolsize.free_cores() == total
    os.getloadavg = lambda: (total - 6.5, 0.0, 0.0)
    assert poolsize.free_cores() == 6
finally:
    os.getloadavg = real
r = sweep.sh(["sleep", "30"], timeout=1)
assert r.returncode == 124 and "HARD WALL" in r.stderr, "sh() kills at its wall"
assert sweep.sh(["cat"], input="x").stdout == "x"
print("test_poolsize_walls OK")
