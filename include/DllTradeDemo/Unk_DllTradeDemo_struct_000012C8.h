// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLTRADEDEMO_STRUCT_000012C8_H
#define INCLUDE_UNK_DLLTRADEDEMO_STRUCT_000012C8_H

#include "types.h"

struct Unk_DllFieldDemo_struct_000014EC_14;
struct Unk_DllTradeDemo_struct_000012C8_10;

struct Unk_DllTradeDemo_struct_000012C8 {
    u8 pad_0[0x8];
    u32 m_8;
    u8 pad_C[0x4];
    Unk_DllTradeDemo_struct_000012C8_10 *m_10;
    u32 m_14;
    Unk_DllFieldDemo_struct_000014EC_14 *m_18;
    u8 pad_1C[0x28];
    u8 m_44;
    u8 pad_45[0x3];
    u32 m_48;
};

#endif
