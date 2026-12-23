// shared layout: one object of 5 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLTRADEDEMO_STRUCT_00000558_H
#define INCLUDE_UNK_DLLTRADEDEMO_STRUCT_00000558_H

#include "types.h"

struct Unk_DllTradeDemo_struct_00000558_0;
struct Unk_DllTradeDemo_struct_00000558_18;

struct Unk_DllTradeDemo_struct_00000558 {
    Unk_DllTradeDemo_struct_00000558_0 *m_0;
    u8 pad_4[0x4];
    u32 m_8;
    u8 pad_C[0x4];
    u32 m_10;
    u32 m_14;
    Unk_DllTradeDemo_struct_00000558_18 *m_18;
    u8 m_1c;  // +0x1c, landlint_m2c owner fold
    u8 pad_1D[0x3];
    u32 m_20;
};

#endif
