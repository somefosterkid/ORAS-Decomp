"""g6t880: behave.py on synthetic ARM bodies (no game data): the same body is equal; a flipped constant, a dropped
store, a wrong argument register and a swapped pair of stack objects are never equal; a conditional instruction
that never fires is not covered.
$G6_ROOT/venv/bin/python tools/g6/test_behave_g6t880.py   (needs unicorn; skipped without it)"""
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
try:
    import unicorn  # noqa
except ImportError:
    print("test_behave_g6t880: SKIP (no unicorn in this python)")
    sys.exit(0)
import behave

BASE = 0x00100000


class Img:
    """a tiny code.bin: one page of text; the callee at +0x800 reads r0 and r1"""
    name, base, rw, version = "code.bin", BASE, BASE + 0x1000, "test"

    def __init__(self):
        d = bytearray(0x1000)
        d[0x800:0x808] = struct.pack("<2I", 0xE0800001, 0xE12FFF1E)     # add r0, r0, r1 ; bx lr
        self.data = bytes(d)

    def in_text(self, a):
        return BASE <= a < BASE + 0x1000

    def bytes(self, a, n):
        return self.data[a - self.base:a - self.base + n]


def bl(off, to):
    return 0xEB000000 | (((to - (off + 8)) >> 2) & 0xFFFFFF)


BODY = [
    0xE92D4010,     # 00 push {r4, lr}
    0xE1A04000,     # 04 mov r4, r0
    0xE5940004,     # 08 ldr r0, [r4, #4]
    0xE3510005,     # 0C cmp r1, #5
    0x03A01007,     # 10 moveq r1, #7
    0xE5841008,     # 14 str r1, [r4, #8]
    0xE2811003,     # 18 add r1, r1, #3
    bl(0x1C, 0x800),  # 1C bl callee
    0xE584000C,     # 20 str r0, [r4, #12]
    0xE3A00001,     # 24 mov r0, #1
    0xE8BD8010,     # 28 pop {r4, pc}
]


def side(words):
    return behave.Side(BASE, struct.pack("<%dI" % len(words), *words), name="t")


def verdict(a, b, **kw):
    return behave.compare_sides(Img(), side(a), side(b), **kw)


def mut(i, w):
    out = list(BODY)
    out[i] = w
    return out


r = verdict(BODY, BODY)
assert r["status"] == "equal", r
assert r["cov_g"] == 1.0 and r["cov_o"] == 1.0, r
for name, m, kinds in (("cmp constant", mut(3, 0xE3510004), ("stores", "callargs")),
                       ("moveq constant", mut(4, 0x03A01006), ("stores", "callargs")),
                       ("add constant", mut(6, 0xE2811002), ("callargs",)),
                       ("return constant", mut(9, 0xE3A00000), ("ret",)),
                       ("dropped store", mut(5, 0xE1A00000), ("stores",)),
                       ("dropped store after the call", mut(8, 0xE1A00000), ("stores",)),
                       ("wrong argument register", mut(6, 0xE2810003), ("callargs",)),
                       ("dropped call", mut(7, 0xE1A00000), ("calls", "stores")),
                       ("wrong store offset", mut(5, 0xE5841004), ("stores",))):
    r = verdict(BODY, m)
    assert r["status"] == "unequal" and r["kind"] in kinds, (name, r)
# a void function's r0 is not compared
assert verdict(BODY, mut(9, 0xE3A00000), void=True)["status"] == "equal"

# a conditional instruction that can never fire is not covered: partial, never equal
NEVER = [0xE1500000, 0x13A01009, 0xE5801000, 0xE12FFF1E]      # cmp r0, r0 ; movne r1, #9 ; str r1, [r0] ; bx lr
r = verdict(NEVER, NEVER)
assert r["status"] == "partial" and r["cov_g"] < 1.0, r
assert behave.cond_holds(0, 1 << 30) and not behave.cond_holds(1, 1 << 30) and behave.cond_holds(11, 1 << 31)

# two stack objects swapped between r1 and r2: the callee is not proven to read r2, the frames agree: never equal
STK = [
    0xE92D401F,     # 00 push {r0-r4, lr}
    0xE28D1004,     # 04 add r1, sp, #4
    0xE1A0200D,     # 08 mov r2, sp
    bl(0x0C, 0x800),  # 0C bl callee
    0xE28DD010,     # 10 add sp, sp, #16
    0xE8BD8010,     # 14 pop {r4, pc}
]
SW = list(STK)
SW[1], SW[2] = 0xE28D2004, 0xE1A0100D
r = verdict(STK, SW)
assert r["status"] != "equal", r

# the callee's register arguments: read before written
a = behave.Arity(Img())
assert a.live(BASE + 0x800) == frozenset(["r0", "r1"]), a.live(BASE + 0x800)

# seeded mutants of the body itself: none may come out equal
import random
n = 0
for kind, off, code in behave.mutants(struct.pack("<%dI" % len(BODY), *BODY), 9, random.Random(1)):
    r = behave.compare_sides(Img(), side(BODY), behave.Side(BASE, code, name="m"))
    assert r["status"] != "equal", (kind, hex(off), r)
    n += 1
assert n >= 4, n
print("test_behave_g6t880: ok (%d seeded mutants, 0 equal)" % n)
