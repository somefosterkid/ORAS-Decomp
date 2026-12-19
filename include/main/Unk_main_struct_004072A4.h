// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_004078CC); 32-bit layout: at least 0x901C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_004072A4_H
#define INCLUDE_UNK_MAIN_STRUCT_004072A4_H

#include "types.h"

struct Unk_main_struct_004072A4 {
    u16 m_0;  // +0x0, classgrow: game access sites
    u8 unk_2[0x2];
    u32 m_4;  // +0x4, classgrow: game access sites
    s32 m_8;
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 unk_D[0x1];
    u16 m_e;  // +0xe, classgrow: game access sites
    u16 m_10;  // +0x10, classgrow: game access sites
    u16 m_12;  // +0x12, classgrow: game access sites
    u8 unk_14[0x9000];
    u16 m_9014;
    u8 unk_9016[0x2];
    s32 m_9018;
};

#endif
