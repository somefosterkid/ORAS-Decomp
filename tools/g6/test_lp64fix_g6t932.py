"""tests for tools/g6/lp64fix.py (loaded by path)."""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("lp64fix", Path(__file__).resolve().parent / "lp64fix.py")
L = importlib.util.module_from_spec(spec)
spec.loader.exec_module(L)


def fx(s):
    return L.fix_line(s, {})


def test_r1_word_load_as_pointer():
    assert fx("f(a0, ((u8 *)*(u32 *)(d + 356) + 28));") == "f(a0, (*(u8 **)(d + 356) + 28));"
    assert fx("x = (u16 *)*(u32 *)a0->m_9c[2];") == "x = *(u16 **)a0->m_9c[2];"


def test_r2_integral_tail_only():
    assert fx("return *(u32 *)((u8 *)(*(u32 *)(a0 + 20) + (a1 << 2)));") == \
        "return *(u32 *)((u8 *)(*(u8 **)(a0 + 20) + (a1 << 2)));"
    for s in ("return (u8 *)(*(u32 *)(a0 + 20) < 3);", "return (u8 *)(*(u32 *)(a0 + 20) & 3);",
              "return (u8 *)(*(u32 *)(a0 + 20) << 2);"):
        assert fx(s) == s


def test_r3_function_pointer_load():
    assert fx("u32 v0 = ((u32 (*)(u32))(*(u32 *)(a1 + 76)))(a0);") == "u32 v0 = ((*(u32 (**)(u32))(a1 + 76)))(a0);"


def test_ghidra_words():
    assert fx("puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10);") == "puVar1 = (undefined4 *)(*(u8 **)(param_1 + 4) + 0x10);"
    assert fx("f = *(code **)(**(int **)(param_1 + 8) + 0xc);") == "f = *(code **)(*(u8 **)*(int **)(param_1 + 8) + 0xc);"
    assert fx("p = (int *)*(int *)(iVar2 + 8);") == "p = *(int **)(iVar2 + 8);"


def test_scaled_index():
    assert fx("p = (int *)(*(int *)(a + 4) + i * 4);") == "p = (int *)(*(u8 **)(a + 4) + i * 4);"
    s = "p = (int *)(*(int *)(a + 4) + *(int *)b);"
    assert fx(s) == "p = (int *)(*(u8 **)(a + 4) + *(int *)b);"


def test_r4_word_pointer_var():
    src = "int f(int *param_1)\n{\n  (**(code **)(*param_1 + 0x6c))(param_1);\n  u8 *b;\n  x = (int *)(*b + 4);\n}"
    out = L.fix_text(src, {})
    assert "(**(code **)(*(u8 **)param_1 + 0x6c))(param_1);" in out
    assert "x = (int *)(*b + 4);" in out      # b is a byte pointer: *b is a byte, not a pointer


def test_r5_word_pointer_index():
    src = "int f(int *param_1)\n{\n  *(undefined1 *)(param_1[100] + 0x4a7) = 1;\n  x = (int *)(param_1[2] < 3);\n}"
    out = L.fix_text(src, {})
    assert "*(undefined1 *)(((u8 **)param_1)[100] + 0x4a7) = 1;" in out
    assert "x = (int *)(param_1[2] < 3);" in out


def test_r6_word_pointer_deref():
    src = "int f(int *param_1, u8 *b)\n{\n  p = (undefined4 *)*param_1;\n  q = (int *)*b;\n}"
    out = L.fix_text(src, {})
    assert "p = *(undefined4 **)param_1;" in out
    assert "q = (int *)*b;" in out


def test_deref_operand():
    assert fx("f = *(code **)(*(int *)*puVar1 + 0x10);") == "f = *(code **)(*(u8 **)*puVar1 + 0x10);"


def test_untouched():
    for s in ("return *(u32 *)(a0 + 4);", "return (u8 *)a0 + 4;", "p = (u8 *)(a0 + a1);"):
        assert fx(s) == s


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
