// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_main_00147DF8); 32-bit layout: at least 0x40 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00147B28_H
#define INCLUDE_UNK_MAIN_STRUCT_00147B28_H

#include "types.h"

struct Unk_main_struct_00147B28 {
    u8 m_0;  // +0x0, classgrow: game access sites
    u8 m_1;  // +0x1, classgrow: game access sites
    char m_2;
    u8 m_3;  // +0x3, classgrow: game access sites
    u8 unk_4[0x20];
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 m_25;  // +0x25, classgrow: game access sites
    u8 unk_26[0x1];
    u8 m_27;  // +0x27, classgrow: game access sites
    u8 unk_28[0x8];
    s8 m_30;  // +0x30, classgrow: game access sites
    s8 m_31;  // +0x31, classgrow: game access sites
    u8 unk_32[0xe];
};

#endif
