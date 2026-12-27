//@flags: fpreg
//! 0x0034903C sub_main_0034903C
#include <math.h>
#include "types.h"
#include "NwMath.h"
#include "main/Unk_Ribbon_0034903C.h"

extern "C" {
f32 sub_main_001911E8(f32 a0, f32 a1);
}

static __forceinline Vec3 Sub(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline void Scale(Vec3 &v, f32 s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

static __forceinline void Normalize(Vec3 &v) {
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    Scale(v, inv);
}

static __forceinline void Lerp(Vec3 &r, const Vec3 &a, const Vec3 &b, f32 t) {
    f32 t_in = t;
    r.x = a.x + t_in * (b.x - a.x);
    r.y = a.y + t * (b.y - a.y);
    r.z = a.z + t * (b.z - a.z);
}

static __forceinline void Set(Vec3 &d, f32 x, f32 y, f32 z) {
    d.x = x;
    d.y = y;
    d.z = z;
}

static __forceinline Vec4 Lerp(const Vec4 &a, Vec4 b, f32 t) {
    Vec4 r;
    r.x = a.x + t * (b.x - a.x);
    f32 t_in = t;
    r.y = a.y + t * (b.y - a.y);
    r.z = a.z + t * (b.z - a.z);
    r.w = a.w + t_in * (b.w - a.w);
    return r;
}

static __forceinline void Copy(Vec3 &d, const Vec3 &s) {
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
}

static __forceinline void Copy(Vec4 &d, const Vec4 &s) {
    d.x = s.x;
    d.y = s.y;
    d.z = s.z;
    d.w = s.w;
}

static __forceinline void Mix(Vec4 &d, const Vec4 &b, f32 t) {
    Copy(d, Lerp(d, b, t));
}

static __forceinline f32 Wave(f32 w) {
    if (w > 1.0f) {
        f32 k = 2.0f;
        w = k - w;
    }
    return w;
}

extern "C" void sub_main_0034903C(Unk_Ribbon_0034903C *self, s32 segment, const Vec3 &p0, const Vec3 &p1,
                                  const Vec3 &p2, const Vec3 &p3, const Vec4 &color0, const Vec4 &color1) {
    f32 h1 = 2.0f;
    const Vec3 &pos = self->m_0[5];
    const Vec4 &tint = self->m_48[5];
    Vec3 dir;
    nw::math::VEC3Sub(&dir, &p2, &p0);
    nw::math::VEC3Normalize(&dir, &dir);
    {
        Vec3 tan;
        nw::math::VEC3Sub(&tan, &p3, &p1);
        nw::math::VEC3Normalize(&tan, &tan);
        f32 t = ((p1.x - p0.x) * dir.y - (p1.y - p0.y) * dir.x) / (tan.y * dir.x - dir.y * tan.x);
        nw::math::VEC3Scale(&tan, &tan, t);
        s32 base = segment * 8;
        Unk_Ribbon_0034903C * h0 = self;
        {
            Vec3 mid;
            nw::math::VEC3Add(&mid, &p1, &tan);
            static_cast<Vec3 &>(self->m_points[base]) = p1;
            static_cast<Vec3 &>(self->m_points[base + 4]) = mid;
            static_cast<Vec3 &>(self->m_points[base + 8]) = p2;
            for (s32 i = 0; i < 3; i++) {
                f32 u = i + 1;
                u *= 0.25f;
                f32 u_in = u;
                f32 w = 1.0f - sub_main_001911E8(1.0f - u_in, 2.0f);
                Lerp(h0->m_points[i + (base + 1)], p1, mid, w);
            }
            for (s32 i = 0; i < 3; i++) {
                f32 w = sub_main_001911E8((i + 1) * 0.25f, h1);
                Lerp(self->m_points[i + (base + 5)], mid, p2, w);
            }
        }
    }
    s32 vertex = segment * 3 * 8;
    for (s32 i = 0; i < 8; i++) {
        Unk_RibbonVertex_0034903C &v0 = self->m_vertices[vertex + i * 3];
        v0.color = Lerp(color0, color1, i * 0.125f);
        Set(v0.pos, pos.x, pos.y, pos.z);
        Mix(v0.color, tint, Wave(i * 0.25f) * 0.5f);
        Unk_RibbonVertex_0034903C &v1 = self->m_vertices[vertex + i * 3 + 1];
        v1.color = tint;
        Set(v1.pos, pos.x, pos.y, pos.z);
        Unk_RibbonVertex_0034903C &v2 = self->m_vertices[vertex + i * 3 + 2];
        {
            Vec3 &d = v2.pos;
            f32 x = pos.x;
            f32 y = pos.y;
            f32 z = pos.z;
            d.x = x;
            d.y = y;
            d.z = z;
        }
        v2.color = Lerp(color0, color1, (i + 1) * 0.125f);
        Mix(v2.color, tint, Wave((i + 1) * 0.25f) * 0.5f);
    }
}
