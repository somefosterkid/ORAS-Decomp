// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLBOX_STRUCT_00017AE0_H
#define INCLUDE_UNK_DLLBOX_STRUCT_00017AE0_H

#include "types.h"

struct Unk_DllBox_struct_00017AE0 {
    u8 pad_0[0x4];
    u32 m_4;
    u8 pad_8[0x38];
    f32 m_40;
    f32 m_44;
    f32 m_48;
    u8 m_4c;  // +0x4c, landlint_m2c owner fold
    u8 pad_4D[0x3cb];
    u16 m_418;
    u8 pad_41A[0x2];
};

#endif
