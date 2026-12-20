"""g6t1000: a call to a __declspec(noreturn) callee ends the run on both sides (DllKawaigari 0x1C8 assert: the game
never saves lr around it, so a returning stub sent the game into a loop and every draft read 'unequal').
$G6_ROOT/venv/bin/python tools/g6/test_behave_noreturn_g6t1000.py   (needs unicorn + capstone)"""
import struct
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
try:
    import unicorn  # noqa
    import capstone  # noqa
except ImportError:
    print("test_behave_noreturn_g6t1000: SKIP (no unicorn/capstone in this python)")
    sys.exit(0)
import behave

BASE = 0x00100000
BX = 0xE12FFF1E
NR = 0x800
CALLEES = {NR: [0xE1A01000, BX]}        # mov r1, r0 ; bx lr  (r0 is an argument)


class Img:
    name, base, rw, version = "code.bin", BASE, BASE + 0x1000, "test"

    def __init__(self):
        d = bytearray(0x1000)
        for off, words in CALLEES.items():
            d[off:off + 4 * len(words)] = struct.pack("<%dI" % len(words), *words)
        self.data = bytes(d)

    def in_text(self, a):
        return BASE <= a < BASE + 0x1000

    def bytes(self, a, n):
        return self.data[a - self.base:a - self.base + n]


def bl(off, to):
    return 0xEB000000 | (((to - (off + 8)) >> 2) & 0xFFFFFF)


def side(words):
    return behave.Side(BASE, struct.pack("<%dI" % len(words), *words), name="t")


def verdict(g, o, nr=(BASE + NR,)):
    return behave.compare_sides(Img(), side(g), side(o), runs=8, noreturn=nr)


GAME = [0xE52D4004, 0xE3A00001, bl(8, NR), 0xEAFFFFFE]          # push {r4} ; mov r0,#1 ; bl NR ; b .   (no lr saved)
OURS = [0xE92D4010, 0xE3A00001, bl(8, NR), 0xE8BD8010]          # push {r4,lr} ; mov r0,#1 ; bl NR ; pop {r4,pc}
r = verdict(GAME, OURS, nr=())
assert r["status"] != "equal", r                                    # without the noreturn knowledge: the game loops
r = verdict(GAME, OURS)
# not unequal (the code after the call is dead: partial coverage, and the frames differ: stackargs flag)
assert r["status"] in ("equal", "partial", "weak") and r["runs"] > 0 and r["kind"] == "", r
# a real difference before the noreturn call (its argument) is still caught
r = verdict(GAME, [0xE92D4010, 0xE3A00002, bl(8, NR), 0xE8BD8010])
assert r["status"] == "unequal" and r["kind"] == "callargs", r
# a draft that returns without calling the noreturn callee is caught
r = verdict(GAME, [0xE92D4010, 0xE3A00001, 0xE1A00000, 0xE8BD8010])
assert r["status"] == "unequal", r
# header scan: __declspec(noreturn) declarations name the callee
with tempfile.TemporaryDirectory() as d:
    (Path(d) / "a.h").write_text('extern "C" __declspec(noreturn) void sub_DllX_000001C8(void);\nvoid keep(void);\n'
                                 'class A { public: __declspec(noreturn) static void Fail(int code); };\n')
    assert behave.noreturn_names(d) == {"sub_DllX_000001C8", "Fail"}, behave.noreturn_names(d)
# g6t1000: a noreturn callee declared (void) compares no argument registers (leftovers); one with parameters does
r = verdict(GAME, [0xE92D4010, 0xE3A00002, bl(8, NR), 0xE8BD8010])
assert r["status"] == "unequal", r
r = behave.compare_sides(Img(), side(GAME), side([0xE92D4010, 0xE3A00002, bl(8, NR), 0xE8BD8010]), runs=8,
                         noreturn=(BASE + NR,), noreturn_void_set=(BASE + NR,))
assert r["status"] != "unequal" and r["runs"] > 0, r
with tempfile.TemporaryDirectory() as d:
    (Path(d) / "b.h").write_text('extern "C" __declspec(noreturn) void A(void);\n__declspec(noreturn) void B(int x);\n'
                                 '__declspec(noreturn) void C();\n')
    assert behave.noreturn_names(d) == {"A", "B", "C"} and behave.noreturn_void(d) == {"A", "C"}, behave.noreturn_void(d)
# another module's sub_<Mod>_<addr> never names a function of this image
class Img2(Img):
    name = "DllField.cro"
assert behave.noreturn_targets(Img2(), {"sub_DllKawaigari_000001C8"}) == frozenset()
print("test_behave_noreturn_g6t1000: ok")
