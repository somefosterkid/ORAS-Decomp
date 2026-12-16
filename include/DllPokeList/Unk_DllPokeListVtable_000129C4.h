// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_000129C4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_000129C4_H

#include "types.h"

class Unk_main_vtable_005E1930;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_000129C4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 2 slots
// RTTI: app::pokelist::StaticWork
class Unk_DllPokeListVtable_000129C4 {
public:
    Unk_DllPokeListVtable_000129C4(u32 a1, Unk_main_vtable_005E1930 *a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17);  // ctor DllPokeList:00002288
    virtual ~Unk_DllPokeListVtable_000129C4();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, 1 fn
    u16 m_40;  // +0x40, 1 fn
    u8 m_42;  // +0x42, 1 fn
    u8 unk_43[0x9];
    u16 m_4c;  // +0x4c, 1 fn
    u16 m_4e;  // +0x4e, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u16 m_54;  // +0x54, 1 fn
    u8 unk_56[0x6];
    f32 m_5c;  // +0x5c, 1 fn
    u32 m_60;  // +0x60, 1 fn
    f32 m_64;  // +0x64, 1 fn
    Unk_DllPokeListVtable_000129C4_Poly *m_68;  // +0x68, 3 fn, slots called 0x4
};

// allocated with size 0x6c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPokeListVtable_000129C4_size_check[(sizeof(Unk_DllPokeListVtable_000129C4) == 0x6c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
