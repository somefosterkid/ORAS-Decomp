// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_DllBoxSearch_00002D8C); 32-bit layout: at least 0x1C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00002D8C_H
#define INCLUDE_UNK_DLLBOXSEARCH_STRUCT_00002D8C_H

#include "types.h"

struct Unk_DllBoxSearch_struct_00002D8C {
    u32 m_0;  // +0x0, classgrow: game access sites
    s32 m_4;
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 unk_9[0x3];
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // +0x10, classgrow: game access sites
    void *m_14;  // +0x14, classgrow: game access sites
    void *m_18;  // +0x18, classgrow: game access sites
};

#endif
