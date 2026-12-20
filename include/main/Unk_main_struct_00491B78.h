// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00491B78); 32-bit layout: at least 0x124 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00491B78_H
#define INCLUDE_UNK_MAIN_STRUCT_00491B78_H

#include "types.h"

struct Unk_main_struct_00491B78 {
    u8 unk_0[0x44];
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    f32 m_4c;  // +0x4c, classgrow: game access sites
    u8 unk_50[0x8];
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, classgrow: game access sites
    u8 unk_64[0x10];
    u32 m_74;  // +0x74, classgrow: game access sites
    u8 unk_78[0xa8];
    s32 m_120;
};

#endif
