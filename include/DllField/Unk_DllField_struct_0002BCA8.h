// shared layout: one object of 3 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_0002BCA8_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_0002BCA8_H

#include "types.h"

struct Unk_DllField_struct_0002BCA8 {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 pad_3[0x1];
    s16 m_4[5];  // +0x4, landlint_m2c owner fold, count: room up to the next known field
    u8 m_e[1];  // +0xe, landlint_m2c owner fold, count unknown (indexed)
    u8 pad_F[0x9];
    f32 m_18;
    u8 pad_1C[0x10];
    f32 m_2c;
    f32 m_30;
    f32 m_34;
    f32 m_38;
};

#endif
