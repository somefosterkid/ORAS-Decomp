// Command record of kind 0x0F handed out by sub_DllBattle_0006FCC0: 0x10 bytes (the game's size table),
// fields = every access of its 2 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND0F_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND0F_H

#include "types.h"

struct Btl_CmdKind0F {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 pad_6[0xa];
};

#endif
