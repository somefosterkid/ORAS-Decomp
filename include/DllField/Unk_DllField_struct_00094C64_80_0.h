// shared layout: one object of 0 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_80_0_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00094C64_80_0_H

#include "types.h"

struct Unk_DllField_struct_00094C64_80_0 {
    u8 pad_0[0x48];
    s32 (*m_48)(u8 **, s32);
    u8 pad_4C[0x88];
    s32 (*m_d4)(u8 **, s32, f32);
    u8 pad_D8[0x30];
    s32 (*m_108)(u8 **, s32, s32, s32, s32, s32, s32);
};

#endif
