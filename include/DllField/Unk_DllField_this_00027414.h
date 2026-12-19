// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00027414_H
#define INCLUDE_UNK_DLLFIELD_THIS_00027414_H

#include "types.h"

class Unk_main_vtable_005E1930;

// module DllField; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   00027414 00027594 00027954
class Unk_DllField_this_00027414 {
public:
    Unk_main_vtable_005E1930 *m_0;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_4;  // 1 fn
    void *m_8;  // 2 fn
    u8 unk_C[0x4];
    u32 m_10;  // 2 fn
    void *m_14;  // 3 fn
    u32 m_18;  // 2 fn
    void *m_1C;  // 3 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_20;  // 2 fn
    u8 unk_24[0x40];
    u32 m_64;  // 3 fn
    u32 m_68;  // 1 fn
    u8 unk_6C[0x28];
    u32 m_94;  // 1 fn
    u8 unk_98[0xc];
    u32 m_A4;  // 1 fn
    u32 m_A8;  // 1 fn
};

// 32-bit layout: at least 0xac bytes (highest member seen); allocation size unknown
#endif
