//@flags: fpreg
//! 0x0048370C sub_main_0048370C
#include "types.h"
#include "MathTypes.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "main/Unk_CameraPose_0048370C.h"
#include "proto/sub_00164584.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_00196048.h"
#include "proto/sub_004F34B0.h"

extern "C" {
void sub_002DB47C(Vec4 *out, const Mtx34 *m);
f32 sub_main_004F46A8(f32 a0);
void sub_002DB620(Mtx34 *out, const Vec4 *q, s32 arg2);
s32 sub_003F0440(Vec3 *out, f32 *pLen, const Vec3 *v);
void sub_0056B238(Vec3 *out, const Vec3 *a, const Vec3 *b, f32 t);
}
extern f32 data_005A5730;  // PI

__forceinline void CopyRot(Mtx34 &d, const Mtx33f &s)
{
    f32 a = s.m[0][0], b = s.m[0][1], c = s.m[0][2];
    f32 e = s.m[1][0], f = s.m[1][1], g = s.m[1][2];
    f32 h = s.m[2][0], i = s.m[2][1], j = s.m[2][2];
    d.m[0][0] = a; d.m[0][1] = b; d.m[0][2] = c;
    d.m[1][0] = e; d.m[1][1] = f; d.m[1][2] = g;
    d.m[2][0] = h; d.m[2][1] = i; d.m[2][2] = j;
}

__forceinline void QuatFromRot(Vec4 *out, const Mtx33f &s)
{
    Mtx34 m;
    CopyRot(m, s);
    sub_002DB47C(out, &m);
}

__forceinline void QuatSlerp(Vec4 *out, const Vec4 *p, const Vec4 *q, f32 t)
{
    f32 tp, tq;
    f32 dot = p->x * q->x + p->y * q->y + p->z * q->z + p->w * q->w;
    f32 sign = 1.0f;
    if (dot < 0.0f) {
        dot = -dot;
        sign = -1.0f;
    }
    tp = 1.0f - t;
    if (dot > 0.999989986f) {
        tq = sign * t;
    } else {
        f32 theta = sub_004F34B0(dot);
        f32 sinTheta = sub_main_004F46A8(theta);
        tp = sub_main_004F46A8(tp * theta) / sinTheta;
        tq = sub_main_004F46A8(t * theta) / sinTheta * sign;
    }
    out->x = tp * p->x + tq * q->x;
    out->y = tp * p->y + tq * q->y;
    out->z = tp * p->z + tq * q->z;
    out->w = tp * p->w + tq * q->w;
}

__forceinline void RotAxisNormal(Mtx33f *out, const Vec3 &axis, f32 fidx)
{
    f32 s, c;
    sub_00164584(&s, &c, fidx);
    f32 t = 1.0f - c;
    f32 x = axis.x;
    f32 z = axis.z;
    f32 y = axis.y;
    f32 xs = x * x;
    f32 ys = y * y;
    f32 zs = z * z;
    f32 sx = s * x;
    f32 sy = s * y;
    f32 sz = s * z;
    f32 txy = t * x * y;
    f32 tyz = t * y * z;
    f32 txz = t * x * z;
    f32 m00 = c + t * xs; f32 m11 = c + t * ys; f32 m22 = c + t * zs;
    f32 m01 = txy - sz; f32 m10 = txy + sz; f32 m02 = txz + sy; f32 m20 = txz - sy; f32 m12 = tyz - sx; f32 m21 = tyz + sx;
    out->m[0][0] = m00; out->m[0][1] = m01; out->m[0][2] = m02;
    out->m[1][0] = m10; out->m[1][1] = m11; out->m[1][2] = m12;
    out->m[2][0] = m20; out->m[2][1] = m21; out->m[2][2] = m22;
}

__forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z)
{
    Vec3 r;
    r.x = x; r.y = y; r.z = z;
    return r;
}
__forceinline Vec3 Cross(const Vec3 &p, const Vec3 &q)
{
    return MakeVec3(p.y * q.z - p.z * q.y, p.z * q.x - p.x * q.z, p.x * q.y - p.y * q.x);
}
__forceinline Vec3 Column(const Mtx33f &m, int i) { return MakeVec3(m.m[0][i], m.m[1][i], m.m[2][i]); }
__forceinline Vec3 AddB(const Vec3 &p, const Vec3 &q) {
    Vec3 r;
    r.x = p.x + q.x; r.y = p.y + q.y; r.z = p.z + q.z;
    return r;
}
__forceinline Vec3 SubB(const Vec3 &p, const Vec3 &q) {
    Vec3 r;
    r.x = p.x - q.x; r.y = p.y - q.y; r.z = p.z - q.z;
    return r;
}
__forceinline Unk_SeqVec3 SubD(const Vec3 &p, const Vec3 &q) { return Unk_SeqVec3(p.x - q.x, p.y - q.y, p.z - q.z); }
__forceinline Vec3 ScaleC(const Vec3 &p, f32 k) { Vec3 r = p; r.x *= k; r.y *= k; r.z *= k;
    return r;
}
__forceinline f32 LerpF(const f32 &a, const f32 &b, f32 t) { if (t <= 0.0f) { return a; } if (t >= 1.0f) { return b; } return a + t * (b - a); }

// Where the blended camera stands: on the arc round the middle of the two poses, or at the blended distance behind the
// blended target, or on the straight line between the two positions.
__forceinline Vec3 BlendPosition(const Unk_CameraBlend_0048370C *self, const Mtx33f &rot, const Unk_CameraPose_0048370C *a, const Unk_CameraPose_0048370C *b, f32 t)
{
    Vec3 axis;
    if (self->m_5c) {
        axis = Cross(SubB(b->m_pos, a->m_pos), Column(rot, 2));
        if (sub_003F0440(&axis, 0, &axis)) {
            Vec3 mid = ScaleC(AddB(a->m_pos, b->m_pos), 0.5f);
            Vec3 v = SubD(a->m_pos, mid);
            Mtx33f turn;
            RotAxisNormal(&turn, axis, data_005A5730 * t * 40.743664f);
            sub_00195BC0(&v, &turn, &v);
            return AddB(mid, v);
        }
    } else if (self->m_0 && self->m_28) {
        Vec3 target;
        sub_0056B238(&target, &a->m_target, &b->m_target, t);
        f32 dist = LerpF(a->m_dist, b->m_dist, t);
        return SubD(target, ScaleC(Column(rot, 2), dist));
    }
    __align(8) Vec3 p;
    sub_0056B238(&p, &a->m_pos, &b->m_pos, t);
    return p;
}

extern "C" void sub_main_0048370C(const Unk_CameraBlend_0048370C *self, Mtx34 *out, const Unk_CameraPose_0048370C *a, const Unk_CameraPose_0048370C *b, f32 t)
{
    Vec4 q;
    Vec4 qa;
    Vec3 pos;
    Vec4 qb;
    Mtx33f rot;
    QuatFromRot(&qa, a->m_rot);
    QuatFromRot(&qb, b->m_rot);
    QuatSlerp(&q, &qa, &qb, t);
    Mtx34 mq;
    sub_002DB620(&mq, &q, 1);
    sub_00196048(&rot, &mq);
    pos = BlendPosition(self, rot, a, b, t);
    out->m[0][0] = rot.m[0][0];
    out->m[0][1] = rot.m[0][1];
    out->m[0][2] = rot.m[0][2];
    out->m[0][3] = pos.x;
    out->m[1][0] = rot.m[1][0];
    out->m[1][1] = rot.m[1][1];
    out->m[1][2] = rot.m[1][2];
    out->m[1][3] = pos.y;
    out->m[2][0] = rot.m[2][0];
    out->m[2][1] = rot.m[2][1];
    out->m[2][2] = rot.m[2][2];
    out->m[2][3] = pos.z;
}
