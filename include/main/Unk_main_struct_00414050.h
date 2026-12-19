// layoutunify (g6t833): one object, seen by 8 game functions (parameter cluster of sub_main_004E68F4); 32-bit layout: at least 0x28 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00414050_H
#define INCLUDE_UNK_MAIN_STRUCT_00414050_H

#include "types.h"

struct Unk_main_struct_00414050 {
    void *m_0;  // +0x0, classgrow: game access sites
    u8 m_4;
    u8 unk_5[0x3];
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 unk_9[0x3];
    u32 m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
};

#endif
