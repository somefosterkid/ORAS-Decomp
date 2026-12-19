// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_DllBattle_000648E8); 32-bit layout: at least 0xB0 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_000648E8_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_000648E8_H

#include "types.h"

struct Unk_DllBattle_struct_000648E8 {
    void *m_0;  // +0x0, classgrow: game access sites
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 unk_2C[0x78];
    f32 m_a4;  // +0xa4, classgrow: game access sites
    f32 m_a8;  // +0xa8, classgrow: game access sites
    u32 m_ac;  // +0xac, classgrow: game access sites
};

#endif
