// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0002D588_H
#define INCLUDE_UNK_DLLFIELD_THIS_0002D588_H

#include "types.h"

class Unk_main_vtable_005E1930;

// module DllField; 2 functions pass this pointer to each other unchanged (1 unmatched), no vtable/ctor seed:
//   0002D588 0002D764
class Unk_DllField_this_0002D588 {
public:
    u8 m_0;  // 1 fn
    u8 unk_1[0x3];
    void *m_4;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_8;  // 1 fn
    u32 m_C;  // 1 fn
    u8 unk_10[0x94];
    Unk_main_vtable_005E1930 *m_A4;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_A8;  // 1 fn
    u8 unk_AC[0x10];
    u32 m_BC;  // 2 fn
    void *m_C0;  // 1 fn
    u32 m_C4;  // 1 fn
    u32 m_C8;  // 1 fn
    u32 m_CC;  // 1 fn
    u16 m_D0;  // 1 fn
    u16 m_D2;  // 1 fn
};

// 32-bit layout: at least 0xd4 bytes (highest member seen); allocation size unknown
#endif
