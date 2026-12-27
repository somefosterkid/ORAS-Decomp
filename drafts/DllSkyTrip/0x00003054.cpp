//@flags: fpregO2
//! DllSkyTrip:0x00003054 sub_DllSkyTrip_00003054
#include "types.h"
#include "Vec3.h"
#include "Vec2f.h"
#include "NwMath.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Flyer.h"

extern "C" {
void sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *v);
void sub_DllSkyTrip_000002F8(Unk_DllField_vtable_00107604 *camera, const Vec3 *up);
}

extern const Vec3 data_DllSkyTrip_00000120;
extern Vec3 data_00672DA0;

static __forceinline f32 Min(f32 a, f32 b)
{
    return a <= b ? a : b;
}

static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b)
{
    Vec3 r;
    f32 part0 = a.x + b.x;
    f32 part1 = a.y + b.y;
    f32 part2 = b.z + a.z;
    r.x = part0;
    r.y = part1;
    r.z = part2;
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
    f32 x_v = a.x;
    f32 y_v = a.y;
    f32 z_v = a.z;
    r.x = x_v;
    r.y = y_v;
    r.z = z_v;
    return r;
}

static __forceinline void Approach(Vec3 &cur, const Vec3 &to, const f32 &rate)
{
    Vec3 d = cur;
    d.x = (to.x - d.x) * rate;
    d.y = (to.y - d.y) * rate;
    d.z = (to.z - d.z) * rate;
    cur.x += d.x;
    cur.y += d.y;
    cur.z += d.z;
}

static __forceinline void Piece1(Vec3 *dir) { sub_DllSkyTrip_000081C8( dir , dir ); }
static __forceinline f32 Value1(f32 dy_in_1, f32 num1) { return data_DllSkyTrip_00000120 . y - dy_in_1 * num1; }
static __forceinline f32 Value2(f32 y_1, f32 y_2) { f32 r = y_1 - y_2; return r; }
extern "C" void sub_DllSkyTrip_00003054(Unk_DllSkyTrip_FlyerCamera *self)
{
    Unk_DllSkyTrip_FlyerCamera *self_c = self;
    Unk_DllSkyTrip_FlyerCamera * self_l = self_c;
    switch (self_l->m_5) {
    case 0:
        self_l->m_70 = 0.0f;
        self_l->m_74 = 0.0f;
        self_l->m_78 = 0.0f;
        self_l->m_5 = 1;
    case 1:
        self_l->m_70 = Min(self_l->m_70 + 0.0025f, 0.4f);
        self_l->m_74 = Min(self_l->m_74 + 0.0025f, 0.45f);
        self_l->m_78 = Min(self_l->m_78 + 0.0025f, 1.0f);
        break;
    }
    Unk_DllSkyTrip_Flyer *flyer = self_l->m_2c;
    Unk_DllSkyTrip_FlyerTarget *target = flyer->m_168;
    Vec3 from = Copy(flyer->m_c);
    Vec3 nodeOffset = Copy(target->m_10);
    Vec3 sum = Add(target->m_c->m_0, nodeOffset);
    Vec3 diff = Sub(sum, from);
    Vec3 dir = diff;
    dir.y = 0.0f;
    Piece1(&dir);
    {
        Vec3 up;
        up.Set(0.0f, 1.0f, 0.0f);
        f32 dy = Value2(sum.y, from.y);
        f32 side = data_DllSkyTrip_00000120.x;
        s32 rhs = dir.y;
        s32 rhs_in = rhs;
        f32 sideX = dir.z * up.y - up.z * rhs_in;
        f32 sideX_in = sideX;
        Vec3 offset;
        Vec2f behind;
        f32 dy_in = dy;
        f32 height = Value1(dy_in, 0.07f);
        f32 back = data_DllSkyTrip_00000120.z - (!((sum.y - from.y) < 0.0f) ? (sum.y - from.y) : -(sum.y - from.y)) * 0.038f;
        behind.x = dir.x;
        behind.y = dir.z;
        behind.x *= back;
        behind.y *= back;
        offset.x = -behind.x + sideX_in * side;
        offset.y = height;
        offset.z = -behind.y + ((f32) (up.x * dir.y - up.y * dir.x)) * side;
        Approach(self_l->m_4c, from, self_l->m_74);
        Approach(self_l->m_40, offset, self_l->m_70);
        Approach(self_l->m_64, sum, self_l->m_78);
        Approach(self_l->m_58, data_00672DA0, self_l->m_78);
        Vec3 lookAt;
        nw::math::VEC3Add(&lookAt, &self_l->m_64, &self_l->m_58);
        Vec3 pos;
        pos.Set(self_l->m_4c.x + self_l->m_40.x, self_l->m_4c.y + self_l->m_40.y, self_l->m_4c.z + self_l->m_40.z);
        self_l->m_14->vf15(pos, lookAt);
        Approach(self_l->m_34, up, 0.03f);
    }
    sub_DllSkyTrip_000002F8(self_l->m_14, &self_l->m_34);
}
