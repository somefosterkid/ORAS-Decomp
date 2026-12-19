// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_DllField_00033628); 32-bit layout: at least 0x38 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00033494_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00033494_H

#include "types.h"

struct Unk_DllField_struct_00033494 {
    u8 unk_0[0x18];
    u32 m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    s32 m_24;
    s32 m_28;
    s32 m_2c;
    s32 m_30;
    s32 m_34;
};

#endif
