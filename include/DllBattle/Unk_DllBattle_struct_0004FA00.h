// shared layout: one object of 7 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_0004FA00_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_0004FA00_H

#include "types.h"

struct Unk_DllBattle_struct_0004FA00 {
    u8 pad_0[0x19];
    u8 m_19;
    u8 pad_1A[0x1e8];
    u8 m_202[3];  // +0x202, landlint_m2c owner fold, count: room up to the next known field
    u8 m_205;
    u8 pad_206[0x3];
};

#endif
