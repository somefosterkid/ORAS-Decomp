// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0003701C_H
#define INCLUDE_UNK_DLLFIELD_THIS_0003701C_H

#include "types.h"

// module DllField; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   0003701C 00084888 00084B94
class Unk_DllField_this_0003701C {
public:
    u8 unk_0[0x30];
    u16 m_30;  // 1 fn
    u8 unk_32[0x6];
    u32 m_38;  // 1 fn
    u8 unk_3C[0x3c];
    void *m_78;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_7C[0x38];
    void *m_B4;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_B8;  // 1 fn
};

// 32-bit layout: at least 0xbc bytes (highest member seen); allocation size unknown
#endif
