#pragma once
#include "types.h"
#include "DllBattle/Unk_00051210.h"

// Command record kind 0x20 built by f_DllBattle_0006FCC0 (guessed layout).
struct Btl_CmdKind20 {
    u8 m_00[4];
    u16 m_04;
    u8 m_06;
    u8 m_07[5];
    Unk_00051210 m_0c;
};
