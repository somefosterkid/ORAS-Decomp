// Command record of kind 0x1B handed out by sub_DllBattle_0006FCC0: 0xc bytes (the game's size table),
// fields = every access of its 2 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND1B_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND1B_H

#include "types.h"

struct Btl_CmdKind1B {
    u8 pad_0[0x4];
    u8 m_4;
    u8 pad_5[0x3];
    u8 m_8;
    u8 m_9;
    u8 pad_A[0x2];
};

#endif
