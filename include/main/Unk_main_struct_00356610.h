// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_main_00356610); 32-bit layout: at least 0x44 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00356610_H
#define INCLUDE_UNK_MAIN_STRUCT_00356610_H

#include "types.h"

struct Unk_main_struct_00356610 {
    u8 unk_0[0xc];
    void *m_0c;  // +0x0c, the heap 00356928 allocates from
    u8 unk_10[0xc];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0xc];
    void *m_2c;  // +0x2c, classgrow: game access sites
    s32 m_30;
    void *m_34;  // +0x34, classgrow: game access sites
    void *m_38;  // +0x38, classgrow: game access sites
    u8 unk_3C[0x4];
    u8 m_40;  // +0x40, classgrow: game access sites
    u8 m_41;  // +0x41, classgrow: game access sites
    u8 unk_42[0xa];
    u32 m_4c;  // +0x4c, flags: 1/2/4 = which members this object owns
};

#endif
