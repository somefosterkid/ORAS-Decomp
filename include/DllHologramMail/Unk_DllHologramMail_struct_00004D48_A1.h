// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_DllHologramMail_00005610); 32-bit layout: at least 0x14 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_STRUCT_00004D48_A1_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_STRUCT_00004D48_A1_H

#include "types.h"
struct Unk_main_Heap;

struct Unk_DllHologramMail_struct_00004D48_A1 {
    u8 unk_0[0x4];
    Unk_main_Heap *m_4;
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, classgrow: game access sites
};

#endif
