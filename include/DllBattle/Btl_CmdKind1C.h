// Command record of kind 0x1C handed out by sub_DllBattle_0006FCC0: 0x34 bytes (the game's size table),
// fields = every access of its 12 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND1C_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND1C_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind1C {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 pad_6[0x2];
    u32 m_8;
    Unk_00051210 m_c;
    u8 pad_10[0x20];
    u8 m_30;
    u8 pad_31[0x3];
};

#endif
