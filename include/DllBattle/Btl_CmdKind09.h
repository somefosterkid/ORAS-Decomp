// Command record of kind 0x09 handed out by sub_DllBattle_0006FCC0: 0x2c bytes (the game's size table),
// fields = every access of its 2 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND09_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND09_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind09 {
    u8 pad_0[0x4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    Unk_00051210 m_8;
    u8 pad_C[0x20];
};

#endif
