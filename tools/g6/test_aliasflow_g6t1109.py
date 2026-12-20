"""g6t1109: gamemeaning._aliases follows the control flow (DllBox 0x9448: r6 = self + 4 at entry, one switch arm reuses
r6 = r4 + 0x400 and returns, a later arm stores 'str [r6, #0x3c]' with r6 still self + 4: the address-order scan read 0x43C)."""
import importlib.util
from pathlib import Path

HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("gamemeaning_t1109a", HERE / "gamemeaning.py")
gm = importlib.util.module_from_spec(spec)
spec.loader.exec_module(gm)

POP = 0xE8BD80F0            # pop {r4-r7, pc}


def b(i, t, cond=0xE):
    return (cond << 28) | 0x0A000000 | ((t - i - 2) & 0xFFFFFF)


# 0 add r6, r0, #4 / 1 cmp r1, #0 / 2 beq 5 / 3 add r6, r4, #0x400 / 4 pop pc / 5 str r7, [r6, #0x3c] / 6 pop pc
ARM = [0xE2806004, 0xE3510000, b(2, 5, 0x0), 0xE2846B01, POP, 0xE586703C, POP]
# a real join: both paths set r6 differently, then a store through r6: no bias is right
# 0 cmp r1, #0 / 1 addeq.. as b: beq 4 / 2 add r6, r0, #4 / 3 b 5 / 4 add r6, r0, #8 / 5 str r7, [r6] / 6 pop
JOIN = [0xE3510000, b(1, 4, 0x0), 0xE2806004, b(3, 5), 0xE2806008, 0xE5867000, POP]
# both paths agree: the bias stays
SAME = [0xE3510000, b(1, 4, 0x0), 0xE2806004, b(3, 5), 0xE2806004, 0xE5867000, POP]


def test_arm_after_return_keeps_entry_alias():
    assert gm._aliases_linear(ARM)[5] == 0x400          # the old reading: wrong
    assert gm._aliases(ARM)[5] == 4


def test_disagreeing_join_drops_bias():
    assert gm._aliases(JOIN)[5] == 0


def test_agreeing_join_keeps_bias():
    assert gm._aliases(SAME)[5] == 4


# a jump table: 0 add r6, r0, #4 / 1 cmp r0, #2 / 2 ldrlo pc, [pc, r0, lsl #2] / 3 pop / 4 add r6, r4, #0x400 / 5 pop /
# 6 str r7, [r6, #0x3c] (an arm only the table reaches) / 7 pop
TABLE = [0xE2806004, 0xE3500002, 0x379FF100, POP, 0xE2846B01, POP, 0xE586703C, POP]


def test_table_arm_starts_from_dispatch_state():
    assert gm._dispatch(TABLE[2]) and not gm._dispatch(POP)
    assert gm._aliases_linear(TABLE)[6] == 0x400
    assert gm._aliases(TABLE)[6] == 4


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            try:
                f()
                print("ok", k)
            except AssertionError as e:
                print("FAIL", k, e)
