//@flags: fpreg
//! 0x003EDC20 sub_main_003EDC20
#include "types.h"
#include "MathTypes.h"
#include "proto/sub_00196048.h"
#include "main/Unk_main_struct_003EDC20.h"

extern "C" void sub_main_002DB47C(Vec4 *out, const Mtx34 *mtx);
extern "C" f32 sub_main_004F34B0(f32 x);
extern "C" f32 sub_main_004F46A8(f32 x);

static __forceinline void CopyRot(Mtx34 *d, const Mtx33f &s)
{
    f32 a = s.m[0][0], b = s.m[0][1], c = s.m[0][2];
    f32 e = s.m[1][0], f = s.m[1][1], g = s.m[1][2];
    f32 h = s.m[2][0], i = s.m[2][1], j = s.m[2][2];
    d->m[0][0] = a;
    d->m[0][1] = b;
    d->m[0][2] = c;
    d->m[1][0] = e;
    d->m[1][1] = f;
    d->m[1][2] = g;
    d->m[2][0] = h;
    d->m[2][1] = i;
    d->m[2][2] = j;
}

static __forceinline void QuatFromRot(Vec4 *q, const Mtx33f &s)
{
    Mtx34 tmp;
    CopyRot(&tmp, s);
    sub_main_002DB47C(q, &tmp);
}

static __forceinline void MtxFromQuat(Mtx34 *m, Vec4 q)
{
    f32 s = 2.0f / (q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w);
    f32 xs = q.x * s;
    f32 ys = q.y * s;
    f32 zs = q.z * s;
    f32 yy = q.y * ys;
    f32 xx = q.x * xs;
    f32 zz = q.z * zs;
    f32 wx = q.w * xs;
    f32 yz = q.y * zs;
    f32 wy = q.w * ys;
    f32 wz = q.w * zs;
    f32 xy = q.x * ys;
    f32 xz = q.x * zs;
    m->m[0][3] = 0.0f;
    m->m[1][3] = 0.0f;
    m->m[2][3] = 0.0f;
    m->m[0][0] = 1.0f - (yy + zz);
    m->m[0][1] = xy - wz;
    m->m[0][2] = xz + wy;
    m->m[1][0] = xy + wz;
    m->m[1][1] = 1.0f - (xx + zz);
    m->m[1][2] = yz - wx;
    m->m[2][0] = xz - wy;
    m->m[2][1] = yz + wx;
    m->m[2][2] = 1.0f - (xx + yy);
}

extern "C" Mtx33f *sub_main_003EDC20(Unk_main_struct_003EDC20 *self, const Mtx33f *target, f32 rate)
{
    f32 s0;
    f32 d;
    f32 sign;
    if (self->m_4.m[0][2] * target->m[0][2] + self->m_4.m[1][2] * target->m[1][2] + self->m_4.m[2][2] * target->m[2][2] < 0.999999f || self->m_4.m[0][1] * target->m[0][1] + self->m_4.m[1][1] * target->m[1][1] + self->m_4.m[2][1] * target->m[2][1] < 0.999999f) {
        f32 t = 1.0f;
        if (!(((f32) (self->m_0 * rate)) <= t)) {
        } else {
            t = ((f32) (self->m_0 * rate));
        }
        Vec4 q0;
        QuatFromRot(&q0, self->m_4);
        Vec4 q1;
        sign = 1.0f;
        QuatFromRot(&q1, *target);
        d = q0.x * q1.x + q0.y * q1.y + q0.z * q1.z + q0.w * q1.w;
        if (d < 0.0f) {
            d = -d;
            sign = -1.0f;
        }
        f32 s1;
        if (!(d > 0.99999f)) {
            f32 theta = sub_main_004F34B0(d);
            f32 sinTheta = sub_main_004F46A8(theta);
            s0 = sub_main_004F46A8((1.0f - t) * theta) / sinTheta;
            s1 = sub_main_004F46A8(t * theta) / sinTheta * sign;
        } else {
            s1 = sign * t;
            s0 = 1.0f - t;
        }
        Vec4 q;
        q.x = q0.x * s0 + s1 * q1.x;
        q.y = q0.y * s0 + s1 * q1.y;
        q.z = q0.z * s0 + s1 * q1.z;
        q.w = q0.w * s0 + s1 * q1.w;
        Mtx34 m;
        MtxFromQuat(&m, q);
        sub_00196048(&self->m_4, &m);
    }
    return &self->m_4;
}
