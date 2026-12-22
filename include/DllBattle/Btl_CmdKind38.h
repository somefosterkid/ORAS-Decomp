#pragma once
#include "types.h"

// Command record kind 0x38 built by f_DllBattle_0006FCC0 (guessed layout).
struct Btl_CmdKind38 {
    u32 m_00;
    s16 m_04;
    s8 m_06;
    s8 m_07;
    u8 pad_8[0x3];
    u8 m_b;  // +0xb, 6 call sites
    u8 pad_C[0x3];
};
