"""g6t980: meaning guard round 11 (source side): include/NwMath.h header inlines read as the body armcc inlines
(stores + the calls inside them), Vec3/Vec4 Set on a known receiver read as its component stores. Mutants stay
'differ'. Synthetic source only (no game bytes).

  python3 -I tools/g6/test_guardfalse11_g6t980.py
"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))


def load(name):
    spec = importlib.util.spec_from_file_location(name, str(HERE / (name + ".py")))
    m = importlib.util.module_from_spec(spec)
    sys.modules[name] = m
    spec.loader.exec_module(m)
    return m


me = load("meaning")
W = "0x00483224"
HEAD = '#include "types.h"\n#include "NwMath.h"\n#include <math.h>\n//! 0x00483224 sub_main_00483224\n'
SIG = 'extern "C" void sub_main_003F0A18(Mtx33f *o, const Vec3 *d, const Vec3 *u);\n' \
      'extern "C" void sub_main_00483224(Unk_LookAtCam *cam)\n{\n'
TAIL = '    Mtx33f rot;\n    sub_main_003F0A18(&rot, &dir, &cam->m_up84);\n    cam->m_view94.m[0][0] = rot.m[0][0];\n}\n'
SPELLED = HEAD + SIG + '''    Vec3 dir;
    dir.x = cam->m_target78.x - cam->m_pos6C.x;
    dir.y = cam->m_target78.y - cam->m_pos6C.y;
    dir.z = cam->m_target78.z - cam->m_pos6C.z;
    f32 x = dir.x;
    f32 y = dir.y;
    f32 z = dir.z;
    f32 inv = 1.0f / sqrtf(x * x + y * y + z * z);
    dir.x = x * inv;
    dir.y = y * inv;
    dir.z = z * inv;
''' + TAIL
INLINE = HEAD + SIG + '''    Vec3 dir;
    dir.x = cam->m_target78.x - cam->m_pos6C.x;
    dir.y = cam->m_target78.y - cam->m_pos6C.y;
    dir.z = cam->m_target78.z - cam->m_pos6C.z;
    nw::math::VEC3Normalize(&dir, &dir);
''' + TAIL
SETV = HEAD + SIG + '''    Vec3 dir;
    dir.Set(cam->m_target78.x - cam->m_pos6C.x, cam->m_target78.y - cam->m_pos6C.y, cam->m_target78.z - cam->m_pos6C.z);
    nw::math::VEC3Normalize(&dir, &dir);
''' + TAIL


def cmp(a, b):
    me._CACHE.clear()
    return me.compare(a, b, W)


def test_inline_same():
    assert cmp(SPELLED, INLINE)[0] == "same", cmp(SPELLED, INLINE)
    assert cmp(SPELLED, SETV)[0] == "same", cmp(SPELLED, SETV)


def test_mutants_differ():
    dropped = INLINE.replace("    nw::math::VEC3Normalize(&dir, &dir);\n", "")
    assert cmp(SPELLED, dropped)[0] == "differ"
    other = INLINE.replace("VEC3Normalize(&dir, &dir)", "VEC3Normalize(&cam->m_up84, &dir)")
    assert cmp(SPELLED, other)[0] == "differ"
    noroot = INLINE.replace("nw::math::VEC3Normalize(&dir, &dir);", "f32 l = nw::math::VEC3SquareLen(&dir); dir.x = dir.x * l; dir.y = dir.y * l; dir.z = dir.z * l;")
    assert cmp(SPELLED, noroot)[0] == "differ"
    unk = SETV.replace("Vec3 dir;", "Unk_Thing dir;")      # not a known Vec3: Set stays a call
    assert cmp(SPELLED, unk)[0] == "differ"
    two = SETV.replace("dir.Set(cam->m_target78.x - cam->m_pos6C.x, ", "dir.Set(")     # 2 args: not a Vec3 setter
    assert cmp(SPELLED, two)[0] == "differ"


def test_expr_inline():
    t = "void f(Vec3 *p, f32 *o)\n{\n    *o = nw::math::VEC3Len(p);\n}\n"
    e = me.expand_nwmath(t)
    assert "sqrtf" in e and "p->x * p->x" in e and "VEC3Len" not in e, e
    t2 = "void f(Vec3 *p, f32 *o)\n{\n    *o = nw::math::VEC3Dist(p, p);\n}\n"
    assert "VEC3SquareDist" not in me.expand_nwmath(t2) or "VEC3Dist" not in me.expand_nwmath(t2)


def test_safe_normalize_kept_as_call():
    tab = me.nw_inlines()
    assert "VEC3SafeNormalize" not in tab and "VEC3Normalize" in tab and tab["FSqrt"][2] == "sqrtf(x)"


def test_set_pointer_and_member():
    t = "void f(Vec3 *p)\n{\n    p->Set(1.0f, 2.0f, 3.0f);\n}\n"
    assert "p->x = 1.0f;" in me.expand_set(t) and "p->z = 3.0f;" in me.expand_set(t)
    t = "void f(Unk *p)\n{\n    p->Set(1.0f, 2.0f, 3.0f);\n}\n"
    assert me.expand_set(t) == t


def test_vstm_mov_sp_local():
    """game side: 'mov r0, sp; vstmia r0, {s0-s2}' (an armlink-inlined Vec3::Set on a stack Vec3) writes a local; the same through
    a copy of a member base ('mov r0, r4') or 'add r0, r4, #0x10' still counts three member stores"""
    gm = load("gamemeaning")
    VST3 = 0xEC800A03                           # vstmia r0, {s0-s2}
    assert sum(gm._vstm_stores([0xE1A0000D, VST3]).values()) == 0                       # mov r0, sp
    assert sum(gm._vstm_stores([0xE1A0100D, 0xE1A00001, VST3]).values()) == 0           # mov r1, sp; mov r0, r1
    assert sum(gm._vstm_stores([0xE1A00004, VST3]).values()) == 3                       # mov r0, r4
    st = gm._vstm_stores([0xE2840010, 0xE1A00000 | 0, VST3])                            # add r0, r4, #16; mov r0, r0
    assert sorted(k[1] for k in st) == [16, 20, 24], st
    st = gm._vstm_stores([0xE1A0000D, 0xE2840010, VST3])                                # mov r0, sp then r0 = r4 + 16
    assert sorted(k[1] for k in st) == [16, 20, 24], st


if __name__ == "__main__":
    n = 0
    for k, f in sorted(globals().items()):
        if k.startswith("test_") and callable(f):
            f()
            n += 1
    print("ok %d tests" % n)
