#ifndef INCLUDE_UNK_F_DLLSKYTRIP_00008930_H
#define INCLUDE_UNK_F_DLLSKYTRIP_00008930_H

#include "types.h"
#include "DllSkyTrip/Unk_f_DllSkyTrip_00008334.h"
#include "Vec3.h"

// Owner of the sky-trip resource objects; the arrays are released by the function below.
struct SkyTripOwner {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 pad_3[5];
    u32 m_8;
    Vec3 m_C;
    u8 pad_18[0xC];
    Vec3 m_24;
    Vec3 m_30;
    u8 pad_3C[0x24];
    f32 m_60;
    f32 m_64;
    f32 m_68;
    u8 pad_6C[0xD];
    u8 m_79[2];
    u8 pad_7B[9];
    u8 m_84;
    u8 m_85;
    u8 m_86;
    u8 pad_87[0x2D];
    SkyTripObj* m_B4[2];
    SkyTripObj* m_BC[2][15];
    void* m_134[2];
    SkyTripObj* m_13C[2];
    SkyTripObj* m_144[4];
    SkyTripObj* m_154;
    u32 m_158;
    u8 pad_15C[4];
    u32 m_160;
    u32 m_164;
};

#endif
