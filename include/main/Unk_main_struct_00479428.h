// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00479DC4); 32-bit layout: at least 0x158 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00479428_H
#define INCLUDE_UNK_MAIN_STRUCT_00479428_H

#include "types.h"

struct Unk_main_struct_00479428 {
    u8 unk_0[0x29];
    u8 m_29;
    u8 unk_2A[0xea];
    void *m_114;  // fieldinfer: +0x114, 1 fn (asm)
    u8 unk_118[0x28];
    u8 m_140;  // +0x140, classgrow: game access sites
    u8 unk_141[0x7];
    u32 m_148;  // fieldinfer: +0x148, 1 fn (asm)
    u8 unk_14C[0x4];
    f32 m_150;  // fieldinfer: +0x150, 1 fn (asm)
    u32 m_154;  // fieldinfer: +0x154, 1 fn (asm)
};

#endif
