#!/usr/bin/env python3
"""tests of staticinit.py on made-up listings (no game data): python3 tools/g6/test_staticinit.py"""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import staticinit as S  # noqa: E402

GOOD = """ADDR       GAME                                     OURS
00001000   push {r4, lr}                            push {r4, lr}
00001004   ldr r4, [pc, #0x40]  ; =0x00000000 data_DllX_00000010 ldr r0, [pc, #0x40]
00001008   vldr s16, [pc, #0x40]  ; =0x3F800000     vldr s1, [pc, #0x40]
       +                                            vstr s1, [r0]
0000100C   vmov.f32 s0, s16                         vmov.f32 s0, s16
00001010   vldr s1, [pc, #0x3c]  ; =0xBF000000      vldr s1, [pc, #0x3c]
00001014   add r0, r4, #0xc
00001018   vstmia r0, {s0, s1}
0000101C   mov r1, #9
00001020   str r1, [r4, #8]!
00001024   str r1, [r4, #4]
00001028   pop {r4, pc}
"""
BAD = """00001000   ldr r1, [r0]                             ldr r1, [r0]
"""


def main():
    log = S.simulate(S.game_column(GOOD))
    assert [(a, k) for a, k, _, _ in log] == [(0x1018, "vstm"), (0x1020, "str"), (0x1024, "str")], log
    assert S.name_at(*log[0][2]) == "data_DllX_0000001C"
    assert [S.show(v) for v in log[0][3]] == ["1.0f", "-0.5f"]
    assert S.name_at(*log[1][2]) == "data_DllX_00000018" and log[1][3] == [("i", 9)]
    assert S.name_at(*log[2][2]) == "data_DllX_0000001C"
    try:
        S.simulate(S.game_column(BAD))
    except S.NotAnInitializer:
        pass
    else:
        raise AssertionError("a function that reads through its argument passed as an initializer")
    assert S.literal(0x3F333333) == "0.7f" and S.literal(0x80000000) == "-0.0f"
    print("staticinit: all tests passed")


if __name__ == "__main__":
    main()
