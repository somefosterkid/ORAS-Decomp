// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_000892B0_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_000892B0_H

#include "types.h"

struct Unk_DllBattle_struct_000892B0_4;
struct Unk_DllBattle_struct_000892B0_8;

struct Unk_DllBattle_struct_000892B0 {
    u32 m_0;
    Unk_DllBattle_struct_000892B0_4 *m_4;
    Unk_DllBattle_struct_000892B0_8 *m_8;
    f32 m_c;
    u8 m_10;
    u8 pad_11[0x3];
    u32 m_14;
    u32 m_18;  // +0x18, landlint_m2c owner fold
};

#endif
