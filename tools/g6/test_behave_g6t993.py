"""g6t993: behave.Arity must count the registers a load-multiple writes (ldm / vldm / pop): capstone's regs_access
leaves the list out, so a callee doing vldmia r0, {s3, s4} then reading s4 made s4 a 'live argument' of every caller
up the chain, and a leftover scratch s4 at a call came out callargs-unequal (0x004E32B0, rule A blocked 9 vs 18).
A register the callee really reads first (s4 with no load before it) must still be an argument.
$G6_ROOT/venv/bin/python tools/g6/test_behave_g6t993.py   (needs unicorn + capstone; skipped without them)"""
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
try:
    import unicorn  # noqa
    import capstone  # noqa
except ImportError:
    print("test_behave_g6t993: SKIP (no unicorn/capstone in this python)")
    sys.exit(0)
import behave

BASE = 0x00100000
BX = 0xE12FFF1E
CALLEES = {
    0x900: [0xECD01A02, 0xEE300A02, BX],    # vldmia r0, {s3, s4} ; vadd.f32 s0, s0, s4 ; bx lr  (s4 loaded: not an arg)
    0x940: [0xEE300A02, BX],                # vadd.f32 s0, s0, s4 ; bx lr                        (s4 is an arg)
    0x980: [0xE8900006, 0xE0810002, BX],    # ldm r0, {r1, r2} ; add r0, r1, r2 ; bx lr          (r1 r2 loaded)
    0x9C0: [0xE92D0002, 0xE8BD0004, 0xE0800002, BX],  # push {r1} ; pop {r2} ; add r0, r0, r2 ; bx lr  (r2 popped)
    0xA00: [0xE5901000, 0xE0810002, BX],    # ldr r1, [r0] ; add r0, r1, r2 ; bx lr               (r2 is an arg)
}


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


a = behave.Arity(Img())
live = {off: a.live(BASE + off) for off in CALLEES}
assert live[0x900] == frozenset(["r0", "s0"]), live[0x900]
assert "s4" in live[0x940] and "s0" in live[0x940], live[0x940]
assert live[0x980] == frozenset(["r0"]), live[0x980]
assert "r2" not in live[0x9C0] and "r0" in live[0x9C0], live[0x9C0]
assert live[0xA00] == frozenset(["r0", "r2"]), live[0xA00]


def caller(callee, src):
    # push {r4, lr} ; vmov s4, r<src> ; bl callee ; pop {r4, pc}
    return [0xE92D4010, 0xEE020A10 | (src << 12), bl(8, callee), 0xE8BD8010]


def side(words):
    return behave.Side(BASE, struct.pack("<%dI" % len(words), *words), name="t")


def verdict(g, o):
    return behave.compare_sides(Img(), side(g), side(o))


# a leftover s4 that differs at a call into a callee that loads s4 itself: not a call-argument difference
r = verdict(caller(0x900, 1), caller(0x900, 2))
assert not (r["status"] == "unequal" and r["kind"] == "callargs"), r
# the same difference into a callee that reads s4 first: still callargs unequal
r = verdict(caller(0x940, 1), caller(0x940, 2))
assert r["status"] == "unequal" and r["kind"] == "callargs" and "s4" in r["detail"], r
# behaverule.stale: a v1 callargs verdict on a register the fixed walk drops is stale; a real one or a v2 row is not;
# a stored live set the v1 walk does not reproduce (stub / thumb path) is never called stale
import behaverule
pair = (behave.Arity(Img()), behave.Arity(Img(), listed=False))
assert pair[1].live(BASE + 0x900) == frozenset(["r0", "s0", "s4"])
row = dict(status="unequal", kind="callargs", v="1", detail="ev0 s4 0000001D / 000000FF", at="callee=00100900 live=r0s0s4 g+8 o+8")
assert behaverule.stale("w", row, lambda w: pair)
assert not behaverule.stale("w", dict(row, v="2"), lambda w: pair)
assert not behaverule.stale("w", dict(row, at="callee=00100900 live=r0r1s0s4 g+8 o+8"), lambda w: pair)
assert not behaverule.stale("w", dict(row, detail="ev0 s4 1 / 2", at="callee=00100940 live=s0s4 g+8 o+8"), lambda w: pair)
assert not behaverule.stale("w", dict(row, detail="ev0 s4 0000001D / 000000FF", at="callee=00100900* live=r0s0s4 g+8 o+8"), lambda w: pair)
print("test_behave_g6t993: ok")
