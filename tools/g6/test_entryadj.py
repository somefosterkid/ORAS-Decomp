"""tests of entryadj (g6t791): python3 -I tools/g6/test_entryadj.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("entryadj", HERE / "entryadj.py")
ta = importlib.util.module_from_spec(spec); spec.loader.exec_module(ta)

GAME = ["sub r1, r0, #0x78", "ldr r0, [r0, #0x10]", "cmp r0, #0", "beq #0x491c", "ldr r2, [r0]", "ldr r1, [r1, #0x8c]",
        "ldr r2, [r2]", "bx r2"]
SRC = """//! X:0x00000010 sub_X_00000010
extern "C" void sub_X_00000010(u8 *param_1)
{
  undefined4 *puVar1;
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,*(undefined4 *)(param_1 + 0x8C));
  }
}
"""


def run(src, game, where="X:0x00000010"):
    ta._GAME[where] = game
    return dict(ta.variants(src))


def test_adjustment():
    assert ta.adjustment(GAME) == ("sub", 0, 0x78)
    assert ta.adjustment(["push {r4, lr}", "mov r4, r1", "sub r5, r0, #0xc"]) == ("sub", 0, 12)
    # the register was written before, or the entry block is over: not an entry adjustment
    assert ta.adjustment(["mov r0, r1", "sub r5, r0, #0xc"]) is None
    assert ta.adjustment(["cmp r0, #0", "sub r5, r0, #0xc"]) is None
    assert ta.uses(GAME) == ({0x10}, {0x8c})


def test_variants():
    v = run(SRC, GAME)
    assert "param_1 = (u8 *)((u8 *)(param_1) - 0x78);" in v["ta"]
    assert "(param_1 + 0x88);" in v["tar"] and "(param_1 + 0x8C));" in v["tar"], v["tar"]
    # an integer parameter is adjusted as an integer; M2C_FIELD offsets are re-based too
    s2 = SRC.replace("u8 *param_1", "s32 param_1").replace("*(undefined4 **)(param_1 + 0x10)", "M2C_FIELD(param_1, undefined4 **, 0x10)")
    v = run(s2, GAME)
    assert "param_1 = param_1 - 0x78;" in v["ta"] and "M2C_FIELD(param_1, undefined4 **, 0x88)" in v["tar"]


def test_refused():
    # the draft already subtracts (m2c and Ghidra spellings), the game has no adjustment, 'add' entries, float lists
    assert run(SRC.replace("(param_1 + 0x8C)", "(param_1 - 0x78)"), GAME) == {}
    assert run(SRC.replace("(param_1 + 0x8C)", "(param_1 + -0x78)"), GAME) == {}
    assert run(SRC, ["push {r4, lr}", "mov r4, r0", "bl #0x100"]) == {}
    assert run(SRC, ["add r4, r0, #0x24", "ldr r0, [r4]"]) == {}
    assert run(SRC.replace("(u8 *param_1)", "(f32 x, u8 *param_1)"), ["sub r4, r1, #0x24"]) == {}
    assert run(SRC.replace("//! X:0x00000010 sub_X_00000010", ""), GAME) == {}


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f(); print("ok", n)
