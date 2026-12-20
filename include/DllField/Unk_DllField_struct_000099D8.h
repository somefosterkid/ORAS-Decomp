// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllField_00092EA8); 32-bit layout: at least 0x1030 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_000099D8_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_000099D8_H

#include "types.h"

struct Unk_DllField_struct_000099D8 {
    u8 unk_0[0x14];
    s16 m_14;
    s16 m_16;
    s16 m_18;
    s8 m_1a;
    s8 m_1b;
    s8 m_1c;
    s8 m_1d;
    s8 m_1e;
    u8 m_1f;  // +0x1f, classgrow: game access sites
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 unk_21[0x100b];
    u8 m_102c;
    u8 unk_102D[0x3];
};

#endif
