// Command record of kind 0x3A handed out by sub_DllBattle_0006FCC0: 0x2c bytes (the game's size table),
// fields = every access of its 11 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND3A_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND3A_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind3A {
    u32 m_0;
    u8 m_4;
    u8 m_5;
    u8 pad_6[0x2];
    Unk_00051210 m_8;
    u8 pad_C[0x20];
};

#endif
