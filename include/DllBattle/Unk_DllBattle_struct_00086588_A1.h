// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00086588_A1_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00086588_A1_H

#include "types.h"
struct Unk_sub_DllBattle_00086588_piVar2;

struct Unk_DllBattle_struct_0000C260_C8_C8_194;

struct Unk_DllBattle_struct_00086588_A1 {
    u8 pad_0[0x118];
    Unk_sub_DllBattle_00086588_piVar2 *m_118[31];  // +0x118, landlint_m2c owner fold, count: room up to the next known field
    Unk_DllBattle_struct_0000C260_C8_C8_194 *m_194;
    u8 pad_198[0x53c];
    s32 m_6d4[1];  // +0x6d4, landlint_m2c owner fold, count unknown (indexed)
};

#endif
