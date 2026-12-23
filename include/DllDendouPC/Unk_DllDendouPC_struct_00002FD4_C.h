// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLDENDOUPC_STRUCT_00002FD4_C_H
#define INCLUDE_UNK_DLLDENDOUPC_STRUCT_00002FD4_C_H

#include "types.h"

struct Unk_DllDendouPC_struct_00002FD4_C_20;

struct Unk_DllDendouPC_struct_00002FD4_C {
    u8 pad_0[0x20];
    Unk_DllDendouPC_struct_00002FD4_C_20 *m_20;
    u8 pad_24[0x204];
    f32 m_228;
    f32 m_22c;  // +0x22c, landlint_m2c owner fold
    f32 m_230;  // +0x230, landlint_m2c owner fold
    u8 pad_234[0x18];
    f32 m_24c;
    f32 m_250;
    f32 m_254;
    u8 pad_258[0xdf];
    u8 m_337;
    u8 pad_338[0xbd];
    u8 m_3f5;
    u8 pad_3F6[0x3];
};

#endif
