#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_BLK7EC_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_BLK7EC_H

#include "types.h"

// the 12-byte block at +0x7ec of Unk_DllBattle_Obj16144 (the fill routine writes m_00..m_08)
struct Unk_DllBattle_Blk7ec {
    u32 m_00;
    u32 m_04;
    s16 m_08;
    u8 m_0a[2];
};

#endif
