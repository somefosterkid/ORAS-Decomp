// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllHeading_00004AE8); 32-bit layout: at least 0x14 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLHEADING_STRUCT_00001778_A2_H
#define INCLUDE_UNK_DLLHEADING_STRUCT_00001778_A2_H

#include "types.h"

struct Unk_DllHeading_struct_00001778_A2 {
    u8 unk_0[0x4];
    u8 m_4;
    u8 unk_5[0x7];
    void *m_c;  // +0xc, classgrow: game access sites
    s32 m_10;
};

#endif
