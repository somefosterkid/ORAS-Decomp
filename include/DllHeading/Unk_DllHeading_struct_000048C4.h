// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllHeading_00005370); 32-bit layout: at least 0x40 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLHEADING_STRUCT_000048C4_H
#define INCLUDE_UNK_DLLHEADING_STRUCT_000048C4_H

#include "types.h"

struct Unk_DllHeading_struct_000048C4 {
    u8 unk_0[0x4];
    u8 m_4;
    u8 unk_5[0x7];
    void *m_c;  // +0xc, classgrow: game access sites
    s32 m_10;
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x8];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 unk_29[0x3];
    u32 m_2c;  // +0x2c, classgrow: game access sites
    u32 m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u8 m_3c;  // +0x3c, classgrow: game access sites
    u8 m_3d;  // +0x3d, classgrow: game access sites
    u8 unk_3E[0x2];
};

#endif
