// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00081EC4_A1_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00081EC4_A1_H

#include "types.h"

struct Unk_DllBattle_struct_00081EC4_A1_0;
struct Unk_DllBattle_struct_00081EC4_A1_194;

struct Unk_DllBattle_struct_00081EC4_A1 {
    Unk_DllBattle_struct_00081EC4_A1_0 *m_0;
    u8 pad_4[0x190];
    Unk_DllBattle_struct_00081EC4_A1_194 *m_194;
    u8 pad_198[0x304];
    s32 m_49c[1];  // +0x49c, landlint_m2c owner fold, count unknown (indexed)
};

#endif
