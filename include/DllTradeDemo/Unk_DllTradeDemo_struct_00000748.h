// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLTRADEDEMO_STRUCT_00000748_H
#define INCLUDE_UNK_DLLTRADEDEMO_STRUCT_00000748_H

#include "types.h"

struct Unk_DllTradeDemo_struct_00000748_18;

struct Unk_DllTradeDemo_struct_00000748 {
    u8 pad_0[0xc];
    u32 m_c;
    u8 pad_10[0x8];
    Unk_DllTradeDemo_struct_00000748_18 *m_18;
    u8 m_1c;  // +0x1c, landlint_m2c owner fold
    u8 pad_1D[0x3];
};

#endif
