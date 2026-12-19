// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_00440DE8); 32-bit layout: at least 0x1FC bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00440D80_H
#define INCLUDE_UNK_MAIN_STRUCT_00440D80_H

#include "types.h"

struct Unk_main_struct_00440D80 {
    void *m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0x2c];
    u8 m_30;
    u8 unk_31[0xB];
    s32 m_3c;
    s32 m_40;
    u32 m_44;  // +0x44, classgrow: game access sites
    u32 m_48;  // +0x48, classgrow: game access sites
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, classgrow: game access sites
    s32 m_54;
    u8 unk_58[0x1a2];
    u8 m_1fa;  // +0x1fa, classgrow: game access sites
    u8 unk_1FB[0x1];
};

#endif
