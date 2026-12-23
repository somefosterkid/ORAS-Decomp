#pragma once
#include "types.h"
#include "DllBattle/Unk_00051210.h"

// Battle command record of kind 0x10 built by f_DllBattle_0006FCC0 (guessed layout).
struct Btl_Cmd10 {
    u8 m_unk00[4];
    s16 m_04;
    u16 m_6;  // +0x6, 6 call sites
    s16 m_08;
    u16 m_a;  // +0xa, 6 call sites
    u8 m_unkC[0x2];
    u8 m_0e;
    u8 m_0f;
    Unk_00051210 m_10;
};

// Command records of kinds 0x13 and 3 (guessed layouts).
struct Btl_Cmd13 {
    u32 m_00;
    s16 m_04;
    u8 m_06;
    u8 m_07;
    u8 m_8;  // +0x8, 8 call sites
    u8 pad_9[0x3];
};

struct Btl_Cmd03 {
    u32 m_flags;
    Unk_00051210 m_04;
};
