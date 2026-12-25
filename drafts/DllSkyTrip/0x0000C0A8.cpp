//! DllSkyTrip:0x0000C0A8 sub_DllSkyTrip_0000C0A8
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFCC.h"

extern "C" void sub_DllSkyTrip_000002E8(u32 camera, Vec3 *position);
extern "C" void sub_DllSkyTrip_000008B0(u32 camera, Vec3 *target);
extern "C" void sub_DllSkyTrip_000008B8(u32 handle, s32 index, u32 value, f32 rate);
extern "C" void sub_DllSkyTrip_000008C0(u32 handle, u32 value, f32 rate);
extern "C" Vec3 * sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v);

static __forceinline Vec3 MakeVec3(f32 x, f32 z, f32 y) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline f32 Distance(const Vec3 &a, f32 x, f32 y, f32 z) {
    f32 x_in = x;
    f32 z_in = z;
    Vec3 d = MakeVec3(a.x - x_in, a.z - z_in, a.y - y);
    return sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

extern "C" void sub_DllSkyTrip_0000C0A8(Unk_DllSkyTrip_vtable_0000DFCC *self) {
    f32 farDist;
    f32 nearDist;
    Vec3 position;
    f32 rate;
    f32 side;
    farDist = 6400.0f;
    nearDist = 1000.0f;
    if (self->m_50 == 0 || self->m_50 == 1) {
        farDist = 8800.0f;
        nearDist = 4200.0f;
    }
    Unk_DllSkyTrip_vtable_0000DFCC *self_in;
    self_in = self;
    sub_DllSkyTrip_000002E8(self->m_74, &position);
    {
        f32 *g_24 = &self_in->m_pos.y;
        Unk_DllSkyTrip_vtable_0000DFCC * self_in_3 = self;
        rate = (Distance(position, self_in->m_pos.x, (*g_24), self_in->m_pos.z) - nearDist) / (farDist - nearDist);
        if (rate < 0.0f) {
            rate = 0.0f;
        } else if (rate > 1.0f) {
            rate = 1.0f;
        }
        f32 invRate = 1.0f - rate;
        Vec3 target;
        {
            Vec3 *target_at = &target;
            sub_DllSkyTrip_000008B0(self_in_3->m_74, target_at);
        }
        Vec3 view = MakeVec3(target.x - position.x, target.z - position.z, target.y - position.y);
        Vec3 * r_ = sub_DllSkyTrip_000081C8(&view, &view);
        Vec3 toSelf = MakeVec3(self_in->m_pos.x - position.x, self_in->m_pos.z - position.z, self_in->m_pos.y - position.y);
        sub_DllSkyTrip_000081C8(r_, &toSelf);
        side = 1.0f - fabsf(Dot(view, toSelf));
        if (!(view.x * toSelf.z - toSelf.x * view.z < 0.0f)) {
        } else {
            side = -side;
        }
        sub_DllSkyTrip_000008B8(self_in->m_8c, 0, self_in->m_90, invRate);
        sub_DllSkyTrip_000008C0(self_in->m_8c, self_in->m_90, side);
    }
}
