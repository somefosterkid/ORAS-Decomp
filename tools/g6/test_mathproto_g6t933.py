"""g6t933: mathproto typed float-math prototypes at draft call sites."""
import importlib.util
from pathlib import Path
_s = importlib.util.spec_from_file_location("mathproto", str(Path(__file__).resolve().parent / "mathproto.py"))
v = importlib.util.module_from_spec(_s)
_s.loader.exec_module(v)

SRC = """#include "types.h"
extern "C" s32 sub_main_002DB22C(Mtx34 *, s32 *, f32);
extern "C" s32 sub_main_00195BF8(...);
extern "C" void f(u8 *arg0) {
    Mtx34 sp60;
    s32 spC8;
    s32 sp0;
    M2C_FIELD(&spC8, Vec3 *, 0).Set(0.0f, 1.0f, 0.0f);
    sub_main_002DB22C(&sp60, &spC8, 1.0f);
    sub_main_00195BF8(&sp60, &sp60);
    sp0 = 1;
}
"""


def test_typed_and_retyped():
    t, done = v.rewrite(SRC)
    assert done == ["~MTX34RotAxis"]
    assert 'extern "C" void sub_main_002DB22C(Mtx34 *, const Vec3 *, f32);' in t
    assert "    Vec3 spC8;" in t
    assert '#include "MathTypes.h"' in t


def test_wrong_arity_left_alone():
    t, _ = v.rewrite(SRC)
    assert 'extern "C" s32 sub_main_00195BF8(...);' in t
    assert "sub_main_00195BF8(&sp60, &sp60);" in t


def test_scalar_with_other_uses_is_cast_not_retyped():
    src = SRC.replace("&spC8, 1.0f", "&sp0, 1.0f")
    t, _ = v.rewrite(src)
    assert "    s32 sp0;" in t
    assert "&sp0, 1.0f" in t
    t, _ = v.rewrite(src, cast=True)
    assert "(Vec3 *)(&sp0)" in t


def test_cro_form_keeps_linkage():
    src = "#include \"types.h\"\nu32 sub_00164584();\nvoid g(f32 *a, f32 *b) { sub_00164584(a, b, 2.0f); }\n"
    t, done = v.rewrite(src)
    assert "void sub_00164584(f32 *, f32 *, f32);" in t and 'extern "C" void sub_00164584' not in t


def test_local_passed_to_other_callee_not_retyped():
    src = SRC.replace("    sp0 = 1;\n", "    sub_main_004CBDD4(&spC8);\n")
    t, _ = v.rewrite(src)
    assert "    s32 spC8;" in t


if __name__ == "__main__":
    import os, sys
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import runtests
    runtests.main()
