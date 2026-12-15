#pragma once
#include "types.h"

// Battle party member record (guessed layout).
struct Btl_Mon {
    u8 m_unk00[0x12];
    u16 m_12;
};

// Battle context that hands out member records by id (guessed).
struct Btl_MonCtx {
    Btl_Mon* f_DllBattle_00058C4C(u32 monId);
};
