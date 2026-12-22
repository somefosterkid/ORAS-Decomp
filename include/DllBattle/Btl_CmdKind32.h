// Command record of kind 0x32 handed out by sub_DllBattle_0006FCC0: 0x2c bytes (the game's size table),
// fields = every access of its 1 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND32_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND32_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind32 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 pad_5[0x3];
    Unk_00051210 m_8;
    u8 pad_C[0x20];
};

#endif
