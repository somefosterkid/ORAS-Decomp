// Command record of kind 0x0E handed out by sub_DllBattle_0006FCC0: 0x10 bytes (the game's size table),
// fields = every access of its 8 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND0E_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND0E_H

#include "types.h"

struct Btl_CmdKind0E {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 pad_D[0x3];
};

#endif
