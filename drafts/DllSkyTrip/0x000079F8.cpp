//! DllSkyTrip:0x000079F8 sub_DllSkyTrip_000079F8
#include "types.h"
#include "MathTypes.h"
#include "DllSkyTrip/Unk_DllSkyTrip_this_00002C14.h"

extern "C" {
void sub_DllSkyTrip_00000298(f32 *s, f32 *c, f32 fidx);
void sub_DllSkyTrip_000004E8(Vec3 *out, const Mtx33f *m, const Vec3 *v);
void sub_DllSkyTrip_000002F8(Unk_CameraOwner_0039487C *camera, Vec3 *up);
}

static __forceinline const Unk_DllSkyTrip_ViewTarget *GetTarget(const Unk_DllSkyTrip_this_00002C14 *self) {
    return static_cast<const Unk_DllSkyTrip_ViewTarget *>(self->m_2C);
}

static __forceinline void MtxRotX(Mtx33f *m, f32 rad) {
    f32 sin;
    f32 cos;
    sub_DllSkyTrip_00000298(&sin, &cos, rad * 40.7436638f);
    m->m[0][0] = 1.0f;
    m->m[0][1] = 0.0f;
    m->m[0][2] = 0.0f;
    m->m[1][0] = 0.0f;
    m->m[1][1] = cos;
    m->m[1][2] = -sin;
    m->m[2][0] = 0.0f;
    m->m[2][1] = sin;
    m->m[2][2] = cos;
}

static __forceinline void MtxRotY(Mtx33f *m, f32 rad) {
    f32 sin;
    f32 cos;
    sub_DllSkyTrip_00000298(&sin, &cos, rad * 40.7436638f);
    m->m[0][0] = cos;
    m->m[0][1] = 0.0f;
    m->m[0][2] = sin;
    m->m[1][0] = 0.0f;
    m->m[1][1] = 1.0f;
    m->m[1][2] = 0.0f;
    m->m[2][0] = -sin;
    m->m[2][1] = 0.0f;
    m->m[2][2] = cos;
}

static __forceinline void Vec3Approach(Vec3 &v, const Vec3 &target, f32 rate) {
    f32 dx = target.x - v.x;
    f32 dy = target.y - v.y;
    f32 dz = target.z - v.z;
    f32 rate_in = rate;
    dx *= rate_in;
    dy *= rate;
    dz *= rate;
    f32 &x = v.x;
    f32 &y = v.y;
    f32 &z = v.z;
    x += dx;
    y += dy;
    z += dz;
}

static __forceinline void Vec3Sum(Vec3 *o, const Vec3 &a, const Vec3 &b) {
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    o->x = x;
    o->y = y;
    o->z = z;
}

static __forceinline void GetUp(Vec3 &up, const Unk_DllSkyTrip_this_00002C14 *self, s32 flags, s8 &flag) {
    if (flags & 1) {
        up.Set(0.0f, 1.0f, 0.0f);
        return;
    }
    const Unk_DllSkyTrip_ViewTarget *t = GetTarget(self);
    up = t->m_6C;
    flag = t->m_78 != 0;
}

static __forceinline void Approach3(f32 &x, f32 &y, f32 &z, const Vec3 &target, f32 rate) {
    f32 dx = target.x - x;
    f32 dy = target.y - y;
    f32 dz = target.z - z;
    dx *= rate;
    dy *= rate;
    dz *= rate;
    x += dx;
    y += dy;
    z += dz;
}

extern "C" void sub_DllSkyTrip_000079F8(Unk_DllSkyTrip_this_00002C14 *self, const Vec3 *at, const Vec3 *eye, s32 flags, f32 angleRate, f32 targetRate, f32 atRate, f32 eyeRate) {
    Unk_CameraOwner_0039487C *cam;
    f32 sz;
    Mtx33f m;
    Vec3 pos;
    Vec3 atOfs;
    Vec3 up;
    Vec3 eyeOfs;
    pos.x = GetTarget(self)->m_C.x;
    pos.y = GetTarget(self)->m_C.y;
    pos.z = GetTarget(self)->m_C.z;
    const Unk_DllSkyTrip_ViewTarget *t2 = GetTarget(self);
    {
        f32 az = t2->m_38;
        f32 ax = t2->m_24;
        f32 ay = t2->m_28;
        if (!(flags & 2)) {
            f32 dx = ax - self->m_8;
            f32 dy = ay - self->m_C;
            f32 dz = az - self->m_10;
            f32 sx = dx * angleRate;
            f32 sy = dy * angleRate;
            sz = angleRate * dz;
            self->m_8 += sx;
            self->m_C += sy;
            self->m_10 += sz;
        }
    }
    MtxRotX(&m, self->m_8);
    sub_DllSkyTrip_000004E8(&atOfs, &m, at);
    sub_DllSkyTrip_000004E8(&eyeOfs, &m, eye);
    MtxRotY(&m, self->m_C);
    sub_DllSkyTrip_000004E8(&atOfs, &m, &atOfs);
    sub_DllSkyTrip_000004E8(&eyeOfs, &m, &eyeOfs);
    Vec3Approach(self->m_4C, pos, targetRate);
    Vec3Approach(self->m_40, atOfs, atRate);
    Vec3Approach(self->m_58, eyeOfs, eyeRate);
    if (flags & 4) {
        f32 dy = pos.y - self->m_64.y;
        f32 dx = pos.x - self->m_64.x;
        f32 dz = pos.z - self->m_64.z;
        dx *= eyeRate;
        dy *= eyeRate;
        dz *= eyeRate;
        self->m_64.x += dx;
        self->m_64.y += dy;
        self->m_64.z += dz;
    } else {
        self->m_64.x = pos.x;
        self->m_64.y = pos.y;
        self->m_64.z = pos.z;
    }
    Vec3 at_;
    Vec3 eye_;
    Vec3Sum(&eye_, self->m_64, self->m_58);
    Vec3Sum(&at_, self->m_4C, self->m_40);
    cam = self->m_14;
    cam->vf15(&at_, &eye_);
    s8 flag = 0;
    GetUp(up, self, flags, flag);
    f32 rate = flag != 0 ? 0.03f : 0.04f;
    Vec3Approach(self->m_34, up, rate);
    sub_DllSkyTrip_000002F8(self->m_14, &self->m_34);
}
