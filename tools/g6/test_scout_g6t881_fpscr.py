"""tests for scout_g6t881_fpscr (loaded by path): folded and left-alone cases."""
import importlib.util, os, sys
HERE = os.path.dirname(os.path.abspath(__file__))
spec = importlib.util.spec_from_file_location("fps881", os.path.join(HERE, "scout_g6t881_fpscr.py"))
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)


def test_c_flag():
    t = "  uVar25 = fpscr & 0xfffffff | (uint)(0.0 <= dVar30) << 0x1d;\n  if (((u8)(u32)(uVar25 >> 0x1d))) {\n"
    new, n = m.fold(t)
    assert n == 1
    assert "if ((0.0 <= dVar30)) {" in new and "<< 0x1d" not in new and "uVar25 = fpscr & 0xfffffff;" in new


def test_gt_alias():
    t = ("  uVar7 = uVar7 & 0xfffffff | (uint)(fVar9 < 1.0f) << 0x1f |\n          (uint)(fVar9 == 1.0f) << 0x1e;\n"
         "  bVar2 = (byte)(uVar7 >> 0x18);\n"
         "  if (!(bool)(bVar2 >> 6 & 1) &&\n      (bool)(bVar2 >> 7) == (((fVar9) != (fVar9)) || ((1.0f) != (1.0f)))) {\n")
    new, n = m.fold(t)
    assert n == 1 and "if ((fVar9 > 1.0f)) {" in new


def test_le_alias_and_ge_word():
    t = ("  u = f & 0xfffffff | (uint)(a < b) << 0x1f | (uint)(a == b) << 0x1e;\n  bV = (byte)(u >> 0x18);\n"
         "  if ((bool)(bV >> 6 & 1) || bV >> 7 != ((byte)(g >> 0x1c) & 1)) x();\n"
         "  u = u & 0xfffffff | (uint)(c < d) << 0x1f;\n  if ((byte)(u >> 0x1f) == ((byte)(g >> 0x1c) & 1)) y();\n")
    new, n = m.fold(t)
    assert n == 2 and "if (!(a > b)) x();" in new and "if ((c >= d)) y();" in new


def test_nearest_definition_wins_and_missing_flag_is_zero():
    t = ("  u = f & 0xfffffff | (uint)(a <= b) << 0x1d;\n  u = u & 0xfffffff | (uint)(c == d) << 0x1e;\n"
         "  if (((u8)(u32)(u >> 0x1e))) x();\n  bV = (byte)(u >> 0x18);\n  k = (bool)(bV >> 5 & 1);\n")
    new, n = m.fold(t)
    assert n == 2 and "if ((c == d)) x();" in new and "k = 0;" in new


def test_left_alone():
    # a stale read with no earlier definition, and a draft with no flags word at all
    t = "  if (((u8)(u32)(fpscr >> 0x1d))) {\n  x = y & 0xfffffff;\n"
    assert m.fold(t) == (t, 0) and m.variants(t) == []
    # a use that precedes the only definition stays
    t2 = "  if (((u8)(u32)(u >> 0x1d))) a();\n  u = f & 0xfffffff | (uint)(p <= q) << 0x1d;\n"
    assert m.fold(t2) == (t2, 0)


if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_"):
            v(); print("ok", k)
