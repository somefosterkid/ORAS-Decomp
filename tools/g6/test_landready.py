#!/usr/bin/env python3
"""test_landready.py (g6t2870): python3 -I tools/g6/test_landready.py"""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]
import landready as L

T = '''//! 0x00100000 f
#include "types.h"
//m2c-draft: x
/* Unknown types */
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef unsigned long long u64;
extern "C" s32 f(s32 a) { return a; }
'''
t = L.tidy(T)
assert "M2C" not in t and "u64" not in t and "Unknown" not in t and "return a" in t and t.startswith("//! 0x00100000 f\n")
used = T.replace("return a;", "M2C_UNK b = a; return b;")
assert "typedef s32 M2C_UNK;" in L.tidy(used) and "placeholder" in L.leftovers(L.tidy(used))
assert L.tidy("int a;\n\n\n\nint b;\n") == "int a;\n\n\n\nint b;\n"       # a hand draft stays as it is
assert L.leftovers("void f(P *p) { goto x; x: p->m_4 = 1; }") == "goto"
assert L.leftovers("u32 f(P *p) { return *(uint *)(p->m_4 + 2); }") == "raw access"
assert L.leftovers("u32 f(P *p) { return p->m_4 * (p->m_8 + 2); }  // goto") == ""
rows = [("0x00100000", "sub_a", "src/a.cpp", "k"), ("0x00100004", "sub_b", "src/b.cpp", "k")]
assert L.named("DROP x: gate failed\n  FAIL 0x00100004 differs", rows) == rows[1:]
assert L.named("DROP x: gate failed\n  FAIL something", rows) == rows
o = "record: 3\n  0x00100000 sub as-rev2 differ  or-rev2 differ\n  0x00100004 s as-rev2 match   or-rev2 match\n  0x00100008      REFUSED: the ledger row"
assert set(L.badrows(o, {"0x00100000", "0x00100004", "0x00100008"})) == {"0x00100000", "0x00100008"}
print("test_landready ok")
