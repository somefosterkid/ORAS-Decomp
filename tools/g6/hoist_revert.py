"""revert the working-tree .cpp files a gate log blames: sources of FAIL rows and files named in host64 errors.
  python3 -I tools/g6/hoist_revert.py GATE.log     (restores from HEAD via git show)"""
import re, subprocess, sys
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/g6"))
import ledger
log = Path(sys.argv[1]).read_text()
rows = ledger.read(ROOT / "config/as-v1.4/matched.csv")
bysym = {}
for r in rows:
    bysym.setdefault(r["symbol"], set()).add(r["source"])
bad = set()
byw = {}
for r in rows:
    w = r["where"]
    mod, _, a = w.rpartition(":")
    byw.setdefault((mod or "main", int(a, 16)), set()).add(r["source"])
for m in re.finditer(r"^FAIL \S+ (?:(\w+):)?0x([0-9A-Fa-f]+) ", log, re.M):
    bad |= byw.get((m.group(1) or "main", int(m.group(2), 16)), set())
for m in re.finditer(r"^\s+(src/\S+\.cpp):\d+", log, re.M):
    bad.add(m.group(1))
n = 0
for f in sorted(bad):
    if not (ROOT / f).exists():
        continue
    r = subprocess.run(["git", "show", f"HEAD:{f}"], capture_output=True, cwd=ROOT)
    if r.returncode == 0 and (ROOT / f).read_bytes() != r.stdout:
        (ROOT / f).write_bytes(r.stdout)
        n += 1
print("reverted", n, "of", len(bad))
