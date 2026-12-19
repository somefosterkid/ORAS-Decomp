// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_DllTitle_00014080); 32-bit layout: at least 0x564 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLTITLE_STRUCT_00014080_H
#define INCLUDE_UNK_DLLTITLE_STRUCT_00014080_H

#include "types.h"

struct Unk_DllTitle_struct_00014080 {
    u8 unk_0[0x10];
    char m_10;
    u8 m_11;  // +0x11, classgrow: game access sites
    u8 unk_12[0xe];
    u8 m_20;
    u8 unk_21[0x533];
    u8 m_554;  // +0x554, classgrow: game access sites
    u8 unk_555[0xf];
};

#endif
