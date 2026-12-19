// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_004C5420); 32-bit layout: at least 0x2C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0034B0D0_H
#define INCLUDE_UNK_MAIN_STRUCT_0034B0D0_H

#include "types.h"

struct Unk_main_struct_0034B0D0 {
    u8 unk_0[0x10];
    u8 *m_10;
    u8 unk_14[0x4];
    u32 m_18;
    u8 unk_1C[0xc];
    void *m_28;  // +0x28, classgrow: game access sites
};

#endif
