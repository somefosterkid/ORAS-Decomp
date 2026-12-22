#ifndef INCLUDE_DLLBATTLE_BTL_RECEVENT0D_H
#define INCLUDE_DLLBATTLE_BTL_RECEVENT0D_H

#include "types.h"

// event record made by sub_DllBattle_0006FCC0(ctx, 0xd, id) (partial layout)
struct Btl_RecEvent0D {
    u32 m_0;
    u8 m_4;
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 54 call sites
    u8 m_c;
    u8 unk_d[9];
    u8 m_16;
    u8 m_17;
    u8 m_18;
    u8 unk_19[3];
    u8 m_1c[4];  // sub-object (first bytes only)
};

#endif
