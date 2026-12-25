// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_THIS_00075638_H
#define INCLUDE_UNK_DLLFIELD_THIS_00075638_H

#include "types.h"

// read by 0x000756E0 through m_34->m_100
struct Unk_DllField_this_00075638_State {
    u8 unk_0[0xe54];
    s8 m_e54;
    u8 unk_e55[0x173];
    u8 m_fc8;
};
struct Unk_DllField_this_00075638_Work {
    u8 unk_0[0x100];
    Unk_DllField_this_00075638_State *m_100;
};

// module DllField; 2 functions pass this pointer to each other unchanged (2 unmatched), no vtable/ctor seed:
//   00075638 0008F08C
class Unk_DllField_this_00075638 {
public:
    u8 unk_0[0xc];
    void *m_C;  // 1 fn, the actor model (0x0007C0D8)
    u8 unk_10[0x4];
    u8 m_14;  // 1 fn
    u8 m_15;  // 1 fn
    u8 m_16;  // 1 fn
    u8 unk_17[0x1];
    u16 m_18;  // 0x0007C0D8
    u8 unk_1A[0xa];
    u8 m_24;  // 1 fn
    u8 unk_25[0xf];
    Unk_DllField_this_00075638_Work *m_34;  // 2 fn
    u8 unk_38[0x78];
    u32 m_B0;  // 1 fn
    u32 m_B4;  // 1 fn
    u32 m_B8;  // 1 fn
    u32 m_BC;  // 1 fn
    u32 m_C0;  // 1 fn
    u32 m_C4;  // 1 fn
    u32 m_C8;  // 1 fn
    u32 m_CC;  // 1 fn
    u32 m_D0;  // 1 fn
    u32 m_D4;  // 1 fn
    u32 m_D8;  // 1 fn
    f32 m_DC;  // 1 fn
    f32 m_E0;  // 1 fn
    f32 m_E4;  // 1 fn
    f32 m_E8;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_EC;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_F0;  // 1 fn  // fieldinfer: was u32, 1 fn (asm)
};

// 32-bit layout: at least 0xf4 bytes (highest member seen); allocation size unknown
#endif
