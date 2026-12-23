// Command record of kind 0x21 handed out by sub_DllBattle_0006FCC0: 0x30 bytes (the game's size table),
// fields = every access of its 9 call sites (g6t1250 sharedobj)
#ifndef INCLUDE_DLLBATTLE_BTL_CMDKIND21_H
#define INCLUDE_DLLBATTLE_BTL_CMDKIND21_H

#include "types.h"
#include "DllBattle/Unk_00051210.h"

struct Btl_CmdKind21 {
    u32 m_0;
    u16 m_4;
    u8 m_6;
    u8 m_7;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 pad_B[0x1];
    Unk_00051210 m_c;
    u8 pad_10[0x20];
};

#endif
