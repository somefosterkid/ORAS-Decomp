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
assert [poolsize.reserve_mb(t) for t in (9947, 15994, 36075, 48173)] == [2560, 3998, 6144, 6144], "reserve by machine size"
real_mb = poolsize._meminfo_mb
pool_max = os.environ.pop("G6_POOL_MAX", None)      # may be set by the caller
try:
    big = {"MemTotal": 36075, "MemAvailable": 12144}
    poolsize._meminfo_mb = lambda n, d: big[n]
    assert poolsize.cap(24, 400) == 10, "big machine: 6 GB stay free as before"
    big = {"MemTotal": 9947, "MemAvailable": 5000}
    assert poolsize.cap(6, 400) == 4, "10 GB machine: 2.5 GB stay free"
finally:
    poolsize._meminfo_mb = real_mb
    if pool_max:
        os.environ["G6_POOL_MAX"] = pool_max
r = sweep.sh(["sleep", "30"], timeout=1)
assert r.returncode == 124 and "HARD WALL" in r.stderr, "sh() kills at its wall"
assert sweep.sh(["cat"], input="x").stdout == "x"
print("test_poolsize_walls OK")
