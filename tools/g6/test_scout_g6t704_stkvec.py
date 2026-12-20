"""tests of scout_g6t704_stkvec: accepted and refused stack Vec3 objects.  python3 -I tools/g6/test_scout_g6t704_stkvec.py"""
import importlib.util
from pathlib import Path

spec = importlib.util.spec_from_file_location("stkvec", Path(__file__).resolve().parent / "scout_g6t704_stkvec.py")
sv = importlib.util.module_from_spec(spec)
spec.loader.exec_module(sv)

sv.game_has_set = lambda where: True          # the game evidence is tested apart (test_set_needs_game_site)
HEAD = '//! X:0x0 f\n#include "types.h"\nextern "C" void g(...);\nextern "C" void f(u8 *arg0) {\n'
F = "    M2C_FIELD(&%s, f32 *, %s) = %s;\n"


def run(decls, body):
    return dict(sv.variants(HEAD + decls + "    s32 *temp_r0_2;\n    f32 q;\n" + body + "}\n"))


def test_table_alias_neighbour_pointer():
    v = run("    s32 sp40;\n    s32 sp4C;\n",
            F % ("sp40", "0", "0.0f") + F % ("sp40", "4", "0.0f") + F % ("sp40", "8", "296.0f")
            + F % ("sp4C", "0", "0.0f") + F % ("sp4C", "4", "1.0f") + F % ("sp4C", "8", "q")
            + "    temp_r0_2 = &sp40 + 0x18;\n" + F % ("sp40", "0x18", "0.0f")
            + "    M2C_FIELD(temp_r0_2, f32 *, 4) = 0.0f;\n    M2C_FIELD(temp_r0_2, f32 *, 8) = -100.0f;\n"
            + "    g(&sp40, &sp40 + 0x18, temp_r0_2, &sp4C);\n    q = M2C_FIELD(&sp40, f32 *, 0x10);\n")
    t = v["sv"]
    assert "    Vec3 sp40[3];\n" in t and "sp4C" not in t and "temp_r0_2" not in t, t
    assert "    sp40[0].Set(0.0f, 0.0f, 296.0f);\n    sp40[1].Set(0.0f, 1.0f, q);\n    sp40[2].Set(0.0f, 0.0f, -100.0f);\n" in t
    assert "g((s32 *)&sp40[0], (s32 *)&sp40[2], (s32 *)&sp40[2], (s32 *)&sp40[1]);" in t, t
    assert "q = sp40[1].y;" in t and '#include "Vec3.h"' in t
    m = v["svm"]
    assert "    sp40[1].x = 0.0f;\n    sp40[1].y = 1.0f;\n    sp40[1].z = q;\n" in m and ".Set(" not in m


def test_single_vec3_bare_float_word_and_int_bits():
    v = run("    f32 sp10;\n", "    sp10 = 1.0f;\n" + F % ("sp10", "4", "2.0f") + F % ("sp10", "8", "3.0f")
            + "    g(&sp10);\n    q = sp10;\n")
    assert "    Vec3 sp10;\n" in v["sv"] and "sp10.Set(1.0f, 2.0f, 3.0f);" in v["sv"]
    assert "g((f32 *)&sp10);" in v["sv"] and "q = sp10.x;" in v["sv"]
    v = run("    s32 sp10;\n", "    sp10 = 0x3F800000;\n" + F % ("sp10", "4", "2.0f")
            + "    M2C_FIELD(&sp10, s32 *, 8) = 0;\n    g(&sp10);\n")
    assert "sp10.Set(1.0f, 2.0f, 0.0f);" in v["sv"], v
    assert sv._flit("0xBF800000") == "(-1.0f)" and sv._flit("7") is None


def test_first_word_int_load():
    v = run("    M2C_UNK32 spB0;\n", "    M2C_FIELD(&spB0, M2C_UNK32 *, 0) = *(s32 *)(arg0 + (q * 4));\n"
            + F % ("spB0", "4", "(f32) *(f32 *)((q * 4) + 0x30 + arg0)") + F % ("spB0", "8", "2.0f") + "    g(&spB0);\n")
    assert "spB0.Set(*(f32 *)(arg0 + (q * 4)), (f32) *(f32 *)((q * 4) + 0x30 + arg0), 2.0f);" in v["sv"], v
    v = run("    s32 sp10;\n", "    sp10 = (s32) M2C_FIELD(arg0, s32 *, 0x48);\n" + F % ("sp10", "4", "2.0f")
            + F % ("sp10", "8", "3.0f") + "    g(&sp10);\n")
    assert "sp10.Set(M2C_FIELD(arg0, f32 *, 0x48), 2.0f, 3.0f);" in v["sv"], v
    assert sv._fload("*(s32 *)(a) + *(s32 *)(b)") is None and sv._fload("M2C_FIELD(a, s32 *, 4) + 1") is None
    assert sv._fload("*(s16 *)(a)") is None and sv._fload("(s32) q") is None


def test_set_needs_game_site():
    old, sv.game_has_set = sv.game_has_set, lambda where: False
    try:
        v = run("    s32 sp10;\n", trip() + "    g(&sp10);\n")
    finally:
        sv.game_has_set = old
    assert list(v) == ["svm"] and ".Set(" not in v["svm"] and "sp10.z = 3.0f;" in v["svm"]


def trip(nm="sp10"):
    return F % (nm, "0", "1.0f") + F % (nm, "4", "2.0f") + F % (nm, "8", "3.0f")


def test_refused():
    d = "    s32 sp10;\n"
    assert not run(d, trip() + "    g(sp10);\n")                                   # the int word read by name
    assert not run(d, trip() + "    M2C_FIELD(&sp10, s32 *, 4) = 5;\n")             # a non-float access
    assert not run(d, trip() + "    q = M2C_FIELD(&sp10, f32 *, 0xC);\n")           # past the object
    assert not run(d, F % ("sp10", "0", "1.0f") + "    g(0);\n" + F % ("sp10", "4", "2.0f") + F % ("sp10", "8", "3.0f"))
    assert not run(d, F % ("sp10", "0", "h(q)") + F % ("sp10", "4", "2.0f") + F % ("sp10", "8", "3.0f"))    # a call
    assert not run(d, F % ("sp10", "0", "1.0f") + F % ("sp10", "4", "M2C_FIELD(&sp10, f32 *, 0)") + F % ("sp10", "8", "3.0f"))
    assert not run(d, "    sp10 = 7;\n" + F % ("sp10", "4", "2.0f") + F % ("sp10", "8", "3.0f"))   # 7 is no float
    assert not run(d + "    s32 sp14;\n", trip() + "    sp14 = 3;\n")              # an int neighbour inside the object
    assert not run("    s32 sp10[4];\n", trip())                                    # already an array
    assert not run(d, F % ("sp10", "0", "1.0f") + F % ("sp10", "8", "2.0f") + F % ("sp10", "4", "3.0f"))    # order


def test_two_objects_and_untouched_rest():
    v = run("    s32 sp10;\n    s32 sp30;\n    s32 sp50;\n", trip("sp10") + "    g(&sp10);\n" + trip("sp30")
            + "    g(&sp30);\n    sp50 = 3;\n    g(&sp50);\n")
    t = v["sv"]
    assert "Vec3 sp10;" in t and "Vec3 sp30;" in t and "    s32 sp50;\n" in t and "    sp50 = 3;\n    g(&sp50);\n" in t
    assert t.count(".Set(") == 2 and t.count("{") == t.count("}")


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            n += 1
    print("ok", n, "tests")
