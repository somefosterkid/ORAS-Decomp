#ifndef INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_WORK9730_H
#define INCLUDE_DLLSKYTRIP_UNK_DLLSKYTRIP_WORK9730_H
#include "types.h"

struct Unk_DllSkyTrip_Vec3 {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllSkyTrip_Vec3() {}
    Unk_DllSkyTrip_Vec3(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    Unk_DllSkyTrip_Vec3(const Unk_DllSkyTrip_Vec3 &o) {
        f32 ax = o.x;
        f32 ay = o.y;
        f32 az = o.z;
        x = ax;
        y = ay;
        z = az;
    }
};

struct Unk_DllSkyTrip_Spot {
    u8 m_00;
    u8 unk_01[7];
    f32 m_08;
    const Unk_DllSkyTrip_Vec3 *m_0C;
    Unk_DllSkyTrip_Vec3 m_10;
};

struct Unk_DllSkyTrip_SpotList {
    u8 unk_00[0x28];
    Unk_DllSkyTrip_Spot *m_28[5];
};

struct Unk_DllSkyTrip_Pair {
    u32 m_00;
    u32 m_04;
};

struct Unk_DllSkyTrip_Record {
    u8 m_00;
    u8 m_01;
    u8 m_02;
    u8 unk_03[9];
    Unk_DllSkyTrip_Vec3 m_0C;
    u8 unk_18[0x6c];
    u8 m_84;
    u8 unk_85[0x23];
    Unk_DllSkyTrip_Pair m_A8;
    u32 m_B0;

    void SetState(u8 state) {
        m_00 = state;
        m_01 = 0;
        m_02 = 0;
    }
};

struct Unk_DllSkyTrip_Work9730 {
    u8 unk_00[0xa4];
    u8 m_A4;
    u8 m_A5;
    u8 m_A6;
    u8 unk_A7[9];
    Unk_DllSkyTrip_Record *m_B0;
    u8 unk_B4[0x8c];
    void *m_140;
    u8 unk_144[0x10];
    Unk_DllSkyTrip_SpotList *m_154;
    Unk_DllSkyTrip_Spot *m_158;
    u8 unk_15C[0x24];
    Unk_DllSkyTrip_Pair m_180;
    u32 m_188;
};

#endif
