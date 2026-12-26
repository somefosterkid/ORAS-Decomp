//@flags: fpreg
//! DllSkyTrip:0x00007DD4 sub_DllSkyTrip_00007DD4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "Unk_Disp_004829E0.h"
#include "proto/sub_00196048.h"
#include "proto/sub_004F34B0.h"

extern "C" {
void sub_main_00393408(Unk_Node_004829E0 *node, f32 nearZ, f32 farZ);
void sub_main_004CBBD8(Unk_Node_004829E0 *node, Mtx44 *out);
void sub_main_004CB9A0(Unk_Node_004829E0 *node, Mtx34 *out);
void sub_DllSkyTrip_000008F0(Vec4 *out, const Mtx34 *m);
f32 sub_main_004F46A8(f32 x);
void sub_main_0039321C(Unk_Node_004829E0 *node, Mtx34 *m, int f);
void sub_main_003939CC(Unk_Node_004829E0 *node, Mtx44 *m, int f);
}

static __forceinline void Mtx34Rot(Mtx34 *o, const Mtx33f &a) {
    f32 f02 = a.m[0][2];
    f32 f01 = a.m[0][1];
    f32 f00 = a.m[0][0];
    f32 f10 = a.m[1][0];
    f32 f11 = a.m[1][1];
    f32 f12 = a.m[1][2];
    f32 f20 = a.m[2][0];
    f32 f21 = a.m[2][1];
    f32 f22 = a.m[2][2];
    o->m[0][0] = f00;
    o->m[0][1] = f01;
    o->m[0][2] = f02;
    o->m[1][0] = f10;
    o->m[1][1] = f11;
    o->m[1][2] = f12;
    o->m[2][0] = f20;
    o->m[2][1] = f21;
    o->m[2][2] = f22;
}

static __forceinline void QuatSlerp(Vec4 *out, const Vec4 &a, const Vec4 &b, f32 t) {
    f32 dot = a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
    f32 s0;
    f32 s1;
    f32 sign = 1.0f;
    if (dot < 0.0f) {
        dot = -dot;
        sign = -1.0f;
    }
    if (dot > 0.99999f) {
        s0 = 1.0f - t;
        s1 = sign * t;
    } else {
        f32 theta = sub_004F34B0(dot);
        f32 st = sub_main_004F46A8(theta);
        s0 = sub_main_004F46A8((1.0f - t) * theta) / st;
        s1 = sub_main_004F46A8(t * theta) / st * sign;
    }
    out->x = s0 * a.x + s1 * b.x;
    out->y = s0 * a.y + s1 * b.y;
    out->z = s0 * a.z + s1 * b.z;
    out->w = s0 * a.w + s1 * b.w;
}

static __forceinline void QuatToMtx34(Mtx34 *o, const Vec4 *q, s32 clearTrans) {
    f32 x = q->x;
    f32 y = q->y;
    f32 z = q->z;
    f32 w = q->w;
    f32 s = 2.0f / (x * x + y * y + z * z + w * w);
    f32 xs = x * s;
    f32 ys = y * s;
    f32 zs = z * s;
    f32 wx = w * xs;
    f32 wy = w * ys;
    f32 wz = w * zs;
    f32 xx = x * xs;
    f32 xy = x * ys;
    f32 xz = x * zs;
    f32 zz = z * zs;
    f32 yy = y * ys;
    f32 yz = y * zs;
    f32 m00 = 1.0f - (yy + zz);
    f32 m01 = xy - wz;
    f32 m02 = xz + wy;
    f32 m10 = xy + wz;
    f32 m11 = 1.0f - (xx + zz);
    f32 m12 = yz - wx;
    f32 m21 = yz + wx;
    f32 m22 = 1.0f - (xx + yy);
    f32 m20 = xz - wy;
    if (clearTrans) {
        o->m[0][3] = 0.0f;
        o->m[1][3] = 0.0f;
        o->m[2][3] = 0.0f;
    }
    o->m[0][0] = m00;
    o->m[0][1] = m01;
    o->m[0][2] = m02;
    o->m[1][0] = m10;
    o->m[1][1] = m11;
    o->m[1][2] = m12;
    o->m[2][0] = m20;
    o->m[2][1] = m21;
    o->m[2][2] = m22;
}
static __forceinline void Mtx34Make(Mtx34 *o, const Mtx33f &a, const Vec3 &t) {
    o->m[0][0] = a.m[0][0];
    o->m[0][1] = a.m[0][1];
    o->m[0][2] = a.m[0][2];
    o->m[0][3] = t.x;
    o->m[1][0] = a.m[1][0];
    o->m[1][1] = a.m[1][1];
    o->m[1][2] = a.m[1][2];
    o->m[1][3] = t.y;
    o->m[2][0] = a.m[2][0];
    o->m[2][1] = a.m[2][1];
    o->m[2][2] = a.m[2][2];
    o->m[2][3] = t.z;
}

static __forceinline f32 Lerpf(f32 a, f32 b, f32 t) {
    return a + (b - a) * t;
}

static __forceinline void RotToQuat(Vec4 *q, const Mtx33f &r) {
    Mtx34 m;
    Mtx34Rot(&m, r);
    sub_DllSkyTrip_000008F0(q, &m);
}

static __forceinline void Vec3Lerp(Vec3 *out, const Vec3 &a, const Vec3 &b, f32 t) {
    Vec3 d;
    d.x = b.x - a.x;
    d.y = b.y - a.y;
    d.z = b.z - a.z;
    d.x = d.x * t;
    d.y = d.y * t;
    d.z = d.z * t;
    out->x = a.x + d.x;
    out->y = a.y + d.y;
    out->z = a.z + d.z;
}

static __forceinline void Mtx34Lerp(Mtx34 *out, f32 t, const Mtx34 *a, const Mtx34 *b) {
    Mtx33f ra;
    Mtx33f rb;
    {
        Mtx33f *ra_at = &ra;
        sub_00196048(ra_at, a);
    }
    sub_00196048(&rb, b);
    Vec4 qa;
    Vec4 qb;
    Vec4 q;
    RotToQuat(&qa, ra);
    RotToQuat(&qb, rb);
    QuatSlerp(&q, qa, qb, t);
    Mtx34 mq;
    QuatToMtx34(&mq, &q, 1);
    Mtx33f r;
    sub_00196048(&r, &mq);
    Vec3 pa;
    pa.x = a->m[0][3];
    pa.y = a->m[1][3];
    pa.z = a->m[2][3];
    f32 px = pa.x + (b->m[0][3] - pa.x) * t;
    f32 py = pa.y + (b->m[1][3] - pa.y) * t;
    f32 pz = pa.z + (b->m[2][3] - pa.z) * t;
    Vec3 pos;
    pos.x = px;
    pos.y = py;
    pos.z = pz;
    Mtx34Make(out, r, pos);
}

static __forceinline void SetEyeV(Mtx34 *out, Mtx34 m, Vec3 eye) {
    *out = m;
    for (int i = 0; i < 3; i++) {
        out->m[i][3] = -(m.m[i][0] * eye.x + m.m[i][1] * eye.y + m.m[i][2] * eye.z);
    }
}

static __forceinline f32 RowDot(const f32 *w, const Vec3 *v) {
    return w[0] * v->x + w[1] * v->y + w[2] * v->z;
}

static __forceinline f32 RowDotR(const f32 *w, const Vec3 &v) {
    return v.x * w[0] + v.y * w[1] + v.z * w[2];
}

static __forceinline void Rotate(Vec3 *out, const Mtx34 *m, const Vec3 *v) {
    f32 rx, ry, rz;
    rx = m->m[0][0] * v->x + m->m[0][1] * v->y + m->m[0][2] * v->z;
    ry = m->m[1][0] * v->x + m->m[1][1] * v->y + m->m[1][2] * v->z;
    rz = m->m[2][0] * v->x + m->m[2][1] * v->y + m->m[2][2] * v->z;
    out->x = rx;
    out->y = ry;
    out->z = rz;
}

static __forceinline void EyeLerp(Vec3 *out, const Vec3 *a, const Vec3 *b, f32 t) {
    out->x = t * (b->x - a->x) + a->x;
    out->y = t * (b->y - a->y) + a->y;
    out->z = t * (b->z - a->z) + a->z;
}

static __forceinline Vec3 EyeLerpV(const Vec3 &a, const Vec3 &b, f32 t) {
    Vec3 r;
    r.x = a.x + t * (b.x - a.x);
    r.y = a.y + t * (b.y - a.y);
    r.z = a.z + t * (b.z - a.z);
    return r;
}

extern "C" void sub_DllSkyTrip_00007DD4(Unk_Node_004829E0 *self, Unk_Node_004829E0 *other, const Mtx34 *target, const Vec3 *from, const Vec3 *to, f32 t) {
    sub_main_00393408(other, 80.0f, 80000.0f);
    Vec3 eye;
    Mtx44 projB;
    sub_main_004CBBD8(other, &projB);
    Mtx34 view;
    sub_main_004CB9A0(self, &view);
    Mtx44 projA;
    sub_main_004CBBD8(self, &projA);
    EyeLerp(&eye, from, to, t);
    Mtx34 result;
    Mtx34Lerp(&result, t, &view, target);
    Mtx34 rot = result;
    for (int i = 0; i < 3; i++) {
        result.m[i][3] = -RowDotR(rot.m[i], eye);
    }
    Mtx44 proj;
    f32 *po = &proj.m[0][0];
    const f32 *pa = &projA.m[0][0];
    const f32 *pb = &projB.m[0][0];
    for (u32 i = 0; i < 16; i++) {
        po[i] = Lerpf(pa[i], pb[i], t);
    }
    sub_main_0039321C(self, &result, 1);
    sub_main_003939CC(self, &proj, 1);
}
