"""tests of gameobj.pick and the scan's new roots: python3 tools/g6/test_gameobj_g6t1274.py"""
import struct, sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import gameobj as G, layoutunify as L
A = {"p": {0: {4}, 8: {2}}, "q": {0: {4}, 8: {4}}}
assert G.pick(A, set(), {0: 4, 8: 2}) == "p"
assert G.pick(A, set(), {0: 4}) is None                 # two objects fit
assert G.pick(A, {(8, 2)}, {0: 4, 8: 2}) is None        # an access there has an unknown base
assert G.pick(A, set(), {}) is None and G.pick(A, set(), {12: 4}) is None
from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
def scan(*w):
    d = struct.pack("<%dI" % len(w), *w)
    return L.analyze(Cs(CS_ARCH_ARM, CS_MODE_ARM), d, 0, 0, len(d), 0, 0)
s = scan(0xE0804101, 0xE5940010, 0xE12FFF1E)            # add r4, r0, r1, lsl #2; ldr r0, [r4, #0x10]; bx lr
assert (("x", ("a", 0)), 0x10) in s["acc"] and not s["lost"] and (("a", 0), 0x10) not in s["acc"]
s = scan(0xE3A02F76, 0xE19230B0, 0xE12FFF1E)            # mov r2, #0x1d8; ldrh r3, [r2, r0]
assert (("a", 0), 0x1D8) in s["acc"]
assert L.join((("a", 0), 0), (("a", 0), 20)) == (("x", ("a", 0)), 0) and L.join((("a", 0), 0), (("a", 1), 0)) is None
print("ok")
