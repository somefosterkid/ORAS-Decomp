#ifndef INCLUDE_DLLBATTLE_BTL_RECEVENT0A_H
#define INCLUDE_DLLBATTLE_BTL_RECEVENT0A_H

#include "types.h"

// event record made by sub_DllBattle_0006FCC0(ctx, 0xa, id) (partial layout)
struct Btl_RecEvent0A {
    u32 m_0;
    u8 m_4;
    u8 m_5;
    u8 unk_6[0xb];
    u8 m_11;
    u8 m_12;  // +0x12, 28 call sites
    u8 pad_13[0x3];
};

#endif
