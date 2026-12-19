// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00042248_H
#define INCLUDE_UNK_DLLFIELD_THIS_00042248_H

#include "types.h"

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00042248 00043178
class Unk_DllField_this_00042248 {
public:
    u8 unk_0[0x1c];
    u32 m_1C;  // 1 fn
    u32 m_20;  // 1 fn
    u8 unk_24[0x4];
    u32 m_28;  // 1 fn
    void *m_2C;  // 1 fn
    u8 unk_30[0x2e68];
    void *m_2E98;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_2E9C;  // 1 fn
};

// 32-bit layout: at least 0x2ea0 bytes (highest member seen); allocation size unknown
#endif
