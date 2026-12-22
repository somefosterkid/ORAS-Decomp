// Command record of kind 0x07 handed out by sub_DllBattle_0006FCC0: 0x3c bytes (the game's size table),
// fields = every access of its 4 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND07_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND07_H

#include "types.h"

struct Btl_CmdKind07 {
    u32 m_0;
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 pad_9[0xb];
    u32 m_14;
    u8 pad_18[0x24];
};

#endif
