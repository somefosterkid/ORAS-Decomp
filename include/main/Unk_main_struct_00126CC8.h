// layoutunify (g6t833): one object, seen by 6 game functions (parameter cluster of sub_main_00134E04); 32-bit layout: at least 0x2E4 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00126CC8_H
#define INCLUDE_UNK_MAIN_STRUCT_00126CC8_H

#include "types.h"

struct Unk_main_struct_00126CC8 {
    void *m_0;  // +0x0, classgrow: game access sites
    u32 m_4;  // +0x4, classgrow: game access sites
    u8 m_8;  // +0x8, landlint_m2c owner fold
    u8 unk_9[0x12f];
    u32 m_138;  // +0x138, classgrow: game access sites
    u8 unk_13C[0x20];
    u32 m_15c;  // +0x15c, classgrow: game access sites
    u32 m_160;  // +0x160, classgrow: game access sites
    u8 unk_164[0x30];
    u32 m_194;
    u32 m_198;
    u8 unk_19C[0x144];
    u8 m_2e0;  // +0x2e0, classgrow: game access sites
    u8 unk_2E1[0x3];
};

#endif
