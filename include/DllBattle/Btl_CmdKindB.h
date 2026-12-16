#pragma once
#include "types.h"
#include "DllBattle/Unk_00051210.h"

// Command record kind 0xB built by f_DllBattle_0006FCC0 (guessed layout).
struct Btl_CmdKindB {
    u8 m_00[4];
    u16 m_04;
    u8 m_06[2];
    s32 m_08;
    u8 m_0c[3];
    u8 m_0f;
    u8 m_10[4];
    Unk_00051210 m_14;
};
