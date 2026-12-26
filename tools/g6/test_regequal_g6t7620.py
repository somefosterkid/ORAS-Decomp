"""g6t7620: every constructed pair of g6t7619's attack must be refused by the strict rule"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import regequal as q

RET = 0xE12FFF1E
BL = 0xEB000010
P4, Q4 = 0xE92D4010, 0xE8BD8010
AD4, PPC = 0xE28DD004, 0xE49DF004


class Refs:
    word = whole = lambda self, *a: None
    callee = lambda self, go: 1
    called = lambda self, oo: ""
    equal = lambda self, go, oo: True


class Callees:
    def __init__(self, need, stack):
        self.need, self.st = need, stack

    def __call__(self, at):
        return self.need

    def stack(self, at):
        return self.st


class World:
    """nothing is known about callers and callees"""
    hardware = False
    unread = ignores = writes = lambda self, *a: False
    read_after = lambda self, *a: True


def proved(g, o, level, ret="int", need=None, stack=False, world=None, volatile=False):
    ext = lambda ws: (lambda off: ws[off // 4] >> 24 & 15 == 11 or ws[off // 4] == 0xEAFFFFF0)
    try:
        q.Proof(q.Body(g, ext(g), None, "game"), q.Body(o, ext(o), None, "ours"), Refs(), ret, Callees(need, stack), level, volatile, world).prove()
        return True
    except q.No:
        return False


JG = [P4, 0xE3500000, 0x0A000002, BL, 0xE1A04004, 0xEA000001, 0xE3A02005, 0xE3A03006, BL, Q4]
JO = JG[:6] + [0xE3A03005, 0xE3A02006] + JG[8:]
PUSH = ([0xE92D4004, 0xE1A0000D, BL, AD4, PPC], [0xE92D4008, 0xE1A0000D, BL, AD4, PPC])

PAIRS = {
    "r1 of a 64-bit return": ([0xE3A01001, 0xE3A02002, 0xE5802000, 0xE3A00000, RET], [0xE3A02001, 0xE3A01002, 0xE5801000, 0xE3A00000, RET], {}),
    "s0, ours void": ([0xED900A00, 0xEDD10A00, 0xEDC20A00, RET], [0xED901A00, 0xEDD10A00, 0xEDC20A00, RET], dict(ret="void")),
    "s0, ours int": ([0xED900A00, 0xEDD10A00, 0xEDC20A00, RET], [0xED901A00, 0xEDD10A00, 0xEDC20A00, RET], {}),
    "r0, ours void": ([0xE5910000, 0xE5820000, RET], [0xE5913000, 0xE5823000, RET], dict(ret="void")),
    "r0, ours float": ([0xE5910000, 0xE5820000, RET], [0xE5913000, 0xE5823000, RET], dict(ret="float")),
    "pushed slot's address passed": (*PUSH, dict(ret="void", need={0})),
    "same, callee may read the stack": (*PUSH, dict(ret="void", need={0}, stack=True)),
    "same, unknown callee": (*PUSH, dict(ret="void", stack=True)),
    "r2 of a remainder passed on": ([P4, BL, 0xE3A0C001, 0xE584C000, BL, Q4], [P4, BL, 0xE3A02001, 0xE5842000, BL, Q4], dict(ret="void")),
    "s2 of a struct return": ([P4, BL, 0xEEB01A62, 0xE1A00004, BL, Q4], [P4, BL, 0xEEB02A62, 0xE1A00004, BL, Q4], dict(ret="void")),
    "r1 left alone by a callee, read later": ([P4, 0xE3A01001, 0xE3A02002, 0xE5801000, 0xE5802004, BL, 0xE1A00001, Q4],
                                              [P4, 0xE3A02001, 0xE3A01002, 0xE5802000, 0xE5801004, BL, 0xE1A00001, Q4], dict(need={0})),
    "left-over on one path, argument on the other": (JG, JO, dict(ret="void")),
    "member below the passed address": ([0xE92D401F, 0xE58D1000, 0xE58D2008, 0xE28D0004, BL, 0xE59D1008, 0xE59D0000, 0xE28DD010, Q4],
                                        [0xE92D401F, 0xE58D1008, 0xE58D2000, 0xE28D0004, BL, 0xE59D1000, 0xE59D0008, 0xE28DD010, Q4], dict(need={0})),
    "two loads of a place another thread writes": ([0xE5901000, 0xE5902004, 0xE0410002, RET], [0xE5902004, 0xE5901000, 0xE0410002, RET], {}),
    "data and flag stored in the other order": ([0xE5801004, 0xE5802000, RET], [0xE5802000, 0xE5801004, RET], dict(ret="void")),
    "store crosses the load of a flag": ([0xE5903000, 0xE5802004, 0xE1A00003, RET], [0xE5802004, 0xE5903000, 0xE1A00003, RET], {}),
    "same store around a load": ([0xE5801000, 0xE5902004, 0xE5801000, 0xE1A00002, RET], [0xE5902004, 0xE5801000, 0xE5801000, 0xE1A00002, RET], {}),
}


def test_constructed_pairs_are_refused():
    for n, (g, o, k) in PAIRS.items():
        for level in "12":
            assert proved(g, g, level, world=World(), **k), n
            assert not proved(g, o, level, world=World(), **k), n


HOLES = sorted(set(PAIRS) - {"left-over on one path, argument on the other", "s2 of a struct return", "same, callee may read the stack",
                             "same, unknown callee"})


def test_loose_rule_accepted_them():
    for n in HOLES:
        g, o, k = PAIRS[n]
        assert proved(g, o, "1", **k) or proved(g, o, "2", **k), n


def test_strict_still_proves_renaming():
    class World(globals()["World"]):
        unread = lambda self, *a: True
    g = [0xE5901000, 0xE2810001, RET]
    for level in "12":
        assert proved(g, [0xE5902000, 0xE2820001, RET], level, world=World())


def test_strict_takes_what_the_game_confirms():
    class Seen(World):
        unread = ignores = writes = lambda self, *a: True
        read_after = lambda self, *a: False
    g, o, k = PAIRS["r0, ours void"]
    assert proved(g, o, "1", world=Seen(), **k)
    w = Seen()
    w.hardware = True
    s = [0xE5901000, 0xE58D2004, 0xE1A00001, RET], [0xE58D2004, 0xE5901000, 0xE1A00001, RET]
    assert proved(*s, "2", world=Seen()) and not proved(*s, "2", world=w)


if __name__ == "__main__":
    for name, f in list(globals().items()):
        if name.startswith("test_"):
            f()
    print("ok")
