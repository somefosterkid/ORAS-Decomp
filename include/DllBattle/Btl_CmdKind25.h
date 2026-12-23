// Command record of kind 0x25 handed out by sub_DllBattle_0006FCC0: 0x74 bytes (the game's size table),
// fields = every access of its 6 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND25_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND25_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind25 {
    u32 m_0;
    u8 m_4;
    u8 pad_5[0x3];
    Unk_00051210 m_8;
    u8 pad_C[0x20];
    Unk_00051210 m_2c;
    u8 pad_30[0x20];
    Unk_00051210 m_50;
    u8 pad_54[0x20];
};

#endif
