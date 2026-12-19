// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_THIS_000073EC_H
#define INCLUDE_UNK_DLLBATTLE_THIS_000073EC_H
#include "Vec3.h"

#include "types.h"

// module DllBattle; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   000073EC 0000812C
class Unk_DllBattle_this_000073EC {
public:
    void *m_0;  // 1 fn
    u8 unk_4[0x4];
    f32 m_8;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_C[0x10];
    void *m_1C;  // 1 fn
    u8 unk_20[0x2];
    u8 m_22;  // 1 fn
    u8 unk_23[0x5];
    u16 m_28;  // 1 fn
    u8 unk_2A[0x6];
    u32 m_30;  // 1 fn
    u32 m_34;  // 1 fn
    u8 unk_38[0x42];
    u16 m_7A;  // 1 fn
    u8 unk_7C[0x14];
    u8 m_90;  // 2 fn
    u8 unk_91[0x23];
    u16 m_B4;  // 1 fn
    u16 m_B6;  // 1 fn
    u8 unk_B8[0x4];
    u8 m_BC;  // 1 fn
    u8 unk_BD[0xb];
    u32 m_C8;  // 2 fn
    u8 unk_CC[0xb60];
    Vec3 m_C2C;  // fieldinfer: +0xc2c, 1 fn (asm, moved as one)
    u8 m_C38;  // 1 fn
    u8 m_C39;  // 1 fn
    u8 m_C3A;  // 1 fn
    u8 unk_C3B[0x1];
    u32 m_C3C;  // 1 fn
};

// 32-bit layout: at least 0xc40 bytes (highest member seen); allocation size unknown
#endif
