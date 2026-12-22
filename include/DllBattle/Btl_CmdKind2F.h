// Command record of kind 0x2F handed out by sub_DllBattle_0006FCC0: 0x2c bytes (the game's size table),
// fields = every access of its 2 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND2F_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND2F_H

#include "types.h"

struct Btl_CmdKind2F {
    u8 pad_0[0x4];
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u8 pad_8[0x24];
};

#endif
