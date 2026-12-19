// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSPARRING_THIS_00009FCC_H
#define INCLUDE_UNK_DLLSPARRING_THIS_00009FCC_H
#include "Vec3.h"

#include "types.h"

// module DllSparring; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00009FCC 00016430
class Unk_DllSparring_this_00009FCC {
public:
    void *m_0;  // 2 fn
    u32 m_4;  // 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // 1 fn
    u32 m_14;  // 1 fn
    u32 m_18;  // 1 fn
    f32 m_1C;  // 1 fn
    f32 m_20;  // 1 fn
    f32 m_24;  // 1 fn
    u8 unk_28[0xc];
    f32 m_34;  // 2 fn
    f32 m_38;  // 2 fn
    f32 m_3C;  // 2 fn
    Vec3 m_40;  // fieldinfer: +0x40, 1 fn (asm, moved as one)
    u8 unk_4C[0x5c];
    u32 m_A8;  // 2 fn
    u8 unk_AC[0x4];
    u32 m_B0;  // 2 fn
    f32 m_B4;  // 1 fn
    f32 m_B8;  // 2 fn
    f32 m_BC;  // 1 fn
    u8 unk_C0[0x4];
    u8 m_C4;  // 1 fn
    u8 m_C5;  // 1 fn
    u8 unk_C6[0x2];
    f32 m_C8;  // 1 fn
    u32 m_CC;  // 1 fn
};

// 32-bit layout: at least 0xd0 bytes (highest member seen); allocation size unknown
#endif
