// layoutunify (g6t833): one object, seen by 10 game functions (parameter cluster of sub_DllBattle_00099DB0); 32-bit layout: at least 0x10C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBATTLE_STRUCT_00056068_H
#define INCLUDE_UNK_DLLBATTLE_STRUCT_00056068_H

#include "types.h"

struct Unk_DllBattle_struct_00056068 {
    u32 m_0;  // +0x0, classgrow: game access sites
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0xb];
    u8 m_1b;  // fieldinfer: +0x1b, 1 fn (asm)
    u32 m_1c;  // +0x1c, classgrow: game access sites
    void *m_20;  // +0x20, classgrow: game access sites
    s8 m_24;
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, classgrow: game access sites
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x4];
    u16 m_38;  // fieldinfer: +0x38, 1 fn (asm)
    u8 unk_3A[0x96];
    void *m_d0;  // +0xd0, classgrow: game access sites
    u32 m_d4;  // +0xd4, classgrow: game access sites
    u32 m_d8;  // +0xd8, classgrow: game access sites
    u32 m_dc;  // +0xdc, classgrow: game access sites
    u16 m_e0;  // +0xe0, classgrow: game access sites
    s8 m_e2;
    u8 m_e3;
    u8 m_e4;  // +0xe4, classgrow: game access sites
    s8 m_e5;  // +0xe5, classgrow: game access sites
    u8 unk_E6[0x2];
    u32 m_e8;  // +0xe8, classgrow: game access sites
    u8 unk_EC[0x4];
    u32 m_f0;  // +0xf0, classgrow: game access sites
    u32 m_f4;  // +0xf4, classgrow: game access sites
    u32 m_f8;  // +0xf8, classgrow: game access sites
    s32 m_fc;
    u32 m_100;  // +0x100, classgrow: game access sites
    u8 m_104;
    u8 m_105;  // +0x105, classgrow: game access sites
    u8 m_106;  // +0x106, classgrow: game access sites
    u8 unk_107[0x1];
    u32 m_108;  // +0x108, classgrow: game access sites
};

#endif
