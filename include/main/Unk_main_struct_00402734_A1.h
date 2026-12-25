// layoutunify (g6t833): one object, seen by 20 game functions (parameter cluster of sub_main_004EB304); 32-bit layout: at least 0x688 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00402734_A1_H
#define INCLUDE_UNK_MAIN_STRUCT_00402734_A1_H

#include "types.h"

struct Unk_main_struct_00402734_A1 {
    u8 unk_0[0x4];
    s32 m_4;
    s32 m_8;
    u8 m_c;  // +0xc, landlint_m2c owner fold
    u8 unk_D[0x677];
    u32 m_684;  // +0x684, classgrow: game access sites
    u16 m_counts[0x2D2];  // +0x688, indexed by species 1..721 (0x00467B5C)
};

#endif
