"""g6t7536: regequal.Proof on small bodies: what must be proved, and what must never be"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import regequal as q

RET = 0xE12FFF1E


class Refs:
    word = whole = lambda self, *a: None
    callee = lambda self, go: None
    called = lambda self, oo: ""
    equal = lambda self, go, oo: True


class Callees:
    def __call__(self, at):
        return None

    def stack(self, at):
        return True


def proved(game, ours, level, ret="int"):
    outside = lambda off: False
    try:
        q.Proof(q.Body(game, outside, None, "game"), q.Body(ours, outside, None, "ours"), Refs(), ret, Callees(), level).prove()
        return True
    except q.No:
        return False


def both(game, ours, one, two):
    assert proved(game, game, "1") and proved(game, game, "2")
    assert (proved(game, ours, "1"), proved(game, ours, "2")) == (one, two)


def test_renaming():
    g = [0xE5901000, 0xE2810001, RET]                           # ldr r1,[r0]; add r0,r1,#1
    both(g, [0xE5902000, 0xE2820001, RET], True, True)
    both(g, [0xE5902000, 0xE2810001, RET], False, False)        # reads the wrong register
    both(g, [0xE5902000, 0xE2820002, RET], False, False)        # another constant
    both(g, [0xE5905000, 0xE2850001, RET], False, False)        # r5 is the caller's


def test_joins():
    g = [0xE3500000, 0x03A01001, 0x13A01002, 0xE1A00001, RET]   # r1 = r0 == 0 ? 1 : 2
    both(g, [0xE3500000, 0x03A02001, 0x13A02002, 0xE1A00002, RET], True, True)
    both(g, [0xE3500000, 0x03A02001, 0x13A03002, 0xE1A00002, RET], False, False)


def test_order():
    both([0xE5901000, 0xE5902004, 0xE0410002, RET], [0xE5902004, 0xE5901000, 0xE0410002, RET], False, True)     # two loads
    both([0xE5901000, 0xE5902004, 0xE0410002, RET], [0xE5902004, 0xE5901000, 0xE0420001, RET], False, False)    # sub's operands
    both([0xE5801000, 0xE5923000, 0xE1A00003, RET], [0xE5923000, 0xE5801000, 0xE1A00003, RET], False, False)    # may be one place
    both([0xE5801000, 0xE5903004, 0xE1A00003, RET], [0xE5903004, 0xE5801000, 0xE1A00003, RET], False, True)     # apart
    both([0xE5801000, 0xE5903000, 0xE1A00003, RET], [0xE5903000, 0xE5801000, 0xE1A00003, RET], False, False)


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
