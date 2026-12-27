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

# g6t8153: a //~ function replaces its source in place; a source with more functions refuses the row; a failed row gets its text back
import shutil, subprocess, tempfile
with tempfile.TemporaryDirectory() as td:
    r = Path(td); (r / "src").mkdir(); (r / "config/as-v1.4").mkdir(parents=True)
    (r / "src/a.cpp").write_text("//~ 0x00100000 sub_a\nvoid sub_a() {}\n")
    (r / "src/b.cpp").write_text("//~ 0x00100004 sub_b\nvoid sub_b() {}\n//! 0x00100008 sub_c\nvoid sub_c() {}\n")
    (r / "config/as-v1.4/matched.csv").write_text("where,symbol,source,key\n0x00100008,sub_c,src/b.cpp,x\n")
    subprocess.run(["git", "init", "-q"], cwd=r, check=True); subprocess.run(["git", "add", "src"], cwd=r, check=True)
    held = L.same_code(r)
    assert sorted(held.values()) == [("src/a.cpp", True), ("src/b.cpp", False)]
    was, L.R = L.R, r
    cs = [dict(where=w, path="src/new_%d.cpp" % n) for n, w in enumerate(("0x00100000", "0x00100004", "0x0010000C"))]
    assert L.place(cs, held) == [cs[1]] and cs[0]["path"] == "src/a.cpp" and "sub_a" in cs[0]["old"]
    assert cs[1]["path"] == "src/new_1.cpp" and "old" not in cs[2]
    L.put(cs[0], "//! 0x00100000 sub_a\n")
    L.restore(cs, {"0x00100000"}); assert (r / "src/a.cpp").read_text() == "//! 0x00100000 sub_a\n"
    L.restore(cs, set()); assert (r / "src/a.cpp").read_text() == "//~ 0x00100000 sub_a\nvoid sub_a() {}\n"
    L.R = was
# g6t8153: a variadic extern drops only the file that has it
import _needs  # noqa: E402
_needs.require("numpy")     # precheck runs leakscan.py
d = L.R / "src" / "main"
with tempfile.NamedTemporaryFile("w", dir=d, suffix=".cpp", prefix="zz_test_") as a, tempfile.NamedTemporaryFile("w", dir=d, suffix=".cpp", prefix="zz_test_") as b:
    a.write('extern "C" void sub_x(...);\n'); a.flush(); b.write('extern "C" void sub_y(int);\n'); b.flush()
    names = [str(Path(f.name).relative_to(L.R)) for f in (a, b)]
    assert set(L.precheck(L.R, names)) == {names[0]} and L.precheck(L.R, names)[names[0]][0] == "variadic extern"
print("test_landready g6t8153 ok")
