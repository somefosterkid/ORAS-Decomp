// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_0032B72C); 32-bit layout: at least 0x220 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00127838_H
#define INCLUDE_UNK_MAIN_STRUCT_00127838_H

#include "types.h"

struct Unk_main_struct_00127838 {
    u8 unk_0[0x10];
    void *m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x204];
    s32 m_218;
    s32 m_21c;
};

#endif
