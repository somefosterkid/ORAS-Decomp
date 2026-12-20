// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_000477FC_H
#define INCLUDE_UNK_DLLFIELD_THIS_000477FC_H

#include "types.h"

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000477FC 0008DB74
class Unk_DllField_this_000477FC {
public:
    u8 unk_0[0x8];
    u32 m_8;  // 1 fn
    void *m_C;  // 1 fn
    u8 unk_10[0xc];
    u32 m_1C;  // 1 fn
    u8 unk_20[0xb8];
    void *m_D8;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_DC;  // 2 fn
};

// 32-bit layout: at least 0xe0 bytes (highest member seen); allocation size unknown
#endif
