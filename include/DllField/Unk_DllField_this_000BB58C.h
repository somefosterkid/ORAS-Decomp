// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_000BB58C_H
#define INCLUDE_UNK_DLLFIELD_THIS_000BB58C_H

#include "types.h"

class Unk_DllField_flow_0006ECF8_A0;

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000BB58C 000BB86C
class Unk_DllField_this_000BB58C {
public:
    u8 unk_0[0x1c];
    u32 m_1C;  // 2 fn
    u32 m_20;  // 2 fn
    u32 m_24;  // 1 fn
    void *m_28;  // 2 fn
    u32 m_2C;  // 2 fn
    u8 unk_30[0x14];
    void *m_44;  // 1 fn
    u8 unk_48[0x8];
    u8 m_50;  // 1 fn
    u8 unk_51[0x7];
    u32 m_58;  // 2 fn
    u32 m_5C;  // 2 fn
    u32 m_60;  // 2 fn
    Unk_DllField_flow_0006ECF8_A0 *m_64;  // 2 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation size unknown
#endif
