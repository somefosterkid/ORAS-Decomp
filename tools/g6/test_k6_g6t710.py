"""tests for k6_g6t710 (python3 -I tools/g6/test_k6_g6t710.py)"""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("k6_g6t710", str(Path(__file__).resolve().parent / "k6_g6t710.py"))
k6 = importlib.util.module_from_spec(spec)
spec.loader.exec_module(k6)

HEAD = '#include "types.h"\nvoid f(int param_1, undefined4 *param_2, undefined4 *p3, byte *b1, byte *b2, int **pp, int **qq)\n{\n'


def labels(t):
    return dict(k6.variants(t))


def test_copy():
    t = HEAD + "  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar3 + 0x34);\n  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar3 + 0x38);\n}\n"
    v = labels(t)
    assert "*(Unk_Words<2> *)(param_1 + 0x80) = *(Unk_Words<2> *)(iVar3 + 0x34);" in v["pw0"]
    assert '#include "Unk_Words.h"' in v["pw0"]
    assert "*(u64 *)(param_1 + 0x80) = *(u64 *)(iVar3 + 0x34);" in v["pq0"]
    t = HEAD + "  *param_2 = *p3;\n  param_2[1] = p3[1];\n  param_2[2] = p3[2];\n}\n"
    v = labels(t)
    assert "*(Unk_Words<3> *)param_2 = *(Unk_Words<3> *)p3;" in v["pw0"] and "pq0" not in v
    # refused: byte elements, pointer elements, non-consecutive offsets, overlapping same-base run
    for body in ("  b1[4] = b2[4];\n  b1[5] = b2[5];\n", "  pp[0] = qq[0];\n  pp[1] = qq[1];\n",
                 "  param_2[1] = p3[1];\n  param_2[3] = p3[3];\n", "  param_2[1] = param_2[0];\n  param_2[2] = param_2[1];\n",
                 "  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(x + 4);\n  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(y + 8);\n"):
        assert not k6.v_copy(HEAD + body + "}\n"), body


def test_relay():
    body = "  undefined4 uVar1;\n  undefined4 uVar2;\n  uVar1 = p3[1];\n  uVar2 = p3[2];\n  *param_2 = *p3;\n"
    t = HEAD + body.replace("  *param_2 = *p3;\n", "  uVar3 = *p3;\n  *param_2 = uVar3;\n  param_2[1] = uVar1;\n  param_2[2] = uVar2;\n") + "}\n"
    v = labels(t)
    assert "  *param_2 = *p3;\n  param_2[1] = p3[1];\n  param_2[2] = p3[2];\n" in v["tr"]
    assert "*(Unk_Words<3> *)param_2 = *(Unk_Words<3> *)p3;" in v["pw0"]
    # refused: the temp is read again later; a store between that is not part of the copy
    assert k6.relay(t.replace("}\n", "  g(uVar1);\n}\n")) is None
    assert k6.relay(HEAD + "  a = p3[0];\n  b = p3[1];\n  param_2[0] = a;\n  *b1 = 1;\n  param_2[1] = b;\n}\n") is None


def test_topbit():
    t = HEAD + "  if ((uVar1 != 5) && ((int)uVar1 < 0)) {\n  }\n  if (-1 < (int)x) {}\n  if ((y & 0x80000000) != 0) {}\n  if ((int)z < 0x10) {}\n}\n"
    v = labels(t)
    assert "((s32)(uVar1 & 0x80000000) < 0)" in v["tb0b"] and "(s32)(x & 0x80000000) >= 0" in v["tb1b"]
    assert "(s32)(y & 0x80000000) < 0" in v["tb2b"] and "tb3b" not in v and "tba" not in v


def test_clamp():
    t = HEAD + "  if (0x1f < param_1) {\n    param_1 = 0x1f;\n  }\n  if (fv >= 1.0f) {\n    fv = 1.0f;\n  }\n  if (a < b) {\n    c = b;\n  }\n  if (a < 3) {\n    a = 3;\n  }\n  else {\n  }\n}\n"
    v = labels(t)
    assert "param_1 = (0x1f < param_1) ? 0x1f : param_1;" in v["cq"]
    assert "fv = (fv >= 1.0f) ? 1.0f : fv;" in v["cq"]
    assert "if (a < b) {" in v["cq"] and "if (a < 3) {" in v["cq"]
    assert "param_1 = k6_clamp0(param_1, 0x1f);" in v["ch"] and "{ if (k < v) v = k; return v; }" in v["ch"]
    assert "fv = k6_clamp1(fv, 1.0f);" in v["ch"] and "{ if (v >= k) v = k; return v; }" in v["ch"]


def test_float():
    assert k6.float_text(0x3f800000) == "1.0f" and k6.float_text(0xbf000000) == "-0.5f"
    assert k6.float_text(0xe3500002) is None and k6.float_text(0x00000001) is None
    t = HEAD + "  *(undefined4 *)(param_1 + 4) = 0;\n  *(undefined4 *)(param_1 + 8) = 0x3f800000;\n  *(undefined4 *)(param_1 + 0x20) = 0xe3500002;\n  *(undefined4 *)(param_1 + 0x30) = 0;\n}\n"
    v = labels(t)
    assert "*(float *)(param_1 + 8) = 1.0f;" in v["fc"] and "= 0xe3500002;" in v["fc"]
    assert "*(float *)(param_1 + 4) = 0.0f;" in v["fcz"] and "*(undefined4 *)(param_1 + 0x30) = 0;" in v["fcz"]


if __name__ == "__main__":
    for n, f in sorted(globals().items()):
        if n.startswith("test_"):
            f()
            print("ok", n)
