// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_THIS_0009C818_H
#define INCLUDE_UNK_DLLBATTLE_THIS_0009C818_H

#include "types.h"

class Unk_DllBattle_flow_00054824_A0;

// module DllBattle; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   0009C818 0009CC20
class Unk_DllBattle_this_0009C818 {
public:
    u8 unk_0[0x20];
    void *m_20;  // 1 fn
    u8 m_24;  // 1 fn
    u8 unk_25[0xb1];
    u8 m_D6;  // 1 fn
    u8 m_D7;  // 1 fn
    u8 unk_D8[0x1];
    u8 m_D9;  // 2 fn
    u8 m_DA;  // 1 fn
    u8 unk_DB[0x9];
    Unk_DllBattle_flow_00054824_A0 *m_E4;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_E8[0x4];
    Unk_DllBattle_flow_00054824_A0 *m_EC;  // 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_F0;  // 1 fn
    u8 m_F4;  // 2 fn
    u8 m_F5;  // 2 fn
    u8 m_F6;  // 2 fn
};

// 32-bit layout: at least 0xf7 bytes (highest member seen); allocation size unknown
#endif
