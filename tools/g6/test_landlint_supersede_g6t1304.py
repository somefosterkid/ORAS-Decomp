"""g6t1304: drop_definition removes exactly one marked function and refuses shared or odd blocks"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import landlint as L
T = """#include "types.h"
//! 0x00100000 f_a
void f_a() {
    if (x) {
    }
}

//! DllField:0x00000010 f_b
int f_b() { return 1; }

//! 0x00100010 f_c
//! 0x00100020 f_d
void f_c() {
}
"""
a, why = L.drop_definition(T, "0x00100000")
assert why == "" and "f_a" not in a and "f_b" in a and "f_c" in a and a.count("}") == T.count("}") - 2
b, why = L.drop_definition(T, "DllField:0x00000010")
assert "f_b" not in b and "f_a" in b and "void f_c" in b
assert L.drop_definition(T, "0x00100010") == (None, "shared marker block") and L.drop_definition(T, "0x00100020")[0] is None
assert L.drop_definition(T, "0x00100030") == (None, "0 markers")
assert L.drop_definition("//! 0x00100000 f\nvoid f();\n", "0x00100000")[0] is None
print("ok")
