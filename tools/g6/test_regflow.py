#!/usr/bin/env python3
"""test_regflow (g6t1306): the dataflow and text helpers of regflow.py, no compiler needed"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import regflow as rc   # noqa: E402


def words(*w):
    return struct.pack("<%dI" % len(w), *w)


def main():
    # ldr r1,[r0,#0x28]; str r1,[r4,#0x58]; bl +0; bx lr: r0 lives into the call, r1 reaches it too
    g = rc.decode(words(0xE5901028, 0xE5841058, 0xEBFFFFFE, 0xE12FFF1E), 0)
    assert rc.fate(g, 0, 0) == {("call", 2)}
    assert rc.reach(g, 0, 1) == {2}
    # str r2,[r0]; bx lr: r0 is not read again and reaches the return
    g = rc.decode(words(0xE3A02000, 0xE5812000, 0xE12FFF1E), 0)
    assert rc.fate(g, 0, 0) == {("ret", 2)}
    # g6t2573: cmp r1,#1; ldrls pc,[pc,r1,lsl#2]; b default; 2 table words; arm 0: bx lr; arm 1: str r0,[r2]; bx lr; default: bx lr
    w = words(0xE3510001, 0x979FF101, 0xEA000004, 0, 0, 0xE12FFF1E, 0xE5820000, 0xE12FFF1E, 0xE12FFF1E)
    g = rc.decode(w, 0, tables={12: 20, 16: 24})
    assert rc.succ(g, 1, len(g)) == [5, 6, 2] and ("read", 6) in rc.fate(g, 0, 0)
    # a relocated b is a tail call, not a loop onto itself
    g = rc.decode(words(0xE3A00000, 0xEAFFFFFE), 0, relocs={4: (29, {"name": "h"})})
    assert rc.fate(g, 0, 0) == {("tail", 1)} and rc.succ(g, 1, len(g)) == []
    t = 'extern "C" s32 g(s32);\nextern "C" void f(u8 *a, s32 b) {\n    if (b != 0) {\n        g(h(b));\n    }\n}\n'
    h = rc.head_of(t, "f")
    assert rc.params_of(t, h) == [("u8 *", "a"), ("s32", "b")]
    assert [c[0] for c in rc.calls_of(t, h[3] + 1, h[4])] == ["h", "g"]
    assert "g(s32, u8 *);" in rc.widen(t, "g", 2, ["u8 *"], h)
    print("test_regflow: ok")


main()
