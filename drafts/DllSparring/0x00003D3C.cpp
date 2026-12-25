//@flags: fpreg
//! DllSparring:0x00003D3C sub_DllSparring_00003D3C
#include "types.h"
#include "DllSparring/SparringQuat.h"

extern "C" void sub_DllSparring_00003D3C(void *self, SparringMatrix34 *out, const Vec3 *dir, f32 yaw, f32 pitch) {
    f32 yaw_in;
    SparringQuat q1, q2, q3;
    Vec3 from;
    Vec3 to;
    Vec3 axis;
    Vec3 target;
    axis.Set(1.0f, 0.0f, 0.0f);
    from.Set(0.0f, 0.0f, -1.0f);
    to = *dir;
    to.x = 0.0f;
    sub_DllSparring_0000DF10(&from, &from);
    sub_DllSparring_0000DF10(&to, &to);
    f32 angle = sub_DllSparring_00000338(SparringDot(from, to));
    SparringCross(axis, from, to);
    if (SparringIsOpposite(from, to) || SparringLength(axis) == 0.0f) {
        SparringSetVec3(axis, 1.0f, 0.0f, 0.0f);
    }
    angle = -angle;
    SparringQuatRotAxis(q1, axis, angle);
    const f32 &k_4 = 0.0f;
    const f32 &k_5 = 1.0f;
    const f32 &k_6 = 0.0f;
    axis = Vec3Init(k_4, k_5, k_6);
    const f32 &k = 0.0f;
    const f32 &k_2 = 0.0f;
    const f32 &k_3 = 1.0f;
    from = Vec3Init(k, k_2, k_3);
    to = *dir;
    to.y = 0.0f;
    sub_DllSparring_0000DF10(&from, &from);
    sub_DllSparring_0000DF10(&to, &to);
    angle = sub_DllSparring_00000338(SparringDot(from, to));
    SparringCross(axis, from, to);
    if (SparringIsOpposite(from, to) || SparringLength(axis) == 0.0f) {
        const f32 &k_13 = 1.0f;
        SparringSetVec3(axis, 0.0f, k_13, 0.0f);
    }
    SparringQuatRotAxis(q2, axis, angle);
    SparringQuatMult(q1, q2, q1);
    f32 k_10 = 0.0f;
    f32 k_11 = 1.0f;
    f32 k_12 = 0.0f;
    from = Vec3Init(k_10, k_11, k_12);
    SparringMatrix34 * out_in = out;
    yaw_in = yaw;
    target.Set(yaw_in * -0.25f, 1.0f, pitch * 0.25f);
    sub_DllSparring_0000DF10(&from, &from);
    sub_DllSparring_0000DF10(&target, &target);
    angle = sub_DllSparring_00000338(SparringDot(from, target));
    SparringCross(axis, from, target);
    if (SparringIsOpposite(from, target) || SparringLength(axis) == 0.0f) {
        f32 k_7 = 0.0f;
        f32 k_8 = 1.0f;
        f32 k_8_in = k_8;
        SparringSetVec3(axis, k_7, k_8_in, 0.0f);
    }
    SparringQuatRotAxis(q3, axis, angle);
    SparringQuatMult(q1, q1, q3);
    SparringQuatToMtx(out_in, q1);
}
