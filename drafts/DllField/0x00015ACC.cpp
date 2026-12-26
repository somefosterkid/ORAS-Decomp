//@flags: fpreg
//! DllField:0x00015ACC sub_DllField_00015ACC
#include "types.h"
#include "Vec3.h"
#include "BBox3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "DllField/Unk_sub_DllField_00015ACC_Arg0.h"

class Unk_main_vtable_005E118C;

extern "C" s32 sub_DllField_00000998(Unk_main_vtable_005E118C *m, Vec3 *out);
extern "C" void sub_DllField_000009A0(s32, Unk_main_vtable_005E118C *m, Vec3 *out);
extern "C" void sub_DllField_000009A8(Mtx33f *out, const Mtx34 *rot);
extern "C" void sub_DllField_000009B0(Unk_main_vtable_005E118C *m, Vec3 *out);
extern "C" void sub_DllField_000009C0(BBox3 *box, Unk_main_vtable_005E118C *m);
extern "C" void sub_DllField_00091F5C(f32 *box, const f32 (*m)[4]);

// The game expands the fixed-index rotation inline (sine table at 005A2B48, 65536-wrap loops)
// and does not call a library rotation. The draft uses the library call as a placeholder.
extern "C" void sub_DllField_00015ACC(Unk_sub_DllField_00015ACC_Arg0 *self) {
    BBox3 box;
    Vec3 scale;
    Vec3 rotate;
    Mtx34 rot;
    Mtx34 world;
    Mtx33f r;
    Vec3 pos;
    Mtx33f sr;
    f32 sz;
    s32 r_ = sub_DllField_00000998(self->m_2C, &scale);
    { Unk_main_vtable_005E118C * *g_2c = &self->m_2C; sub_DllField_000009A0(r_, (*g_2c), &rotate);
    nw::math::MTX34RotXYZFIdxCopy(&rot, true, NW_MATH_RAD_TO_FIDX(rotate.x), NW_MATH_RAD_TO_FIDX(rotate.y), NW_MATH_RAD_TO_FIDX(rotate.z));
    const Mtx34 * arg1_1 = &rot;
    sub_DllField_000009A8(&r, arg1_1);
    f32 sx = scale.x;
    sz = scale.z;
    sr.m[0][0] = r.m[0][0] * (scale.x);
    f32 sy = scale.y;
    sr.m[0][1] = r.m[0][1] * sy;
    sr.m[0][2] = r.m[0][2] * sz;
    sr.m[1][0] = r.m[1][0] * sx;
    sr.m[1][1] = r.m[1][1] * sy;
    sr.m[1][2] = r.m[1][2] * sz;
    sr.m[2][0] = r.m[2][0] * sx;
    sr.m[2][1] = r.m[2][1] * sy;
    sr.m[2][2] = r.m[2][2] * sz;
    sub_DllField_000009B0(self->m_2C, &pos);
    world.m[0][0] = sr.m[0][0];
    world.m[0][1] = sr.m[0][1];
    world.m[0][2] = sr.m[0][2];
    world.m[0][3] = pos.x;
    world.m[1][0] = sr.m[1][0];
    world.m[1][1] = sr.m[1][1];
    world.m[1][2] = sr.m[1][2];
    world.m[1][3] = pos.y;
    world.m[2][0] = sr.m[2][0];
    world.m[2][1] = sr.m[2][1];
    world.m[2][2] = sr.m[2][2];
    world.m[2][3] = pos.z;
    Unk_main_vtable_005E118C * arg2_1 = self->m_2C;
    sub_DllField_000009C0(&box, arg2_1);
    self->m_CC = box;
    sub_DllField_00091F5C(&self->m_CC.min.x, world.m); }
}
