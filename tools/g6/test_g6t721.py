"""g6t721: scout_g6t721_uchar rewrites only plain char type words, not literals, comments, signed/unsigned char or header lines."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import scout_g6t721_uchar as u

T = "//! X f\n#include \"types.h\"\n  char c; if (*(char *)(p + 4) == '\\0') { x = (int)(char)y; } // char\n  signed char e; unsigned char d; s = \"char x\";\n"


def test_variants():
    v = dict(u.variants(T))
    assert set(v) == {"ucall", "uccast", "ucdecl"}
    a = v["ucall"]
    assert "unsigned char c;" in a and "(unsigned char *)(p + 4)" in a and "(int)(unsigned char)y" in a
    assert "signed char e; unsigned char d;" in a and '"char x"' in a and "// char" in a and "'\\0'" in a
    assert "//! X f" in a and "unsigned unsigned" not in a and "unsigned signed" not in a
    assert "char c;" in v["uccast"] and "(unsigned char *)" in v["uccast"]
    assert "unsigned char c;" in v["ucdecl"] and "(char *)" in v["ucdecl"]


def test_none():
    assert u.variants("  unsigned char a; signed char b;\n") == []


if __name__ == "__main__":
    test_variants(); test_none(); print("ok")
