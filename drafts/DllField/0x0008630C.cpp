//@flags: fpreg
//! DllField:0x0008630C sub_DllField_0008630C
#include "types.h"
#define NW_MATH_INLINE __forceinline
#include "NwMath.h"
#include "DllField/Unk_sub_DllField_0008630C_Arg0.h"
#include "proto/sub_DllField_00000330.h"

extern "C" {
void sub_DllField_000017A0(Unk_main_vtable_005E118C *obj, const Vec3 *pos);
void sub_DllField_00000998(Unk_main_vtable_005E118C *obj, Vec3 *scale);
void sub_DllField_000009A0(Unk_main_vtable_005E118C *obj, Vec3 *rotate);
s32 sub_DllField_000009A8(Mtx33f *out, const Mtx34 *m);
void sub_DllField_000009B0(Unk_main_vtable_005E118C *obj, Vec3 *pos);
void sub_DllField_000009C0(BBox3 *out, Unk_main_vtable_005E118C *obj);
void sub_DllField_00091F5C(BBox3 *box, const Mtx34 *m);
}

extern "C" void sub_DllField_0008630C(Unk_sub_DllField_0008630C_Arg0 * self) {
    Vec3 scale;
    Vec3 rotate;
    Vec3 pos;
    Mtx33f r;
    Mtx33f sr;
    BBox3 box;
    Mtx34 world;
    Mtx34 rot;
    if (self->m_30 == 0) {
        s32 kept = 0;
        s32 kept_2 = 0;
        sub_DllField_00000330(kept_2, kept_2, kept);
        sub_DllField_000017A0(self->m_30, &self->m_8);
        sub_DllField_00000998(self->m_30, &scale);
        sub_DllField_000009A0(self->m_30, &rotate);
    } else {
        sub_DllField_000017A0(self->m_30, &self->m_8);
        Unk_main_vtable_005E118C * arg1_0 = self->m_30;
        sub_DllField_00000998(arg1_0, &scale);
        sub_DllField_000009A0(self->m_30, &rotate);
    }
    f32 h0 = rotate.y;
    nw::math::MTX34RotXYZRadNoTransCopy(&rot, rotate.x, h0, rotate.z);
    Mtx34 *rot_at = &rot;
    sub_DllField_000009A8(&r, rot_at);
    f32 sx = scale.x, sy = scale.y, sz = scale.z;
    f32 sx_in = sx;
    sr.m[0][0] = r.m[0][0] * sx;
    sr.m[0][1] = r.m[0][1] * sy;
    sr.m[0][2] = r.m[0][2] * sz;
    sr.m[1][0] = r.m[1][0] * sx_in;
    sr.m[1][1] = r.m[1][1] * sy;
    sr.m[1][2] = r.m[1][2] * sz;
    sr.m[2][0] = r.m[2][0] * sx_in;
    sr.m[2][1] = r.m[2][1] * sy;
    sr.m[2][2] = r.m[2][2] * sz;
    sub_DllField_000009B0(self->m_30, &pos);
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
    sub_DllField_000009C0(&box, self->m_30);
    self->m_18 = box;
    sub_DllField_00091F5C(&self->m_18, &world);
}
