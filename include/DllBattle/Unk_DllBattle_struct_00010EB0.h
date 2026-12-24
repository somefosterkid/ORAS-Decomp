// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00010EB0_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00010EB0_H

#include "types.h"

struct Unk_DllBattle_struct_00010EB0_C8;

struct Unk_DllBattle_struct_00010EB0 {
    u8 pad_0[0x95];
    u8 m_95;
    u8 pad_96[0x12];
    u8 *m_a8;
    u32 m_ac;
    u8 pad_B0[0x18];
    Unk_DllBattle_struct_00010EB0_C8 *m_c8;
    u8 pad_CC[0x12c];
    u8 m_1f8;  // +0x1f8, landlint_m2c owner fold
    u8 pad_1F9[0x23];
    u8 m_21c;  // +0x21c, landlint_m2c owner fold
    u8 pad_21D[0x3];
};

#endif
