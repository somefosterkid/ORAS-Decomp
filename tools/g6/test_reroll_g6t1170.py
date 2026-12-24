"""g6t1170: reroll (x2 unrolled loop -> one counted loop) and argfill's all-zero stack arguments."""
import sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import argfill
import reroll

GOTO = """void f(u8 *p, s32 n) {
    if (!(n & 1)) {
        goto block_3;
    }
    p += 1;
    *p = 0;
block_3:
    var_r1 = n >> 1;
    if (var_r1 == 0) {
        goto block_5;
    }
loop_4:
    M2C_FIELD(p, s8 *, 1) = 0;
    var_r1 -= 1;
    p += 2;
    *p = 0;
    if (var_r1 != 0) {
        goto loop_4;
    }
block_5:
    return;
}
"""
BRACE = """void f(u8 *a, u8 *b, u32 n) {
    u32 k;
    if ((n & 1) != 0) {
        a = a + 1;
        b = b + 1;
        *b = *a;
    }
    for (k = n >> 1; k != 0; k = k - 1) {
        b[1] = a[1];
        a = a + 2;
        b = b + 2;
        *b = *a;
    }
}
"""


def test_goto():
    v = dict(reroll.variants(GOTO))
    assert "for (var_r1 = n; var_r1 != 0; var_r1--)" in v["rrfor"], v["rrfor"]
    assert "goto" not in v["rrfor"] and "block_" not in v["rrfor"]


def test_brace():
    v = dict(reroll.variants(BRACE))
    assert v["rrfor"].count("*b = *a;") == 1 and "for (k = n; k != 0; k--)" in v["rrfor"]


def test_refused():
    # a call in the body, a pair loop that does not advance twice as far, a count that is not n
    assert not reroll.variants(BRACE.replace("*b = *a;\n    }\n    for", "*b = g(a);\n    }\n    for"))
    assert not reroll.variants(BRACE.replace("a = a + 2;", "a = a + 3;"))
    assert not reroll.variants(BRACE.replace("k = n >> 1", "k = m >> 1"))
    assert not reroll.variants(GOTO.replace("if (!(n & 1))", "if (n & 1)"))


ZERO = """//! 0x003D3410 sub_main_003D3410
extern "C" void sub_main_003DC114(s32, s32, u8 *, u16);
extern "C" void sub_main_003D3410(u8 *arg0) {
    sub_main_003DC114(var_r0, var_r1, temp_r0_2, M2C_FIELD(arg0, u16 *, 2));
    sub_main_003DC114(var_r0, var_r1, temp_r0_2, M2C_FIELD(arg0, u16 *, 2));
}
"""


def test_zero_stack_args():
    if not argfill.game("0x003D3410"):
        print("skip: no dump")
        return
    new = argfill.fill(ZERO, True, stack=True)
    assert new.count("M2C_FIELD(arg0, u16 *, 2), 0, 0, 0)") == 2, new
    assert argfill.fill(ZERO, True) == ZERO     # register-only fill: unchanged


if __name__ == "__main__":
    for n, f in list(globals().items()):
        if n.startswith("test_"):
            f()
    print("ok")
