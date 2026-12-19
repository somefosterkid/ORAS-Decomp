// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00164D14); 32-bit layout: at least 0x20 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00164D14_H
#define INCLUDE_UNK_MAIN_STRUCT_00164D14_H

#include "types.h"

struct Unk_main_struct_00164D14 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    u8 unk_C[0x4];
    s32 m_10;
    s32 m_14;
    s32 m_18;
    u32 m_1c;  // +0x1c, classgrow: game access sites
};

#endif
