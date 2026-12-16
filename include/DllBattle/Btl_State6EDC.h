#pragma once
#include "types.h"

struct Btl_CmdB {
    u8 m_unk00[4];
    s16 m_04;
    u8 m_unk06[2];
    u32 m_08;
    u8 m_unk0C[3];
    u8 m_0f;
};

struct Btl_CmdA {
    u8 m_unk00[4];
    u8 m_04;
    s8 m_05;
    u8 m_unk06[0xB];
    u8 m_11;
    u8 m_12;
};

struct Btl_State6EDC {
    u32 m_00;
    u32 m_04;
    u8 m_unk08[0x10];
    u32 m_18;
};

