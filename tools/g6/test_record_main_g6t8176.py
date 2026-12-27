"""record.plain_main: a marker of the main module has one spelling."""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import record

assert record.plain_main("//! main:0x0043E8EC f\nint a;\n//~ main:0x00100000 g\n") == "//! 0x0043E8EC f\nint a;\n//~ 0x00100000 g\n"
same = "//! DllBag:0x00001000 f\n// main:0x00100000 in a comment\n//! 0x00100004 h\n"
assert record.plain_main(same) == same
print("ok")
