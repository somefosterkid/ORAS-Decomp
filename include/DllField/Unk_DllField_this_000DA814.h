// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_000DA814_H
#define INCLUDE_UNK_DLLFIELD_THIS_000DA814_H

#include "types.h"

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000DA814 000DABCC
class Unk_DllField_this_000DA814 {
public:
    u8 unk_0[0xc];
    f32 m_C;  // 2 fn
    u8 unk_10[0x20];
    u16 m_30;  // 1 fn
    u8 unk_32[0x12];
    void *m_44;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation size unknown
#endif
