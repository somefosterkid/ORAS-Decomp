#pragma once
#include "types.h"
#include "DllBattle/Unk_00051210.h"

// Command records built by f_DllBattle_0006FCC0 (kinds 3 and 4), guessed layouts.
struct Btl_CmdKind3 {
    u8 m_00[4];
    Unk_00051210 m_04;
};

struct Btl_CmdKind4 {
    u8 m_00[4];
    u16 m_04;
    u8 m_06;
    u8 m_07;
    Unk_00051210 m_08;
};
