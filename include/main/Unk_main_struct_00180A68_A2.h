// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_001869D4); 32-bit layout: at least 0x10 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00180A68_A2_H
#define INCLUDE_UNK_MAIN_STRUCT_00180A68_A2_H

#include "types.h"

struct Unk_main_struct_00180A68_A2 {
    u8 unk_0[0xC];
    u8 m_c;
    s8 m_d;
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 m_f;  // +0xf, classgrow: game access sites
};

#endif
