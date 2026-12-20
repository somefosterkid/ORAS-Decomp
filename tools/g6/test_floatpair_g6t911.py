"""tests for floatpair.py (g6t911): pair locals split into two floats; other wide locals left alone."""
import importlib.util
from pathlib import Path

_s = importlib.util.spec_from_file_location("floatpair", Path(__file__).resolve().parent / "floatpair.py")
F = importlib.util.module_from_spec(_s)
_s.loader.exec_module(F)

HEAD = "typedef unsigned long long ulonglong; typedef unsigned long long undefined8;\n"


def test_pair_split():
    t = HEAD + ("void f(float *p) {\n  float fVar1;\n  undefined8 uVar2;\n"
                "  uVar2 = ((ulonglong)(0x41900000U) << 32 | (ulonglong)(u32)(0x41100000U));\n"
                "  fVar1 = (float)((ulonglong)uVar2 >> 0x20);\n  p[0] = (float)uVar2 + fVar1;\n}\n")
    new, n = F.split(t)
    assert n == 1
    assert "float uVar2_lo; float uVar2_hi;" in new
    assert "uVar2_hi = 18.0f; uVar2_lo = 9.0f;" in new
    assert "fVar1 = uVar2_hi;" in new and "p[0] = uVar2_lo + fVar1;" in new
    assert "ulonglong)uVar2" not in new


def test_float_exprs_and_zero():
    t = HEAD + ("void f(float *p, float fStack_b0, float fStack_dc) {\n  undefined8 uVar19;\n  undefined8 uVar22;\n"
                "  uVar22 = 0;\n  uVar19 = ((ulonglong)(fStack_b0 - fStack_dc) << 32 | (ulonglong)(u32)(fStack_b0));\n"
                "  p[1] = (float)uVar19 * (float)uVar22;\n}\n")
    new, n = F.split(t)
    assert n == 2
    assert "uVar19_lo = fStack_b0;" in new and "uVar22_lo = 0.0f;" in new
    assert "uVar19_hi" not in new          # never read: no high lane


def test_refused_uses():
    for use in ("  g(uVar2);\n", "  p = &uVar2;\n", "  uVar2 = uVar2 + 1;\n", "  uVar2 = sub_1();\n"):
        t = HEAD + "void f(void) {\n  undefined8 uVar2;\n  float x = (float)uVar2;\n" + use + "}\n"
        assert F.split(t)[1] == 0, use


def test_int_word_refused():
    t = HEAD + ("void f(int iVar1, float *p) {\n  undefined8 uVar2;\n"
                "  uVar2 = ((ulonglong)(iVar1) << 32 | (ulonglong)(u32)(iVar1));\n  p[0] = (float)uVar2;\n}\n")
    assert F.split(t)[1] == 0


def test_bits_helper_once():
    t = HEAD + ("static inline int G6_fbits(float x) { return *(int *)&x; }\n"
                "void f(int *p, float fVar1) {\n  undefined8 uVar2;\n  uVar2 = (ulonglong)(uint)fVar1;\n"
                "  p[0] = (int)uVar2;\n}\n")
    new, n = F.split(t)
    assert n == 1 and new.count("inline int G6_fbits") == 1 and "p[0] = G6_fbits(uVar2_lo);" in new


def test_flit():
    assert F.flit(0x3F800000) == "1.0f" and F.flit(0x3DCCCCCD) == "0.1f" and F.flit(0x7F800000) is None


def test_draftrules_variant():
    import sys
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import draftrules
    t = HEAD + ("void f(float *p) {\n  undefined8 uVar2;\n"
                "  uVar2 = ((ulonglong)(0x41900000U) << 32 | (ulonglong)(u32)(0x41100000U));\n"
                "  p[0] = (float)uVar2 + (float)((ulonglong)uVar2 >> 0x20);\n}\n")
    assert "floatpair" in draftrules.fired(t)
    assert any("uVar2_hi" in v for _, v in draftrules.variants(t))


if __name__ == "__main__":
    for _k, _f in sorted(globals().items()):
        if _k.startswith("test_"):
            _f()
    print("test_floatpair_g6t911 ok")
