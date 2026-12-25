//@flags: fpregO2
//! DllSkyTrip:0x00002CF8 sub_DllSkyTrip_00002CF8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"

extern "C" void sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v);
extern "C" void sub_DllSkyTrip_000002F8(Unk_DllField_vtable_00107604 *camera, const Vec3 *up);

extern const Vec3 data_DllSkyTrip_00000120;
extern Vec3 data_00672DA0;

static __forceinline f32 Min(f32 a, f32 b)
{
    return a <= b ? a : b;
}

static __forceinline Vec3 Add(const Vec3 &a, Vec3 b)
{
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

static __forceinline Vec3 Sub(const Vec3 &a, Vec3 b)
{
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline Vec3 Copy(const Vec3 &a)
{
    Vec3 r;
    r.x = a.x;
    r.y = a.y;
    r.z = a.z;
    return r;
}

static __forceinline Vec3 Scale(const Vec3 &a, f32 k)
{
    Vec3 r;
    r.x = a.x * k;
    r.y = a.y * k;
    r.z = a.z * k;
    return r;
}

static __forceinline void Approach(Vec3 &cur, const Vec3 &to, f32 rate)
{
    Vec3 d = Sub(to, cur);
    d = Scale(d, rate);
    cur.x += d.x;
    cur.y += d.y;
    cur.z += d.z;
}

extern "C" void sub_DllSkyTrip_00002CF8(Unk_DllSkyTrip_FlyerCamera *self) {
    Unk_DllSkyTrip_Flyer *flyer_in = self->m_2c;
    Vec3 from = Copy(flyer_in->m_c);
    Unk_DllSkyTrip_FlyerTarget *target = (self->m_2c)->m_168;
    Vec3 nodeOffset = Copy(target->m_10);
    Vec3 sum = Add(target->m_c->m_0, nodeOffset);
    Vec3 dir = Sub(sum, from);
    dir.y = 0.0f;
    sub_DllSkyTrip_000081C8(&dir, &dir);
    Vec3 up;
    up.Set(0.0f, 1.0f, 0.0f);
    f32 sideX = up.y * dir.z - dir.y * up.z;
    f32 side = data_DllSkyTrip_00000120.x;
    f32 dy_in = ((f32) (sum.y - from.y));
    f32 side_in = side;
    f32 back = data_DllSkyTrip_00000120.z - (!(dy_in < 0.0f) ? dy_in : -dy_in) * 0.038f;
    Vec3 offset;
    offset.x = -(dir.x * back) + sideX * side_in;
    offset.y = ((f32) (data_DllSkyTrip_00000120.y - dy_in * 0.07f));
    offset.z = -(dir.z * back) + ((f32) (up.x * dir.y - up.y * dir.x)) * side_in;
    Approach(self->m_4c, from, self->m_74);
    Approach(self->m_40, offset, self->m_70);
    Approach(self->m_64, sum, self->m_78);
    Approach(self->m_58, data_00672DA0, self->m_78);
    Vec3 lookAt = Add(self->m_64, self->m_58);
    Vec3 pos;
    pos.Set(self->m_4c.x + self->m_40.x, self->m_4c.y + self->m_40.y, self->m_4c.z + self->m_40.z);
    self->m_14->vf15(pos, lookAt);
    Approach(self->m_34, up, 0.03f);
    sub_DllSkyTrip_000002F8(self->m_14, &self->m_34);
}
