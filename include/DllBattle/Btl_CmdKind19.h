// Command record of kind 0x19 handed out by sub_DllBattle_0006FCC0: 0x34 bytes (the game's size table),
// fields = every access of its 3 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND19_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND19_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind19 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 pad_5[0x7];
    u8 m_c;
    u8 pad_D[0x3];
    Unk_00051210 m_10;
    u8 pad_14[0x20];
};

#endif
