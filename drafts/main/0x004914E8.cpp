//@flags: fpreg
//! 0x004914E8 sub_main_004914E8
#include "types.h"
#include "main/Unk_main_struct_00491370.h"
#include "NwMathXform.h"
#include "proto/sub_002DB22C.h"
#include "proto/sub_001452D4.h"

extern "C" Mtx34 *sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern f32 data_005961F8;

static __forceinline Vec3 Column3(const Mtx34 &m)
{
    Vec3 v;
    v.x = m.m[0][3];
    v.y = m.m[1][3];
    v.z = m.m[2][3];
    return v;
}

static __forceinline Vec3 Negated(const Vec3 &a)
{
    Vec3 v;
    v.x = -a.x;
    v.y = -a.y;
    v.z = -a.z;
    return v;
}

extern "C" void sub_main_004914E8(Unk_main_struct_00491370 *self, f32 angle)
{
    Vec3Init up(0.0f, 1.0f, 0.0f);
    Vec3 normal;
    Mtx34 hinge;
    Vec3 left;
    Mtx34 rot;
    nw::math::Mtx34Words trans;
    nw::math::Mtx34Words transNeg;
    Vec3 offset;
    Vec4 q;
    Vec3Init* a_11 = &up;
    sub_002DB22C(&rot, a_11, self->m_24 * (256.0f / 360.0f));
    nw::math::QUATRotAxisRad(&q, &self->m_28, angle * -0.017453292f);
    nw::math::QUATToMTX34(&hinge, &q);
    Mtx34 *hinge_at = &hinge;
    Mtx34 * hinge_at_in = hinge_at;
    sub_main_00195BF8(&self->m_64, hinge_at_in, &rot);
    f32 k = -1.0f;
    f32 k_2 = 0.0f;
    f32 k_3 = 0.0f;
    left.Set(k, k_2, k_3);
    sub_001452D4(&offset.x, &self->m_64.m[0][0], &left.x);
    const f32 width = data_005961F8;
    offset.x *= width;
    offset.y *= width;
    offset.z *= width;
    sub_001452D4(&normal.x, &rot.m[0][0], &left.x);
    nw::math::MTX34Translate(&trans, &offset);
    sub_main_00195BF8(&self->m_94, &self->m_34, &trans.mtx);
    Vec3 n1;
    if (angle >= 180.0f) {
        n1 = normal;
    } else {
        n1.x = self->m_94.m[0][3];
        n1.y = self->m_94.m[1][3];
        n1.z = self->m_94.m[2][3];
    }
    self->m_f8 = n1;
    self->m_104 = Negated(offset);
    Vec3 neg = Negated(offset);
    nw::math::MTX34Translate(&transNeg, &neg);
    sub_main_00195BF8(&self->m_c4, &self->m_34, &transNeg.mtx);
    Vec3 n2;
    if (angle < 180.0f) {
        n2 = normal;
    } else {
        n2.x = self->m_c4.m[0][3];
        n2.y = self->m_c4.m[1][3];
        n2.z = self->m_c4.m[2][3];
    }
    self->m_110 = n2;
    self->m_11c = Negated(neg);
}
