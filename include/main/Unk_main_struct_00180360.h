// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00336B44); 32-bit layout: at least 0x20 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00180360_H
#define INCLUDE_UNK_MAIN_STRUCT_00180360_H

#include "types.h"

struct Unk_main_struct_00180360 {
    u8 unk_0[0x8];
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 m_d;  // +0xd, classgrow: game access sites
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 unk_F[0x1];
    s32 m_10;
    f32 m_14;
    f32 m_18;
    s8 m_1c;
    s8 m_1d;
    u8 unk_1E[0x2];
};

#endif
