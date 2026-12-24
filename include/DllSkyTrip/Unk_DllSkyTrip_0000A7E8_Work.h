#ifndef DLLSKYTRIP_UNK_DLLSKYTRIP_0000A7E8_WORK_H
#define DLLSKYTRIP_UNK_DLLSKYTRIP_0000A7E8_WORK_H

#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_001E7CDC_Arg0_1C.h"

struct Unk_DllSkyTrip_0000A7E8_Target {
    u8 pad_0[2];
    u16 m_2;
    u8 pad_4[4];
    f32 m_8;
    const Vec3 *m_C;
    Vec3 m_10;
};

struct Unk_DllSkyTrip_0000A7E8_Camera {
    u8 pad_0[8];
    Vec3 m_8;
    Vec3 m_14;
    u8 pad_20[0x18];
    u16 m_38;
    u8 pad_3A[2];
    s32 m_3C;
};

struct Unk_DllSkyTrip_0000A7E8_Actor {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 pad_3[9];
    Vec3 m_C;
    u8 pad_18[0xC];
    Vec3 m_24;
    u8 pad_30[0x78];
    Vec3 m_A8;
    void *m_B4[2];
    u8 pad_BC[0xAC];
    Unk_DllSkyTrip_0000A7E8_Target *m_168;
};

struct Unk_DllSkyTrip_0000A7E8_Msg {
    u8 pad_0[0x1C];
    Unk_sub_001E7CDC_Arg0_1C *m_1C;
};

struct Unk_DllSkyTrip_0000A7E8_Record {
    u8 pad_0[1];
};

struct Unk_DllSkyTrip_0000A7E8_Block {
    u8 pad_0[0x129A0];
    Unk_DllSkyTrip_0000A7E8_Record m_129A0;
};

struct Unk_DllSkyTrip_0000A7E8_BlockRef {
    Unk_DllSkyTrip_0000A7E8_Block *m_0;
};

struct Unk_DllSkyTrip_0000A7E8_Root {
    u8 pad_0[0x1C];
    Unk_DllSkyTrip_0000A7E8_BlockRef *m_1C;
};

struct Unk_DllSkyTrip_0000A7E8_Work {
    u8 pad_0[0x20];
    Unk_DllSkyTrip_0000A7E8_Camera *m_20;
    u8 pad_24[0x80];
    u8 m_A4;
    u8 m_A5;
    u8 m_A6;
    u8 pad_A7[9];
    Unk_DllSkyTrip_0000A7E8_Actor *m_B0;
    u8 pad_B4[4];
    void *m_B8;
    u8 pad_BC[0x80];
    void *m_13C;
    Unk_DllSkyTrip_0000A7E8_Msg *m_140;
    u8 pad_144[0x14];
    Unk_DllSkyTrip_0000A7E8_Target *m_158;
    u8 pad_15C[0x24];
    Vec3 m_180;
};

#endif
