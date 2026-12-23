// layoutunify (g6t833): one object, seen by 23 game functions (parameter cluster of sub_DllPCMenu_0000158C); 32-bit layout: at least 0x40 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_H
#define INCLUDE_UNK_DLLPCMENU_STRUCT_00000530_H

#include "types.h"
struct Unk_DllPCMenu_struct_00000530_24;
struct Unk_DllPCMenu_struct_00000530_28;

struct Unk_DllPCMenu_struct_00000530 {
    u8 unk_0[0x4];
    void *m_4;  // +0x4, classgrow: game access sites
    u8 unk_8[0x4];
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 m_10;  // +0x10, classgrow: game access sites
    u8 unk_11[0x2];
    u8 m_13;  // +0x13, classgrow: game access sites
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 m_15;  // +0x15, classgrow: game access sites
    u8 unk_16[0x6];
    u32 m_1c;  // +0x1c, classgrow: game access sites
    s32 m_20;
    Unk_DllPCMenu_struct_00000530_24 *m_24;  // +0x24, classgrow: game access sites
    Unk_DllPCMenu_struct_00000530_28 *m_28;  // +0x28, classgrow: game access sites
    u8 m_2c;  // +0x2c, landlint_m2c owner fold
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, classgrow: game access sites
    u8 unk_34[0x8];
    u32 m_3c;  // +0x3c, classgrow: game access sites
};

#endif
