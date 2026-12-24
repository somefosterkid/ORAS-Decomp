// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLHEADING_STRUCT_00002C30_H
#define INCLUDE_UNK_DLLHEADING_STRUCT_00002C30_H

#include "types.h"

struct Unk_DllHeading_struct_00002C30_C;

struct Unk_DllHeading_struct_00002C30 {
    u8 pad_0[0x4];
    u8 m_4;  // +0x4, landlint_m2c owner fold
    u8 pad_5[0x7];
    Unk_DllHeading_struct_00002C30_C *m_c;
    u32 m_10;
    u8 pad_14[0x4];
    u32 m_18;
    u8 pad_1C[0xc];
    u8 m_28;
    u8 pad_29[0x3];
};

#endif
