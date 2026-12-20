// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTEST_THIS_0000664C_H
#define INCLUDE_UNK_DLLCONTEST_THIS_0000664C_H

#include "types.h"

// module DllContest; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   0000664C 0000D310
class Unk_DllContest_this_0000664C {
public:
    u8 unk_0[0x8];
    u32 m_8;  // 1 fn
    u8 unk_C[0x8];
    u32 m_14;  // 1 fn
    u32 m_18;  // 1 fn
    u8 unk_1C[0x4];
    u32 m_20;  // 1 fn
    u8 unk_24[0x28];
    u32 m_4C;  // 1 fn
    u8 unk_50[0x18];
    void *m_68;  // 1 fn
    void *m_6C;  // 2 fn
    void *m_70;  // 1 fn
    void *m_74;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_78[0x4];
    u32 m_7C;  // 1 fn
    void *m_80;  // 1 fn
    void *m_84;  // 1 fn
};

// 32-bit layout: at least 0x88 bytes (highest member seen); allocation size unknown
#endif
