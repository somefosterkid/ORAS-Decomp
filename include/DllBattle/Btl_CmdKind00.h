// Command record of kind 0x00 handed out by sub_DllBattle_0006FCC0: 0x8 bytes (the game's size table),
// fields = every access of its 4 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND00_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND00_H

#include "types.h"

struct Btl_CmdKind00 {
    u8 pad_0[0x4];
    u32 m_4;
};

#endif
