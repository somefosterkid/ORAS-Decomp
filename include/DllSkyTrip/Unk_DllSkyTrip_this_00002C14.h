// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSKYTRIP_THIS_00002C14_H
#define INCLUDE_UNK_DLLSKYTRIP_THIS_00002C14_H
#include "Vec3.h"

#include "types.h"

// module DllSkyTrip; 6 functions pass this pointer to each other unchanged (6 unmatched), no vtable/ctor seed:
//   00002C14 00003448 000035F0 00003680 0000374C 000079F8
class Unk_DllSkyTrip_this_00002C14 {
public:
    u8 unk_0[0x5];
    u8 m_5;  // 1 fn
    u8 m_6;  // 3 fn
    u8 unk_7[0x1];
    f32 m_8;  // 1 fn
    f32 m_C;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_10;  // 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // 2 fn
    u32 m_1C;  // 1 fn
    u32 m_20;  // 1 fn
    u32 m_24;  // 1 fn
    u8 unk_28[0x4];
    void *m_2C;  // 3 fn
    u32 m_30;  // 2 fn
    u8 unk_34[0x3c];
    Vec3 m_70;  // fieldinfer: +0x70, 4 fn (asm, moved as one)
    f32 m_7C;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0x80 bytes (highest member seen); allocation size unknown
#endif
