#!/usr/bin/env python3
"""g6t1187: argfill.stack_value reads strd / stm / vstr stack stores and the caller's own incoming stack arguments."""
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argfill as a  # noqa: E402


def g(*lines):
    ins = [a.Ins(0x100 + 4 * i, *ln.split(" ", 1)) for i, ln in enumerate(lines)]
    return dict(ins=ins, labels=set())


x = g("push {r4, lr}", "mov r2, #7", "mov r3, #9", "strd r2, r3, [sp]", "bl #0x2000")
assert [a.stack_value(x, 4, s) for s in (0, 1, 2)] == [("const", 7), ("const", 9), a.UNK]
x = g("mov r2, #1", "mov r3, #2", "mov ip, #3", "stm sp, {r2, r3, ip}", "bl #0x2000")
assert [a.stack_value(x, 4, s) for s in (0, 2)] == [("const", 1), ("const", 3)]
x = g("push {r4, lr}", "vpush {d8}", "sub sp, sp, #8", "vldr s16, [sp, #0x1c]", "bl #0x3000", "vstr s16, [sp]",
      "bl #0x2000")
assert a._frame(x) == 24
assert a.stack_value(x, 6, 0) == ("ld", "ldr", ("sp", 0), 0x1C)
assert a._synth(("sparam", 1), (["a0", "a1", "a2", "a3", "a4", "a5"],), False) == "a5"
assert a._synth(("sparam", 2), (["a0", "a1", "a2", "a3", "a4", "a5"],), False) is None
# a caller-saved float register does not survive a call
x = g("vldr s0, [sp, #4]", "bl #0x3000", "vstr s0, [sp]", "bl #0x2000")
assert a.stack_value(x, 3, 0) is a.UNK
print("ok")
