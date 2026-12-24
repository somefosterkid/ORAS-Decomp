#!/usr/bin/env python3
"""landlint.hoist_local moves a staged candidate's local struct to include/ and leaves other sources alone."""
import sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import hoist, landlint

with tempfile.TemporaryDirectory() as t:
    root = Path(t)
    (root / "src/main/landlint").mkdir(parents=True); (root / "include/main").mkdir(parents=True)
    src = '#include "types.h"\nstruct LocalPair { s32 a; s32 b; };\ns32 f(LocalPair* p) { return p->a; }\n'
    (root / "src/main/landlint/a.cpp").write_text(src)
    (root / "src/main/other.cpp").write_text(src.replace("LocalPair", "OtherPair"))
    landlint.ROOT = root
    landlint.hoist_local([{"path": "src/main/landlint/a.cpp"}])
    a = (root / "src/main/landlint/a.cpp").read_text()
    if '#include "main/LocalPair.h"' not in a or "struct LocalPair {" in a or not (root / "include/main/LocalPair.h").exists():
        sys.exit("FAIL not hoisted: " + a)
    if "struct OtherPair" not in (root / "src/main/other.cpp").read_text():
        sys.exit("FAIL touched a source that was not staged")
print("ok")
