//@flags: fpreg
//! DllSkyTrip:0x00005430 sub_DllSkyTrip_00005430
#include "types.h"
#include <math.h>
#include "DllSkyTrip/Unk_DllSkyTrip_flow_00005430_A0.h"
#include "Unk_main_vtable_005DE89C.h"

#include "Vec2f.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
extern "C" {
void *sub_DllSkyTrip_00000380(Unk_sub_main_004C812C_Arg0_Arr *arg0, u32 arg1);
void sub_DllSkyTrip_00000388(void *p, Vec2f *out);
void *sub_DllSkyTrip_00000390(void *dev, u32 i);
u32 sub_DllSkyTrip_000003A0(void *p, u32 mask, u32 b);
void sub_DllSkyTrip_00006C58(Unk_DllSkyTrip_flow_00005430_A0 *self);
void sub_DllSkyTrip_00008574(Unk_DllSkyTrip_flow_00005430_A0 *self);
s32 sub_DllSkyTrip_00006D14(u32 unused, f32 *arg1, f32 *arg2, f32 x, f32 z);
void sub_DllSkyTrip_00000290(Unk_main_struct_00396700_10 *a0, Vec3 *a1);
extern Unk_DllSkyTrip_data_00011410 data_DllSkyTrip_00011410;
extern Unk_DllSkyTrip_data_00011468 data_DllSkyTrip_00011468;
}

__forceinline f32 Clamp_00005430(f32 v, f32 min, f32 max) {
    return v >= max ? max : v <= min ? min : v;
}

__forceinline f32 ClampRef_00005430(const f32 &v, const f32 &min, const f32 &max) {
    return v >= max ? max : v <= min ? min : v;
}

__forceinline Vec3 Sub_00005430(const Vec3 &a, const Vec3 &b)
{
    f32 vx = a.x - b.x; f32 vy = a.y - b.y; f32 vz = a.z - b.z; return MakeVec3(vx, vy, vz);
}
__forceinline Vec3 Mul_00005430(const Vec3 &a, f32 k)
{
    f32 vx = a.x * k; f32 vy = a.y * k; f32 vz = a.z * k; return MakeVec3(vx, vy, vz);
}
__forceinline Vec3 Add_00005430(const Vec3 &a, const Vec3 &b)
{
    return MakeVec3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline s32 Call1(u32 a0, f32 * const &a1, f32 * a2, f32 a3, f32 a4) { return sub_DllSkyTrip_00006D14(a0, a1, a2, a3, a4); }
static __forceinline void Part1(Vec3 *obj1, f32 y_1) { obj1-> z = y_1 ; }
extern "C" void sub_DllSkyTrip_00005430(Unk_DllSkyTrip_flow_00005430_A0 *self) {
    Vec2f stick;
    Vec2f *p = &stick;
    void *pad = sub_DllSkyTrip_00000380(self->m_160, 0);
    stick.x = 0.0f;
    stick.y = 0.0f;
    sub_DllSkyTrip_00000388(pad, p);
    Vec3 move;
    move.Set(0.0f, 0.0f, 0.0f);
    Vec3 rot;
    rot.Set(0.0f, 0.0f, 0.0f);
    if (fabsf(stick.y) > 0.2f) {
        if (stick.y > 0.0f) {
            self->m_64 = stick.y * 10.0f;
        } else {
            self->m_64 = self->m_60 > 0.0f ? -5.0f : stick.y * 2.0f;
        }
    } else {
        f32 v = self->m_60 * -0.5f;
        self->m_64 = v;
        self->m_64 = ClampRef_00005430(self->m_64, -3.0f, 2.0f);
    }
    self->m_60 += self->m_64;
    u32 held = sub_DllSkyTrip_000003A0(sub_DllSkyTrip_00000390(self->m_160, 0), 0x20, 0);
    const f32 top = 100.0f;
    f32 height = (held || self->m_84 == 12) ? top : 50.0f;
    self->m_68 += (height - self->m_68) * 0.15f;
    f32 low = (self->m_60 > 0.0f || self->m_84 == 7) ? 0.0f : -25.0f;
    self->m_60 = Clamp_00005430(self->m_60, low, self->m_68);
    if (self->m_84 == 12) {
        self->m_60 = top;
    }
    if (fabsf(stick.x) > 0.2f) {
        move.y = self->m_28 + stick.x * -0.3f;
        rot.z = stick.x * 0.8f;
        self->m_78 = 1;
    } else {
        move.y = self->m_28;
        rot.z = self->m_30.z * 0.6f;
        self->m_78 = 0;
    }
    if (sub_DllSkyTrip_000003A0(sub_DllSkyTrip_00000390(self->m_160, 0), 0x80, 0)) {
        move.x = data_DllSkyTrip_00011410.m_20;
    } else if (sub_DllSkyTrip_000003A0(sub_DllSkyTrip_00000390(self->m_160, 0), 0x40, 0)) {
        move.x = -data_DllSkyTrip_00011410.m_20;
    }
    self->m_24 += (move.x - self->m_24) * data_DllSkyTrip_00011468.m_0;
    self->m_28 += (move.y - self->m_28) * data_DllSkyTrip_00011468.m_4;
    Unk_DllSkyTrip_flow_00005430_A0 * arg4_0 = self;
    self->m_24 = Clamp_00005430(arg4_0->m_24, -data_DllSkyTrip_00011410.m_20, data_DllSkyTrip_00011410.m_20);
    Vec3 d = Mul_00005430(Sub_00005430(rot, self->m_30), 0.2f);
    Vec3 cur = self->m_30;
    self->m_30 = Add_00005430(cur, d);
    Unk_DllSkyTrip_flow_00005430_A0 * arg3_0 = self;
    sub_DllSkyTrip_00006C58(arg3_0);
    sub_DllSkyTrip_00008574(self);
    if (self->m_60 > 0.0f) {
        return;
    }
    Vec2f pos;
    pos.x = self->m_c.x;
    pos.y = self->m_c.z;
    if (Call1(self->m_164, &pos.x, &pos.y, pos.x, pos.y)) {
        self->m_c.x = pos.x;
        Part1(&self->m_c, pos.y);
        for (u32 i = 0; i < 2; i++) {
            sub_DllSkyTrip_00000290(self->m_b4[i], &self->m_c);
        }
    }
}
