//@flags: fpreg
//! 0x003AA3F4 sub_main_003AA3F4
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
#include "Vec3Val.h"
#include "proto/sub_00196048.h"
#include "proto/sub_004F34B0.h"

extern "C" void sub_002DB47C(Vec4 *out, const Mtx34 *m);
extern "C" void sub_002DB620(Mtx34 *out, const Vec4 *q, int normalize);
extern "C" float sub_main_004F46A8(float);

// spherical interpolation from quaternion p to q, the short way round
static __forceinline void Slerp(Vec4 &out, const Vec4 &p, const Vec4 &q, f32 t)
{
    f32 dot = p.x * q.x + p.y * q.y + p.z * q.z + p.w * q.w;
    f32 wp;
    f32 wq;
    if (dot < 0.0f) {
        dot = -dot;
        wq = -1.0f;
    } else {
        wq = 1.0f;
    }
    if (dot <= 0.99999f) {
        f32 theta = sub_004F34B0(dot);
        f32 s = sub_main_004F46A8(theta);
        wp = sub_main_004F46A8((1.0f - t) * theta) / s;
        wq = wq * (sub_main_004F46A8(t * theta) / s);
    } else {
        wp = 1.0f - t;
        wq = wq * t;
    }
    out.x = wp * p.x + wq * q.x;
    out.y = wp * p.y + wq * q.y;
    out.z = wp * p.z + wq * q.z;
    out.w = wp * p.w + wq * q.w;
}

static __forceinline void SetRotation(Mtx34 *m, const Mtx33f &r)
{
    Mtx33f c;
    CopyBlockTo<f32, 9>(&c.m[0][0], &r.m[0][0]);
    CopyBlockTo<f32, 3>(m->m[0], c.m[0]);
    CopyBlockTo<f32, 3>(m->m[1], c.m[1]);
    CopyBlockTo<f32, 3>(m->m[2], c.m[2]);
}

static __forceinline Vec3Val Translation(const Mtx34 &m)
{
    return Vec3Val(m.m[0][3], m.m[1][3], m.m[2][3]);
}

static __forceinline void Compose(Mtx34 *out, const Mtx33f &r, const Vec3 &t)
{
    out->m[0][0] = r.m[0][0];
    out->m[0][1] = r.m[0][1];
    out->m[0][2] = r.m[0][2];
    out->m[0][3] = t.x;
    out->m[1][0] = r.m[1][0];
    out->m[1][1] = r.m[1][1];
    out->m[1][2] = r.m[1][2];
    out->m[1][3] = t.y;
    out->m[2][0] = r.m[2][0];
    out->m[2][1] = r.m[2][1];
    out->m[2][2] = r.m[2][2];
    out->m[2][3] = t.z;
}

// the pose between a and b at t: the rotation by slerp, the translation in a straight line
extern "C" void sub_main_003AA3F4(Mtx34 *out, f32 t, const Mtx34 *a, const Mtx34 *b)
{
    const Mtx34 *a_s = a;
    Vec4 q;
    Vec4 qa;
    Mtx34 ma;
    Mtx33f ra;
    Mtx33f r;
    Mtx34 mq;
    Mtx34 mb;
    sub_00196048(&ra, a_s);
    Mtx33f rb;
    Mtx33f *rb_at = &rb;
    sub_00196048(rb_at, b);
    SetRotation(&ma, ra);
    sub_002DB47C(&qa, &ma);
    Vec4 qb;
    SetRotation(&mb, rb);
    sub_002DB47C(&qb, &mb);
    Slerp(q, qa, qb, t);
    sub_002DB620(&mq, &q, 1);
    sub_00196048(&r, &mq);
    Vec3Val translation = Translation(*a) + (Translation(*b) - Translation(*a)) * t;
    Compose(out, r, translation);
}
