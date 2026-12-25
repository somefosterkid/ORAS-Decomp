//@flags: fpreg
//! DllSkyTrip:0x00008574 sub_DllSkyTrip_00008574
#include "types.h"
#include <math.h>
#include "DllSkyTrip/Unk_DllSkyTrip_flow_00005430_A0.h"
#include "DllSkyTrip/Unk_DllSkyTrip_8574_Motion.h"

extern "C" u32 sub_DllSkyTrip_00000370(void);
extern "C" s32 sub_DllSkyTrip_00000380(Unk_sub_main_004C812C_Arg0_Arr *arr, s32 index);
extern "C" void sub_DllSkyTrip_00000388(s32 pad, f32 *out);
extern "C" void *sub_DllSkyTrip_00000390(void *dev, u32 i);
extern "C" u32 sub_DllSkyTrip_00000398(void *p, u32 mask, u32 b);
extern "C" u32 sub_DllSkyTrip_000003A0(void *p, u32 mask, u32 b);

extern "C" f32 data_DllSkyTrip_00011410[];

static __forceinline void ReadStick(f32 *out, s32 pad)
{
    out[0] = 0.0f;
    out[1] = 0.0f;
    sub_DllSkyTrip_00000388(pad, out);
}

extern "C" void sub_DllSkyTrip_00008574(Unk_DllSkyTrip_flow_00005430_A0 *self)
{
    f32 stick[2];
    ReadStick(stick, sub_DllSkyTrip_00000380(self->m_160, 0));
    Unk_DllSkyTrip_flow_00005430_A0 *self_s = self;
    if (self_s->m_84 == 7 && reinterpret_cast<Unk_DllSkyTrip_8574_Motion *>(self_s->m_b4[0])->vF4(0) == 0) {
        return;
    }
    if (sub_DllSkyTrip_00000398(sub_DllSkyTrip_00000390(self_s->m_160, 0), 0x20, 0) && stick[1] > 0.2f) {
        self_s->m_85 = 0xC;
        return;
    }
    if (self_s->m_84 == 0xC && reinterpret_cast<Unk_DllSkyTrip_8574_Motion *>(self_s->m_b4[0])->vF4(0) == 0) {
        return;
    }
    if (self_s->m_60 > 5.0f && self_s->m_64 < -3.0f) {
        self_s->m_85 = 7;
        return;
    }
    if (stick[1] < -0.2f && fabsf(stick[1]) > fabsf(stick[0])) {
        self_s->m_85 = 0xA;
        return;
    }
    if (sub_DllSkyTrip_000003A0(sub_DllSkyTrip_00000390(self_s->m_160, 0), 0x40, 0) ||
        -data_DllSkyTrip_00011410[10] > self_s->m_24) {
        self_s->m_85 = 5;
        return;
    }
    if (sub_DllSkyTrip_000003A0(sub_DllSkyTrip_00000390(self_s->m_160, 0), 0x80, 0) ||
        self_s->m_24 > data_DllSkyTrip_00011410[10]) {
        self_s->m_85 = 6;
        return;
    }
    if (stick[0] < -0.2f) {
        self_s->m_85 = 2;
        return;
    }
    if (stick[0] > 0.2f) {
        self_s->m_85 = 3;
        return;
    }
    if (stick[1] > 0.2f || self_s->m_60 > 30.0f) {
        self_s->m_85 = 4;
        return;
    }
    switch (self_s->m_84) {
    default:
        self_s->m_85 = 0;
        break;
    case 1:
        if (reinterpret_cast<Unk_DllSkyTrip_8574_Motion *>(self_s->m_b4[0])->vF4(0) != 0) {
            self_s->m_85 = 0;
        }
        break;
    case 0:
        if (reinterpret_cast<Unk_DllSkyTrip_8574_Motion *>(self_s->m_b4[0])->vD0(0) != 0.0f) {
            return;
        }
        if (sub_DllSkyTrip_00000370() % 3 == 0) {
            self_s->m_85 = 1;
        }
        break;
    }
}
