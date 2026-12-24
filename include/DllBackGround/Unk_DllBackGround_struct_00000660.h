// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_DllBackGround_00001B68); 32-bit layout: at least 0x254 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBACKGROUND_STRUCT_00000660_H
#define INCLUDE_UNK_DLLBACKGROUND_STRUCT_00000660_H

#include "types.h"

struct Unk_DllBackGround_struct_00000660 {
    u8 unk_0[0x10];
    s32 m_10;
    u8 unk_14[0x4];
    s32 m_18;
    u8 unk_1C[0xBE];
    u8 m_da;
    u8 unk_DB[0x1];
    u32 m_dc;  // +0xdc, classgrow: game access sites
    u8 unk_E0[0xc];
    s32 m_ec;
    u8 unk_F0[0x4];
    u32 m_f4;  // +0xf4, classgrow: game access sites
    u8 unk_F8[0x10];
    u8 m_108;  // +0x108, landlint_m2c owner fold
    u8 unk_109[0x148];
    u8 m_251;
    u8 unk_252[0x2];
};

#endif
