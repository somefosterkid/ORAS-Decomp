// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00187D20); 32-bit layout: at least 0x84 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00187D20_H
#define INCLUDE_UNK_MAIN_STRUCT_00187D20_H

#include "types.h"

struct Unk_main_struct_00187D20 {
    u8 unk_0[0x5];
    u8 m_5;  // +0x5, classgrow: game access sites
    u8 unk_6[0x16];
    s32 m_1c;
    s32 m_20;
    u8 unk_24[0x54];
    u8 m_78;  // +0x78, classgrow: game access sites
    u8 unk_79[0x3];
    u32 m_7c;  // +0x7c, classgrow: game access sites
    u8 m_80;  // +0x80, classgrow: game access sites
    u8 unk_81[0x3];
};

#endif
