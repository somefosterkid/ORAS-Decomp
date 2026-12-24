"""g6t1929: argshift takes an argument the game reads back from its entry push for read, and '(void)arg0;' for no use"""
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parents[1])]
import regfix

PUSH, SUB, BL, LDR = 0xE92D4FF3, 0xE24DD054, 0xEBFFFFFE, 0xE59D1054         # push {r0, r1, r4-fp, lr}; sub sp, #0x54; ldr r1, [sp, #0x54]
hw = lambda *w: sorted(regfix.home_words(list(w)))
assert hw(PUSH, SUB, BL, LDR) == ["r0"]
assert hw(PUSH, SUB, BL, LDR + 4) == ["r1"]
assert hw(PUSH, SUB, BL, LDR + 8) == [] and hw(PUSH, SUB, BL, LDR - 4) == []       # saved r4; a local under the push
assert hw(PUSH & ~3, SUB, BL, LDR) == []                                    # push {r4..}: no homes
assert hw(PUSH, SUB, BL) == []                                              # homed, never read
assert hw(PUSH, SUB, 0xE58D0054, BL, LDR) == []                             # str r0, [sp, #0x54]: the slot was stored to
assert hw(PUSH, SUB, BL, 0xE24DD008, LDR) == []                             # sp moves after a call: the offset is not known
assert hw(PUSH, 0xED2D8B02, 0xE24DD04C, BL, LDR) == ["r0"]                  # vpush {d8}; sub sp, #0x4c
assert hw(PUSH, SUB, BL, 0xEDDD0A15) == ["r0"]                              # vldr s1, [sp, #0x54]
assert hw(PUSH, SUB, BL, 0xE1CD25D4) == ["r0", "r1"]                        # ldrd r2, r3, [sp, #0x54]
assert hw(PUSH, SUB, BL, 0xE1CD25F4, LDR) == []                             # strd over both homes
assert hw() == []

W = "0x7FFF0000"
SRC = '//! %s f\nextern "C" void f(A* arg0, B* arg1) { %%s arg1->x = 1; }\n' % W
USES, VOID = SRC % "arg0->y = 2;", SRC % "(void)arg0;"
FILL = SRC.replace("A* arg0", "s32 unused") % ""


def shift(text, live, home):
    regfix._ENTRY[W], regfix._HOMEREAD[W] = frozenset(live), frozenset(home)
    return regfix.argshift(W, text)


assert shift(USES, {"r1"}, {"r0"}) == 0                                     # DllSangoIntro:0x00000938
assert shift(VOID, {"r1"}, ()) == 0                                         # 0x004B510C
assert shift(USES, {"r1"}, ()) == 1                                         # nobody reads r0 (DllBattle:0x00031648)
assert shift(USES, {"r2"}, {"r1"}) == 1                                     # the home read is r1's: r0 is still dead
assert shift(SRC % "(void)arg0; arg0->y = 2;", {"r1"}, ()) == 1             # voided and used
assert shift(SRC % "g((void)arg0, 1);", {"r1"}, ()) == 1                    # no statement of its own
assert shift(FILL, {"r1"}, {"r0"}) == 1                                     # a filler on an argument the game reads from its home
assert shift(FILL, {"r1"}, ()) == 0
GAP = '//! %s f\nextern "C" void f(A* arg0, B* arg1, C* arg2) { arg0->y = 1; arg1->x = 1; arg2->z = 1; }\n' % W
assert shift(GAP, {"r2"}, {"r0"}) == 1                                      # r0 from its home, r2 live: r1 is still dead (0x0011036C)
assert shift(GAP, {"r2"}, {"r0", "r1"}) == 0
print("ok")
