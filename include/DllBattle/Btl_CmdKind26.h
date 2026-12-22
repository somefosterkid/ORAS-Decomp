// Command record of kind 0x26 handed out by sub_DllBattle_0006FCC0: 0xc bytes (the game's size table),
// fields = every access of its 2 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND26_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND26_H

#include "types.h"

struct Btl_CmdKind26 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u16 m_8;
    u8 pad_A[0x2];
};

#endif
