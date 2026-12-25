#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_REC79A9C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_REC79A9C_H

#include "types.h"

// The three records of sub_DllBattle_00079A9C: its source, the list of six slot states and the choice it clears.
struct Unk_DllBattle_Src79A9C {
    u8 unk_0[0xb8];
    u32 m_b8;
    u8 m_bc;      // +0xbc: number of slots held
};

struct Unk_DllBattle_SlotStates {
    u32 m_0;
    u8 m_4;
    s8 m_5;
    s8 m_6[6];    // +6
};

struct Unk_DllBattle_Choice79A9C {
    u8 unk_0[0xa];
    s16 m_a[5];   // +0x0a
    s8 m_14[5];   // +0x14
    s8 m_19;
    u8 m_1a;
};

#endif
