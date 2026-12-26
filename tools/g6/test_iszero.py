#!/usr/bin/env python3
"""python3 tools/g6/test_iszero.py: the moves iszero, askif and askcall (no compiler, no game data)"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import iszero as Z     # noqa: E402

T = """#include "types.h"
extern "C" u32 sub_DllBattle_0007A934(void *a0, s32 a1);
//! DllBattle:0x1 f
extern "C" s32 f(Mon *mon, u32 id) {
    u32 v;
    %s
        return 1;
    }
    return 0;
}
"""


def new(kind, cond):
    return [t for _, t in Z.variants(kind, T % cond, None, None, headers={})]


a = new("iszero", "if (mon && sub_DllBattle_0007A934(mon, 0xD) != 0) {")
assert len(a) == 1 and "if (mon && !IsDead(mon)) {" in a[0] and "bool IsDead(Mon *p) {\n    if (sub_DllBattle_0007A934(p, 0xD) == 0) {" in a[0], a
assert a[0].index("bool IsDead") > a[0].index("a1);") and a[0].index("bool IsDead") < a[0].index('extern "C" s32 f')
assert "if (IsDead(mon)) {" in new("iszero", "if (!sub_DllBattle_0007A934(mon, 0xD)) {")[0]
assert "!IsDead(mon)" in new("iszero", "if ((v = sub_DllBattle_0007A934(mon, 0xD), v != 0)) {")[0]
assert "!IsDead(mon)" in new("iszero", "v = sub_DllBattle_0007A934(mon, 0xD);\n    if (v != 0) {")[0]
assert not new("iszero", "v = sub_DllBattle_0007A934(mon, 0xD);\n    if (v != 0 && id < v) {")     # the value is read again
assert not new("iszero", "if (sub_DllBattle_0007A934(mon, 0xD) > 3) {")
b = new("askif", "if (id == 0xffffffff || id >> 24 == 0xff) {")
assert len(b) == 3 and "bool Ask1(u32 id) {\n    if (id == 0xffffffff || id >> 24 == 0xff) {" in b[0] and "if (Ask1(id)) {" in b[0], b
assert "if (!Ask1(id)) {" in new("askif", "if (id != 3) {")[0]
assert not new("askif", "if ((v = id) != 3) {") and not new("askif", "if (g(id) != 3) {")
assert "if (!Ask1(mon, id)) {" in new("askcall", "if (g(mon, id) != 3) {")[0]
assert not new("askcall", "if (g(mon, &v) != 3) {")
print("test_iszero: ok")
