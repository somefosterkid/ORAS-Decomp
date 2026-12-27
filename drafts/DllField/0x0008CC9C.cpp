//@flags: fpreg
//! DllField:0x0008CC9C sub_DllField_0008CC9C
#include "Vec3Op.h"
#include "types.h"
#include "DllField/Unk_DllField_flow_0008C0BC_A0.h"
#include "DllField/Unk_DllField_FollowView.h"
#include "Vec3.h"

extern "C" {
s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
void sub_DllField_00000B70(f32 *pSin, f32 *pCos, f32 fidx);
void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
s32 sub_DllField_00000E90(Vec3 *dir, f32 *len, const Vec3 *v);
void sub_DllField_000019C0(Unk_ApproachPointPair *pPair, const Vec3 *p);
const Vec3 *sub_DllField_000019C8(Unk_ApproachPointPair *pPair, const Vec3 *pTarget, f32 time);
s32 sub_DllField_00004690(const Unk_DllField_FollowPlane *plane, Vec3 *out, const Vec3 *org, const Vec3 *dir);
f32 sub_DllField_00004698(f32 param0, f32 param4, f32 dist, f32 time);
extern f32 data_00581C1C;
extern f32 data_005A573C;
extern const Vec3 data_00672DA0;
extern const Vec3 data_00672DAC;
extern const Vec3 data_00672DB8;
extern const Vec3 data_00672DC4;
}

static inline void CopyVec(Vec3 &d, const Vec3 &v) {
    const f32 x = v.x;
    const f32 y = v.y;
    const f32 z = v.z;
    d.x = x;
    d.y = y;
    d.z = z;
}

static inline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline f32 MaxF(f32 a, f32 b) {
    return a > b ? a : b;
}

static inline void SinCosRad(f32 *pSin, f32 *pCos, f32 rad) {
    sub_DllField_00000B70(pSin, pCos, rad * 40.743664f);
}

static inline void AbsVec(Vec3 &d, const Vec3 &a) {
    d.Set(__fabsf(a.x), __fabsf(a.y), __fabsf(a.z));
}

static inline void Add1(f32 &d, f32 a) {
    d += a;
}

static inline f32 Step(f32 from, f32 cur, f32 rate, const f32 &to, f32 time) {
    return sub_DllField_00004698(from, rate, to - cur, time);
}

static inline const f32 &StdMax(const f32 &a, const f32 &b) {
    return (a <= b) ? b : a;
}

static inline void CalcHalfSize(f32 fovy, f32 aspect, f32 dist, f32 *pWidth, f32 *pHeight) {
    dist = StdMax(dist, 0.020000001f);
    if (!(dist > 0.0f)) {
        sub_DllField_00000330(0, 0, 0);
        dist = 1.0e-6f;
    }
    f32 c, s;
    SinCosRad(&s, &c, fovy * 0.5f);
    f32 t = s / c;
    *pHeight = t * dist;
    *pWidth = aspect * *pHeight;
}

static inline void Transpose(Mtx33f *o, const Mtx33f *p) {
    o->m[0][0] = p->m[0][0];
    o->m[1][1] = p->m[1][1];
    o->m[2][2] = p->m[2][2];
    const f32 b = p->m[0][2];
    const f32 a = p->m[0][1];
    const f32 c = p->m[1][2];
    o->m[0][1] = p->m[1][0];
    o->m[0][2] = p->m[2][0];
    o->m[1][0] = a;
    o->m[1][2] = p->m[2][1];
    o->m[2][0] = b;
    o->m[2][1] = c;
}

extern "C" void sub_DllField_0008CC9C(Unk_DllField_flow_0008C0BC_A0 *self, f32 *pWidth, f32 *pHeight, const Vec3 *pTarget, f32 time, const Unk_DllField_FollowView *view, s32 isReset) {
    Vec3 half;
    Vec3 target = *pTarget;
    Vec3 old = self->m_c;
    self->m_c = target;
    if (isReset) {
        old = target;
        self->m_0 = target;
        Vec3 start;
        start.Set(self->m_54, self->m_54, self->m_54);
        sub_DllField_000019C0(&self->m_18, &start);
    }
    Vec3Ctor axes[3];
    axes[0].x = view->m_34.m[0][0];
    axes[0].y = view->m_34.m[1][0];
    axes[0].z = view->m_34.m[2][0];
    axes[1].x = view->m_34.m[0][1];
    axes[1].y = view->m_34.m[1][1];
    axes[1].z = view->m_34.m[2][1];
    axes[2].x = view->m_34.m[0][2];
    axes[2].y = view->m_34.m[1][2];
    axes[2].z = view->m_34.m[2][2];
    Vec3 diff;
    diff.x = old.x - view->m_0.x;
    diff.y = old.y - view->m_0.y;
    diff.z = old.z - view->m_0.z;
    f32 depth = Dot(diff, axes[2]);
    CalcHalfSize(view->m_58, view->m_5c, depth, pWidth, pHeight);
    half.Set(0.0f, 0.0f, view->m_30 * self->m_58.z);
    {
        f32 height = *pHeight;
        f32 width = *pWidth;
        if (depth > 300.0f) {
            CalcHalfSize(view->m_58, view->m_5c, 300.0f, &width, &height);
        }
        half.x = self->m_58.x * width;
        half.y = self->m_58.y * height;
    }
    if (isReset) {
        return;
    }
    Vec3 delta;
    Vec3Op copy = self->m_0;
    delta.x = self->m_c.x - copy.x;
    delta.y = self->m_c.y - self->m_0.y;
    Vec3 speed;
    Vec3 local;
    delta.z = self->m_c.z - self->m_0.z;
    speed.x = speed.y = speed.z = self->m_54;
    if (!(self->m_50)) {
        Vec3 limit = half;
        for (s32 i = 0; i < 3; i++) {
            f32 p = delta.x * axes[i].x + delta.y * axes[i].y + axes[i].z * delta.z;
            (&local.x)[i] = p;
            p = __fabsf(p);
            if (p > (&limit.x)[i]) {
                (&speed.x)[i] = (p - (&limit.x)[i]) / (p * time);
                (&speed.x)[i] = StdMax((&speed.x)[i], self->m_54);
            }
        }
    } else {
        f32 nearest = data_005A573C;
        __align(8) Mtx33f rot;
        Transpose(&rot, &view->m_34);
        Vec3 v;
        sub_DllField_00000B80(&v, &rot, &delta);
        Vec3 absV;
        const f32 az = __fabsf(v.z);
        const f32 ay = __fabsf(v.y);
        const f32 ax_ = __fabsf(v.x);
        absV.Set(ax_, ay, az);
        f32 len;
        Vec3 dir;
        if (sub_DllField_00000E90(&dir, &len, &absV)) {
            Vec3 normals[3] = { data_00672DAC, data_00672DB8, data_00672DC4 };
            Vec3 points[3];
            points[0].Set(half.x, 0.0f, 0.0f);
            points[1].Set(0.0f, half.y, 0.0f);
            points[2].Set(0.0f, 0.0f, half.z);
            for (s32 i = 0; i < 3; i++) {
                Unk_DllField_FollowPlane plane;
                plane.m_0.Set(normals[i].x, normals[i].y, normals[i].z);
                plane.m_c = -(normals[i].x * points[i].x + normals[i].y * points[i].y + normals[i].z * points[i].z);
                Vec3 hit;
                if (!(sub_DllField_00004690(&plane, &hit, &absV, &data_00672DA0))) {
                    continue;
                }
                f32 t = hit.x * dir.x + hit.y * dir.y + hit.z * dir.z;
                if (nearest > t) {
                    nearest = t;
                }
            }
        }
        if (nearest != data_005A573C) {
            f32 s = (len - nearest) / (len * time);
            s = StdMax(s, self->m_54);
            speed.x = speed.y = speed.z = s;
        }
        local.x = delta.y * axes[0].y + (delta.x * axes[0].x) + delta.z * axes[0].z;
        local.y = delta.x * axes[1].x + delta.y * axes[1].y + delta.z * axes[1].z;
        local.z = delta.x * axes[2].x + delta.y * axes[2].y + delta.z * axes[2].z;
    }
    Vec3 step = *sub_DllField_000019C8(&self->m_18, &speed, time);
    Vec3 sum;
    sum = data_00672DA0;
    for (s32 i = 0; i < 3; i++) {
        f32 r = Step((&step.x)[i], 0.0f, data_00581C1C, (&local.x)[i], time);
        sum.x += axes[i].x * r;
        sum.y += axes[i].y * r;
        sum.z += r * axes[i].z;
    }
    Add1(self->m_0.x, sum.x);
    Add1(self->m_0.y, sum.y);
    Add1(self->m_0.z, sum.z);
}
