#!/usr/bin/env python3
"""tests of shapegrep.py"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import shapegrep


def test_branches_are_indices():
    assert shapegrep.dis(0x0A000001, 4) == "beq @7"
    assert shapegrep.dis(0xEBFFFFFE, 3) == "bl @3"


def test_markers_cache_and_search():
    with tempfile.TemporaryDirectory(dir=f"{_G6_ROOT}/tmp") as d:
        src = Path(d) / "src"
        src.mkdir()
        (src / "a.cpp").write_text("//! 0x00100000 _Z1av\n//! DllX:0x00000010 _Z1bv\n")
        paths = shapegrep.markers(src)
        assert paths == {"0x00100000": "src/a.cpp", "DllX:0x00000010": "src/a.cpp"}
        cache = Path(d) / "c.txt"
        cache.write_text("\n#0x00100000\ncmp r0, #0\nmov r4, #0\nbeq @5\n#DllX:0x00000010\n")
        code = shapegrep.corpus(paths, cache)     # both cached: the game image is not read
        assert code["DllX:0x00000010"] == ""
        found, n, hits = shapegrep.search(code, paths, re.compile(r"mov r4, #0\nbeq", re.M))
        assert (found, n) == (1, 1) and hits[0][:4] == (3, "0x00100000", "src/a.cpp", 1)


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
