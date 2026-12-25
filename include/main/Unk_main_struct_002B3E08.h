// layoutunify (g6t833): one object, seen by 15 game functions (parameter cluster of sub_main_002B4094); 32-bit layout: at least 0x18 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_002B3E08_H
#define INCLUDE_UNK_MAIN_STRUCT_002B3E08_H

#include "types.h"

struct Unk_main_struct_002B3E08 {
    u8 unk_0[0xc];
    u16 *m_c;  // +0xc, classgrow: game access sites
    s32 m_10;
    s32 m_14;
};

#endif
