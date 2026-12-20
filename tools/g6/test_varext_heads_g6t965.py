"""g6t965: varext.restore_heads puts back every header repair() retyped (variants() must not dirty include/).
  python3 -I tools/g6/test_varext_heads_g6t965.py"""
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import varext


def test_restore_heads():
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        (root / "include" / "proto").mkdir(parents=True)
        h = root / "include" / "proto" / "x.h"
        h.write_text("int f(int a);\n")
        old_root = varext.ROOT
        varext.ROOT = root
        try:
            p = varext._hfile("include/proto/x.h")
            p.write_text("int f(u8 *a);\n")
            varext.restore_heads()
            assert h.read_text() == "int f(int a);\n"
            assert not varext.HEADS
        finally:
            varext.ROOT = old_root


if __name__ == "__main__":
    test_restore_heads()
    print("test_varext_heads_g6t965 ok")
