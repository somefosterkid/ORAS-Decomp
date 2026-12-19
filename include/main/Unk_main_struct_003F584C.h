// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_main_003F62A0); 32-bit layout: at least 0x3C24 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_003F584C_H
#define INCLUDE_UNK_MAIN_STRUCT_003F584C_H

#include "types.h"

struct Unk_main_struct_003F584C {
    u8 unk_0[0x36a0];
    u16 m_36a0;  // +0x36a0, classgrow: game access sites
    u8 unk_36A2[0xa];
    s16 m_36ac;
    u16 m_36ae;  // +0x36ae, classgrow: game access sites
    u8 unk_36B0[0x570];
    u8 m_3c20;  // +0x3c20, classgrow: game access sites
    u8 unk_3C21[0x3];
};

#endif
