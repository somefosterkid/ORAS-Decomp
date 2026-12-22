// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_000296B4_H

#include "types.h"

struct Unk_DllSangoZukan_struct_000296B4_40;

struct Unk_DllSangoZukan_struct_000296B4 {
    u8 pad_0[0x4];
    void *m_4;
    u8 pad_8[0x30];
    s32 m_38;  // +0x38, landlint_m2c owner fold
    u8 pad_3C[0x4];
    Unk_DllSangoZukan_struct_000296B4_40 *m_40;
    u8 pad_44[0xc];
    s32 m_50;  // +0x50, landlint_m2c owner fold
    u8 pad_54[0x8];
    s32 m_5c[5];  // +0x5c, landlint_m2c owner fold
    s32 m_70;  // +0x70, landlint_m2c owner fold
    s32 m_74;  // +0x74, landlint_m2c owner fold
};

#endif
