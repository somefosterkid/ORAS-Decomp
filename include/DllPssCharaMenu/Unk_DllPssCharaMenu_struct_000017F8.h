// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_DllPssCharaMenu_000019D8); 32-bit layout: at least 0xF4 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLPSSCHARAMENU_STRUCT_000017F8_H
#define INCLUDE_UNK_DLLPSSCHARAMENU_STRUCT_000017F8_H

#include "types.h"

struct Unk_DllPssCharaMenu_struct_000017F8 {
    u8 unk_0[0x10];
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x70];
    void *m_84;  // +0x84, classgrow: game access sites
    u8 unk_88[0x4];
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u8 unk_90[0x1c];
    u32 m_ac;  // +0xac, classgrow: game access sites
    u8 unk_B0[0x5];
    s8 m_b5;
    u8 unk_B6[0x8];
    u8 m_be;
    u8 m_bf;  // +0xbf, classgrow: game access sites
    u8 unk_C0[0x2c];
    s32 m_ec;
    void *m_f0;  // +0xf0, classgrow: game access sites
};

#endif
