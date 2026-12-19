// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00073D74_H
#define INCLUDE_UNK_DLLFIELD_THIS_00073D74_H

#include "types.h"

class FieldShareVObj;

// module DllField; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   00073D74 000AF594 000AFBD4
class Unk_DllField_this_00073D74 {
public:
    u8 unk_0[0x4];
    void *m_4;  // 1 fn
    u8 unk_8[0x90];
    u32 m_98;  // 2 fn
    u8 unk_9C[0x28];
    FieldShareVObj *m_C4;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_C8[0x8];
    u32 m_D0;  // 1 fn
    u8 unk_D4[0x30];
    u32 m_104;  // 1 fn
    u8 unk_108[0x8];
    u32 m_110;  // 2 fn
};

// 32-bit layout: at least 0x114 bytes (highest member seen); allocation size unknown
#endif
