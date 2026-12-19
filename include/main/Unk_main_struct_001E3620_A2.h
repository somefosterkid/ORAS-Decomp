// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_001F04CC); 32-bit layout: at least 0x34 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001E3620_A2_H
#define INCLUDE_UNK_MAIN_STRUCT_001E3620_A2_H

#include "types.h"

struct Unk_main_struct_001E3620_A2 {
    u8 unk_0[0x8];
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 m_10;  // +0x10, classgrow: game access sites
    u8 unk_11[0x1];
    u16 m_12;  // +0x12, classgrow: game access sites
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 m_15;  // +0x15, classgrow: game access sites
    u8 m_16;  // +0x16, classgrow: game access sites
    u8 m_17;  // +0x17, classgrow: game access sites
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, classgrow: game access sites
    u16 m_24;  // +0x24, classgrow: game access sites
    u16 m_26;  // +0x26, classgrow: game access sites
    u32 m_28;
    void *m_2c;  // +0x2c, classgrow: game access sites
    void *m_30;  // +0x30, classgrow: game access sites
};

#endif
