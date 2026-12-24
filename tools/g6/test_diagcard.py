#!/usr/bin/env python3
"""test_diagcard.py (g6t1224): similarity, family / same-fix dedupe, trimmed source lines, card length."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import diagcard as D      # noqa

ORDER = [["0", "mov r2, #5", "mov r3, #1"], ["2", "mov r3, #1", "mov r2, #5"], ["4", "bl #0x100", "bl #0x4"]]
SHIFT = [["0", "add r0, r1, r2, lsl #3", "add r0, r1, r2, lsl #5"], ["4", "bx lr", "bx lr"]]
LOAD = [["0", "ldrsb r0, [r0]", "ldrb r0, [r0]"], ["4", "bx lr", "bx lr"]]


def entry(rows, old, new):
    return dict(okey="k", rows=rows, o=[old], n=[new])


LIB = {"a": entry(ORDER, "f(1, 5);", "{ int k0 = 1; f(k0, 5); }"), "b": entry(ORDER, "f(2, 6);", "{ int k0 = 2; f(k0, 6); }"),
       "c": entry(SHIFT, "Foo *p;", "Bar *p;"), "d": entry(SHIFT, "u32 x = y * 8;", "u32 x = y << 5;"),
       "e": entry(LOAD, "u8 *p = q;", "s8 *p = q;"), "f": entry(LOAD, "uchar c = *q;", "char c = *q;")}
idx = D.Index(LIB)
near = idx.nearest("open", ORDER)
assert [w for _, w in near] == ["a"] and near[0][0] > .99, near            # b is the same fix as a
assert idx.nearest("a", ORDER)[0][1] == "b"                                  # never the row itself
assert not idx.nearest("open", [["0", "vadd.f32 s0, s1, s2", "vsub.f32 s0, s1, s2"]])

lines = D.change_lines(['#include "x.h"', 'extern "C" int g(...);', "int i;"] + ["x%d = 1;" % i for i in range(9)],
                       ['extern "C" void g(int);'] + ["y%d = 2;" % i for i in range(30)])
assert len(lines) == 10 and not any("#include" in x or "extern" in x for x in lines), lines
assert D.change_lines(['extern "C" u8 g(...);'], ['extern "C" s8 g(...);']) == ['    - extern "C" u8 g(...);', '    + extern "C" s8 g(...);']

row = dict(aligned="2", diffs="3")
long = [["%X" % (4 * i), "mov r0, #%d" % i, "mov r1, #%d" % i] for i in range(80)]
assert len(D.card("open", row, 320, long, idx, ["callee x"] * 9)) <= D.MAXLINES
assert D.card("open", row, 8, [["0", "vadd.f32 s0, s1, s2", "vsub.f32 s0, s1, s2"]], idx)[-1] == "no similar solved function"
# r1 is only the value stored to the stack and r0 only its base: neither is an argument
assert D.args_at(["mov r0, r4", "ldr r1, [r0]", "str r1, [sp]", "bl #0x10"], 3) == {"sp+0"}
assert D.args_at(["mov r0, r4", "mov r1, #2", "bl #0x10"], 2) == {"r0", "r1"}

h = lambda w, a, b, x, y: dict(where=w, old_status=a, new_status=b, old_key=x, new_key=y)
assert D.solved_pairs({"w": {"status": "match"}, "v": {"status": "differ"}},
                      [h("w", "differ", "match", "1", "2"), h("w", "match", "match", "2", "3"),
                       h("v", "differ", "match", "4", "5")]) == {"w": ("1", "3")}
# g6t1387: a form is named only when its sign is in the diff or the draft
forms = lambda rows, text: [n.split()[1] for n in D.form_notes(rows, text)]
assert forms([["0", "ldrd r0, r1, [r1, #4]", "ldr r0, [r1, #4]"]], "s32 f(u8 *arg0, u8 *arg1) {}") == ["F6"]
assert forms([], "void f(s32 unused, u8 *p) { goto a; a:; }") == ["F1", "F2"]
swap = [["0", "mov r1, #2", "mov r0, r4"], ["4", "mov r0, r4", "mov r1, #2"], ["8", "bl #0x100", "bl #0x100"]]
assert forms(swap, "void f(u8 *p) {}") == ["F5"]
assert forms([["0", "mov r0, r4", "mov r0, r4"]], "// goto\nvoid f(u8 *p) {}") == []
assert forms([["0", "ldr r0, [r1, #4]", "ldr r2, [r1, #4]"]], "cell f(AMX *amx, const cell *params) {}") == []
print("test_diagcard: ok")
