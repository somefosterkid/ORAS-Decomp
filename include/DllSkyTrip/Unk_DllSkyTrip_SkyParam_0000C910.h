#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_SKYPARAM_0000C910_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_SKYPARAM_0000C910_H
#include "types.h"
// A pair of floats. The name is a guess.
struct Unk_DllSkyTrip_Vec2_0000C910 {
    f32 x;
    f32 y;
    // Out-of-line setter that the linker inlines ("vstmia r0, {s0, s1}"), like Vec3::Set.
    void Set(f32 x_, f32 y_);
};
struct Unk_DllSkyTrip_SkyParam_0000C910 {
    u8 unk_0[0x10];
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
    f32 m_20;
    f32 m_24;
    f32 m_28;
    f32 m_2c;
    u8 unk_30[8];
    f32 m_38;
    f32 m_3c;
    Unk_DllSkyTrip_Vec2_0000C910 m_40;
    Unk_DllSkyTrip_Vec2_0000C910 m_48;
    Unk_DllSkyTrip_Vec2_0000C910 m_50;
    Unk_DllSkyTrip_Vec2_0000C910 m_58;
};
#endif
