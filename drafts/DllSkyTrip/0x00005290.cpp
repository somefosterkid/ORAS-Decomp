//@flags: fpreg
//! DllSkyTrip:0x00005290 sub_DllSkyTrip_00005290
#include "types.h"
#include <math.h>
#include "Vec2f.h"
#include "DllSkyTrip/Unk_DllSkyTrip_flow_00005430_A0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_Spline_0000C364.h"

extern "C" {
void *sub_DllSkyTrip_00000380(Unk_sub_main_004C812C_Arg0_Arr *devices, u32 index);
void sub_DllSkyTrip_00000388(void *pad, Vec2f *out);
void *sub_DllSkyTrip_00000390(void *devices, u32 index);
s32 sub_DllSkyTrip_00000398(void *button, u32 mask, u32 b);
s32 sub_DllSkyTrip_00006D14(u32 unused, f32 *outX, f32 *outY, f32 x, f32 z);
void sub_DllSkyTrip_00006F0C(Vec2f *out, Unk_DllSkyTrip_flow_00005430_A0 *self);
extern Unk_DllSkyTrip_Vec2 data_DllSkyTrip_00011450;
extern Unk_DllSkyTrip_Vec2 data_DllSkyTrip_00011460;
}

static __forceinline Unk_DllSkyTrip_Vec2 Scale(Unk_DllSkyTrip_Vec2 v, f32 s)
{
    Unk_DllSkyTrip_Vec2 v_s = v;
    return Unk_DllSkyTrip_Vec2(v_s.x * s, v.y * s);
}

static __forceinline Unk_DllSkyTrip_Vec2 Add(const Unk_DllSkyTrip_Vec2 &a, const Unk_DllSkyTrip_Vec2 &b)
{
    return Unk_DllSkyTrip_Vec2(a.x + b.x, a.y + b.y);
}

static __forceinline f32 Dot(const Vec2f &a, const Unk_DllSkyTrip_Vec2 &b)
{
    return a.x * b.x + a.y * b.y;
}

static __forceinline void Normalize(Unk_DllSkyTrip_Vec2 &v)
{
    f32 inv = 1.0f / sqrtf(v.x * v.x + v.y * v.y);
    v.x *= inv;
    v.y *= inv;
}

static __forceinline void Step1(Unk_DllSkyTrip_flow_00005430_A0 *self, Vec2f &stick) {
    if (stick.y > 0.2f && self->m_84 != 7) {
        if (sub_DllSkyTrip_00000398(sub_DllSkyTrip_00000390(self->m_160, 0), 0x200, 0)) {
            self->m_1 = 1;
            self->m_2 = 0;
        } else if (sub_DllSkyTrip_00000398(sub_DllSkyTrip_00000390(self->m_160, 0), 0x100, 0)) {
            self->m_1 = 2;
            self->m_2 = 0;
        }
    }
}
extern "C" void sub_DllSkyTrip_00005290(Unk_DllSkyTrip_flow_00005430_A0 *self)
{
    Vec2f heading;
    Vec2f stick;
    if (self->m_84 == 12) {
        return;
    }
    f32 h1 = 0.5f;
    Unk_DllSkyTrip_Vec2 half = Scale(data_DllSkyTrip_00011460, h1);
    Unk_DllSkyTrip_Vec2 h5 = half;
    Unk_DllSkyTrip_Vec2 center = ((Unk_DllSkyTrip_Vec2) Add(data_DllSkyTrip_00011450, h5));
    Unk_DllSkyTrip_flow_00005430_A0 * h2 = self;
    sub_DllSkyTrip_00006F0C(&heading, h2);
    Unk_DllSkyTrip_Vec2 toCenter(center.x - self->m_c.x, center.y - self->m_c.z);
    Normalize(toCenter);
    if (Dot(heading, toCenter) < 0.0f) {
        f32 hitX;
        f32 hitZ;
        if (sub_DllSkyTrip_00006D14(self->m_164, &hitX, &hitZ, self->m_c.x, self->m_c.z)) {
            self->m_1 = 3;
            self->m_2 = 0;
            return;
        }
    }
    Unk_DllSkyTrip_flow_00005430_A0 * h4 = self;
    Unk_sub_main_004C812C_Arg0_Arr * h0 = h4->m_160;
    Vec2f *out = &stick;
    void *pad = sub_DllSkyTrip_00000380(h0, 0);
    f32 h1_0 = 0.0f;
    stick.x = h1_0;
    f32 h1_1 = 0.0f;
    stick.y = h1_1;
    void * h3 = pad;
    sub_DllSkyTrip_00000388(h3, out);
    Step1(h4, stick);
}
