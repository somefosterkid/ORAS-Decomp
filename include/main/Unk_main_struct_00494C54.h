// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00494C54); 32-bit layout: at least 0x24 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00494C54_H
#define INCLUDE_UNK_MAIN_STRUCT_00494C54_H

#include "types.h"

struct Unk_main_struct_00494C54 {
    u8 unk_0[0x4];
    u8 m_4;  // +0x4, classgrow: game access sites
    u8 m_5;  // +0x5, classgrow: game access sites
    u8 unk_6[0x2];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x8];
    u32 m_1c;
    s32 m_20;
};

#endif
