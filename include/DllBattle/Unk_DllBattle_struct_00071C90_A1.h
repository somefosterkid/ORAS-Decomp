// shared layout: one object of 2 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00071C90_A1_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00071C90_A1_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_struct_00071C90_A1_118.h"

struct Unk_DllBattle_struct_00071C90_A1 {
    u32 m_0;
    u8 pad_4[0x15];
    u8 m_19;
    u8 pad_1A[0xfe];
    Unk_DllBattle_struct_00071C90_A1_118 m_118[4];  // +0x118, landlint_m2c owner fold, count: room up to the next known field
    u8 pad_150[0x2];
    u8 m_152;
    u8 pad_153[0x3];
    u8 m_156;
};

#endif
