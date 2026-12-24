#!/usr/bin/env python3
"""padding rule: an enlarged local array is refused unless a callee that gets it whole reaches its size."""
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import bestof
import localsize
import stackagg

SRC = "void f()\n{\n    s32 buf[%d];\n    sub_00100000(1, buf);\n    buf[0] = 0;\n}\n"


def main():
    ext = {}
    stackagg.game_extent = lambda callee, i: ext.get((callee, i), 0)
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "k.cpp"
        p.write_text(SRC % 1, encoding="utf-8")
        old = {"path": str(p)}
        assert bestof.pads(old, SRC % 8), "nothing proves 32 bytes"
        ext[("sub_00100000", 1)] = 32
        assert not bestof.pads(old, SRC % 8), "the callee writes all 32"
        assert bestof.pads(old, SRC % 23), "92 bytes, the callee reaches 32"
        ext.clear()
        ext[("sub_00100000", 0)] = 32
        assert bestof.pads(old, SRC % 8), "another argument proves nothing"
    assert localsize.reached(SRC % 8, "bu", lambda c, i: 99) == 0
    print("ok")


main()
