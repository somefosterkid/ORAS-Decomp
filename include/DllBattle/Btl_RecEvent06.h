#ifndef INCLUDE_DLLBATTLE_BTL_RECEVENT06_H
#define INCLUDE_DLLBATTLE_BTL_RECEVENT06_H

#include "types.h"

// event record made by sub_DllBattle_0006FCC0(ctx, 6, id) (partial layout)
struct Btl_RecEvent06 {
    u8 unk_0[4];
    s16 m_4;
    u8 m_6;
    u8 unk_7[5];
    u8 m_c[4];  // sub-object (first bytes only)
};

#endif
