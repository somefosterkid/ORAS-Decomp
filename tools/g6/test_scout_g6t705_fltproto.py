"""tests of scout_g6t705_fltproto (run: python3 -I tools/g6/test_scout_g6t705_fltproto.py)"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
spec = importlib.util.spec_from_file_location("scout_g6t705_fltproto", HERE / "scout_g6t705_fltproto.py")
fp = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fp)

SRC = """#include "types.h"
extern "C" s32 sub_DllX_00000238(...);
extern "C" f32 sub_DllX_00000A18(s32);
extern "C" s32 sub_DllX_00000300(...);
//! DllX:0x00001000 f
void f(u8 *arg0, s32 arg2) {
    f32 temp_s0;
    temp_s0 = M2C_FIELD(arg0, f32 *, 0x10);
    sub_DllX_00000238(arg0 + 0x20, M2C_FIELD(arg0, f32 *, 0x1B4), 3);
    sub_DllX_00000238(M2C_FIELD(arg0, u8 **, 0x38), sub_DllX_00000A18(arg2) * -0.125f, arg2);
    sub_DllX_00000300(arg0, arg2);
}
"""


def main():
    f = lambda e: fp.is_float(e, {"temp_s0", "fVar1"}, {"sub_DllX_00000A18"})
    for e in ("1.5f", "-0.125f", "temp_s0", "(f32) x", "temp_s0 * 30.0f", "((f32) (a * b) * 7.5f) + (temp_s0 * 30.0f)",
              "M2C_FIELD(arg0, f32 *, 0x1B4)", "sub_DllX_00000A18(arg2) - 1.0f", "*(float *)(p + 4)", "fVar1", "1e-3f",
              "(M2C_FIELD(a, f32 *, 0) * M2C_FIELD(b, f32 *, 0)) + temp_s0"):
        assert f(e), e
    for e in ("1", "0x1f", "x", "temp_s0 * 2.0", "1.5", "M2C_FIELD(arg0, s32 *, 0x1B4)", "M2C_FIELD(M2C_FIELD(a, f32 *, 0), s32 *, 4)",
              "sub_DllX_00000300(temp_s0)", "temp_s0 < 1.0f", "(s32) temp_s0", "&temp_s0", "x + 1", "p->m_4", "3f",
              "temp_s0 == 0.0f ? 1 : 2"):
        assert not f(e), e
    v = dict(fp.variants(SRC))
    line = 'extern "C" s32 sub_DllX_00000238(void *a0, f32 a1, s32 a2); // protovar: shared header include/DllX/sub_DllX_00000238.h'
    assert line in v["fpm"].split("\n"), v["fpm"]
    assert 'extern "C" s32 sub_DllX_00000300(...);' in v["fpm"]          # no float slot: left alone
    assert v["fpm"].count("\n") == SRC.count("\n")                        # one line edited, calls untouched
    # a slot that is float at one call and int at another, or calls of different arity: the callee stays (...)
    assert fp.variants(SRC.replace("M2C_FIELD(arg0, f32 *, 0x1B4), 3", "arg2, 3")) == []
    assert fp.variants(SRC.replace(", arg2);\n    sub_DllX_00000300", ");\n    sub_DllX_00000300")) == []
    # a double literal keeps the argument a double: not our case
    assert fp.variants(SRC.replace("-0.125f", "-0.125")) == []
    # a Ghidra draft spells the type float
    g = SRC.replace("f32", "float")
    assert "float a1" in dict(fp.variants(g))["fpm"]
    assert fp.variants(SRC.replace("(...)", "(void *, f32, s32)")) == []
    print("test_scout_g6t705_fltproto: ok")


if __name__ == "__main__":
    main()
