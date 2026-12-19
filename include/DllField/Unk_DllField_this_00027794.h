// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00027794_H
#define INCLUDE_UNK_DLLFIELD_THIS_00027794_H

#include "types.h"

// module DllField; 3 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00027794 00027D14 00089798
class Unk_DllField_this_00027794 {
public:
    u8 unk_0[0xc];
    void *m_C;  // 1 fn
    void *m_10;  // 1 fn
    void *m_14;  // 2 fn
    u32 m_18;  // 1 fn
    void *m_1C;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_20;  // 1 fn
    u8 unk_24[0x40];
    u32 m_64;  // 1 fn
    u8 unk_68[0x24];
    u32 m_8C;  // 1 fn
    u32 m_90;  // 1 fn
    u32 m_94;  // 1 fn
    u32 m_98;  // 1 fn
    void *m_9C;  // 1 fn
    u8 m_A0;  // 1 fn
};

// 32-bit layout: at least 0xa1 bytes (highest member seen); allocation size unknown
#endif
