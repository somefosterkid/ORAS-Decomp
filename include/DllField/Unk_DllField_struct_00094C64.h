// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_H

#include "types.h"

struct Unk_DllField_struct_00094C64_80;

struct Unk_DllField_struct_00094C64 {
    u8 pad_0[0x10];
    u8 m_10;
    u8 pad_11[0x17];
    u32 m_28;
    u8 pad_2C[0x54];
    Unk_DllField_struct_00094C64_80 *m_80;
    s32 m_84[2];  // +0x84, landlint_m2c owner fold
    s32 m_8c[2];  // +0x8c, landlint_m2c owner fold
    s32 m_94[2];  // +0x94, landlint_m2c owner fold
    s32 m_9c[2];  // +0x9c, landlint_m2c owner fold
};

#endif
