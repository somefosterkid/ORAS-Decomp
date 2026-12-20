"""g6t1031: softfp callees (softfp_scout.add_softfp_callees / core_float_reads) and game-sized array records
(stackagg.from_array grown to the game callee's reach)."""
import importlib.util
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))


def _load(name, file):
    sp = importlib.util.spec_from_file_location(name, HERE / file)
    m = importlib.util.module_from_spec(sp)
    sp.loader.exec_module(m)
    return m


s = _load("softfp_scout_t", "softfp_scout.py")
sa = _load("stackagg_t1031", "stackagg.py")


def test_core_float_reads():
    assert s.core_float_reads(["push {r4, lr}", "vmov s16, r1", "bl #0x10"]) == ["vmov s16, r1"]
    # r1 rewritten first: the vmov moves a computed value, not the argument
    assert s.core_float_reads(["push {r4, lr}", "ldr r1, [r0]", "vmov s0, r1"]) == []
    assert s.core_float_reads(["bl #0x10", "vmov s0, r0"]) == []           # after a call r0 is a result
    assert s.core_float_reads(["vmov d8, r2, r3"]) == ["vmov d8, r2, r3"]
    assert s.core_float_reads(["vmov r0, s0"]) == []                       # the other direction


def test_stack_record_by_value():
    # 0x004E00E4: a float record passed by value on the caller stack, read with add + vldmia
    pro = ["push {r4, lr}", "sub sp, sp, #0x10", "add r4, sp, #0x18", "vldmia r4, {s4, s5, s6}"]
    assert s.stack_float_reads(pro) == ["add r4, sp, #0x18; vldmia r4, {s4, s5, s6}"]
    assert s.stack_float_reads(["push {r4, lr}", "sub sp, sp, #0x10", "add r4, sp, #8", "vldmia r4, {s4}"]) == []


SRC = """//! DllX:0x00000100 sub_DllX_00000100
#include "types.h"
extern "C" void sub_DllX_00000200(u8 *a, s32 b, f32 t);
extern "C" void sub_DllX_00000300(u8 *a, f32 *t);
extern "C" void sub_DllX_00000400(u8 *a, f32 t);
extern "C" void sub_DllX_00000100(u8 *a, f32 t) {
    sub_DllX_00000200(a, 1, t); sub_DllX_00000300(a, &t); sub_DllX_00000400(a, t);
}
"""


def test_add_softfp_callees():
    ev = {"sub_DllX_00000200": ("DllX:0x00000200", "vmov s0, r2"), "sub_DllX_00000300": ("DllX:0x00000300", "vmov s0, r1"),
          "sub_DllX_00000100": ("DllX:0x00000100", "vmov s0, r1")}
    out, names = s.add_softfp_callees(SRC, lambda n: ev.get(n, (None, None)))
    assert names == ["sub_DllX_00000200"], names                    # float* param: no float passes; no evidence: left
    assert '//softfp-evidence: 0x00000200 reads its float argument' in out
    assert 'extern "C" __softfp void sub_DllX_00000200(u8 *a, s32 b, f32 t);' in out
    assert 'extern "C" void sub_DllX_00000400(u8 *a, f32 t);' in out
    assert 'extern "C" void sub_DllX_00000100(u8 *a, f32 t) {' in out  # the draft's own function: add_softfp's job
    again, n2 = s.add_softfp_callees(out, lambda n: ev.get(n, (None, None)))
    assert n2 == [] and again == out                                # idempotent


ASRC = """//! 0x00100000 sub_00100000
#include "types.h"
extern "C" void sub_00200000(s32 *, s32);
extern "C" void sub_00100000(s32 arg0) {
    s32 sp4[4];
    sp4[0] = 0;
    M2C_FIELD(sp4, f32 *, 0x8) = 1.0f;
    sub_00200000(sp4, arg0);
}
"""


def test_arg_index():
    b = "f(a, g(x, y), sp4, z);"
    assert sa._arg_index(b, b.index("sp4")) == 2
    assert sa._arg_index(b, b.index("y")) == 1
    assert sa._arg_index("x = sp4;", 4) == -1


def test_array_grows_to_game_reach():
    inc = Path(tempfile.mkdtemp())
    sa._EXT[("0x00200000", 0)] = 0x18
    t, h = sa.from_array(ASRC, inc=inc)
    assert list(h) == ["Unk_Rec24_00200000.h"], h
    hd = h["Unk_Rec24_00200000.h"]
    assert "u32 m_10;" in hd and "u32 m_14;" in hd and "f32 m_8;" in hd, hd
    assert "Unk_Rec24_00200000 rec_4;" in t


def test_array_short_refused():
    inc = Path(tempfile.mkdtemp())
    sa._EXT[("0x00200000", 0)] = 0x40                       # 12 unnamed words: more than the array itself
    why = []
    assert sa.from_array(ASRC, inc=inc, why=why) == (ASRC, {})
    assert why and why[0][1] == "short", why
    sa._EXT[("0x00200000", 0)] = 0x18                       # another local sits where the game record goes on
    over = ASRC.replace("    s32 sp4[4];\n", "    s32 sp4[4];\n    s32 sp14;\n")
    assert sa.from_array(over, inc=inc) == (over, {})


def test_array_reach_not_larger():
    inc = Path(tempfile.mkdtemp())
    sa._EXT[("0x00200000", 0)] = 0x8                        # the callee reads less: the draft's array size stands
    t, h = sa.from_array(ASRC, inc=inc)
    assert list(h) == ["Unk_Rec16_00200000.h"], h


WSRC = """//! 0x00100000 sub_00100000
#include "types.h"
#include "R.h"
extern "C" void sub_00100000(R *dst, R *src) {
    R tmp;
    tmp.c = src->c;
    tmp.a = src->a;
    tmp.b = src->b;
    dst->a = tmp.a;
    dst->b = tmp.b;
    dst->a = -tmp.a;
}
"""


def test_wholecopy():
    inc = Path(tempfile.mkdtemp())
    (inc / "R.h").write_text("struct R {\n    s32 a;\n    f32 b;\n    u8 *c;\n};\n")
    t, n = sa.wholecopy(WSRC, inc=inc)
    assert n == 1 and "    tmp = *src;\n" in t, t
    assert "dst->a = tmp.a;\n    dst->b = tmp.b;" in t            # two of three fields: not the whole record
    assert "-tmp.a" in t
    # a field array or a member function: not a plain record, left alone
    inc2 = Path(tempfile.mkdtemp())
    (inc2 / "R.h").write_text("struct R {\n    s32 a;\n    f32 b;\n    u8 c[4];\n};\n")
    assert sa.wholecopy(WSRC, inc=inc2) == (WSRC, 0)
    # the other side is another type: no assignment between them
    other = WSRC.replace("R *src", "S *src")
    assert sa.wholecopy(other, inc=inc) == (other, 0)


RSRC = """//! 0x00300000 sub_main_00300000
#include "types.h"
extern "C" void sub_main_00200000(u8 *, f32, f32);
extern "C" void sub_main_00300000(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    sub_main_00200000(arg0, M2C_FIELD(&arg4, f32 *, 0), M2C_FIELD(&arg4, f32 *, 4));
}
"""


def test_stack_records_and_softrec():
    pro = ["push {r4, lr}", "sub sp, sp, #0x10", "add r2, sp, #0x18", "vldmia r2, {s0, s1}"]
    assert s.stack_records(pro) == [(0, 2)]
    out = s.add_softrec(RSRC, "0x00300000", 0, 2, "add r2, sp, #0x18; vldmia r2, {s0, s1}")
    assert '#include "main/Vec2.h"' in out
    assert '__softfp void sub_main_00300000(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, nw::lyt::Vec2 arg4) {' in out, out
    assert "sub_main_00200000(arg0, arg4.x, arg4.y);" in out
    assert "//softfp-evidence: 0x00300000" in out
    # another use of the argument (its address handed on, a word read): not a by-value float record
    other = RSRC.replace("M2C_FIELD(&arg4, f32 *, 4)", "M2C_FIELD(&arg4, s32 *, 4)")
    assert s.add_softrec(other, "0x00300000", 0, 2, "x") is None
    assert s.add_softrec(RSRC, "0x00300000", 4, 2, "x") is None       # arg5 is not a parameter


if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
