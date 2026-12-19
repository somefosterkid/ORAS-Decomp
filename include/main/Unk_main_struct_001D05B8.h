// layoutunify (g6t833): one object, seen by 28 game functions (parameter cluster of sub_main_001D0FF4); 32-bit layout: at least 0x60 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001D05B8_H
#define INCLUDE_UNK_MAIN_STRUCT_001D05B8_H

#include "types.h"

struct Unk_main_struct_001D05B8 {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x34];
    u32 m_5c;  // +0x5c, classgrow: game access sites
};

#endif
