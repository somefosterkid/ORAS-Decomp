// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_001351BC); 32-bit layout: at least 0x194 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00127990_H
#define INCLUDE_UNK_MAIN_STRUCT_00127990_H

#include "types.h"

struct Unk_main_struct_00127990 {
    u8 unk_0[0x4];
    u32 m_4;
    u8 unk_8[0x4];
    u8 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_D[0xff];
    u32 m_10c;
    u8 m_110;
    u8 unk_111[0xb];
    void *m_11c;  // +0x11c, classgrow: game access sites
    u8 unk_120[0x14];
    u32 m_134;  // +0x134, classgrow: game access sites
    u8 unk_138[0x48];
    u32 m_180;  // +0x180, classgrow: game access sites
    u8 unk_184[0xc];
    u8 m_190;  // +0x190, classgrow: game access sites
    s8 m_191;  // +0x191, classgrow: game access sites
    u8 unk_192[0x2];
};

#endif
