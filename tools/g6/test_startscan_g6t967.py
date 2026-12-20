"""tests of startscan.find_cut / crosses (g6t967, no game data).  python3 -I tools/g6/test_startscan_g6t967.py"""
import importlib.util
from pathlib import Path
here = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("startscan_t", str(here / "startscan.py"))
s = importlib.util.module_from_spec(spec)
spec.loader.exec_module(s)
# DllStartMenu:0x00000F1C shape: epilogue + tail b, then a pool word, then the next function's push
two = [(0, "push {r4, r5, r6, lr}"), (4, "cmp r0, #0"), (8, "beq #0xc"), (12, "pop {r4, r5, r6, pc}"),
       (16, "andeq r0, r0, r0"), (20, "push {r4, lr}"), (24, "bx lr")]
assert s.find_cut(two) == 20
assert not s.crosses(two, 20, 28)
# a branch from the head into the middle of the 'tail': one function with an early return (refused)
assert s.crosses([(0, "push {r4, lr}"), (4, "beq #0x18"), (8, "pop {r4, pc}"), (12, "push {r4, lr}"), (16, "nop"), (24, "bx lr")], 12, 28)
# a tail call into the new start is no cross
assert not s.crosses([(0, "push {r4, lr}"), (4, "bne #0xc"), (8, "pop {r4, pc}"), (12, "push {r4, lr}")], 12, 16)
# no return before the push: a vpush/push inside one body is not a start
assert s.find_cut([(0, "push {r4, lr}"), (4, "mov r0, #1"), (8, "push {r5, lr}")]) is None
print("ok")
