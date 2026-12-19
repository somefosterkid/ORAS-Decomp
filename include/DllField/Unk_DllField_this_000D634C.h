// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_000D634C_H
#define INCLUDE_UNK_DLLFIELD_THIS_000D634C_H

#include "types.h"

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000D634C 000D6BB8
class Unk_DllField_this_000D634C {
public:
    u8 unk_0[0x4];
    u32 m_4;  // 1 fn
    u32 m_8;  // 1 fn
    u8 unk_C[0x4];
    u32 m_10;  // 1 fn
    u8 unk_14[0x4];
    f32 m_18;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_1C[0x4];
    f32 m_20;  // 1 fn
    f32 m_24;  // 1 fn
    u8 unk_28[0x14];
    u32 m_3C;  // 2 fn
    u32 m_40;  // 2 fn
    u32 m_44;  // 2 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation size unknown
#endif
