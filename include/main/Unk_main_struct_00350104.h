// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_003502B4); 32-bit layout: at least 0x10 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00350104_H
#define INCLUDE_UNK_MAIN_STRUCT_00350104_H

#include "types.h"

struct Unk_main_struct_00350104 {
    u8 unk_0[0x4];
    u8 *m_4;
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
};

#endif
