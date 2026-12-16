// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007988_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007988_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
};

// module DllPoke3Select; vtable of 15 slots
// RTTI: ...::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
//   base ...::Listener at +0x78
// secondary vptr at +0x74 (vtable DllPoke3Select:000079CC, 7 slots)
// secondary vptr at +0x78 (vtable DllPoke3Select:000079F0, 1 slots)
class Unk_DllPoke3SelectVtable_00007988 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPoke3SelectVtable_00007988();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllPoke3SelectVtable_00007988_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u32 m_78;  // +0x78, 2 fn
    u8 unk_7C[0x4];
    u32 m_80;  // +0x80, 1 fn
    u8 unk_84[0x4];
    Unk_DllPoke3SelectVtable_00007988_Poly *m_88;  // +0x88, 2 fn, slots called 0x4
    u8 unk_8C[0x18];
    Unk_DllPoke3SelectVtable_00007988_Poly *m_a4;  // +0xa4, 2 fn, slots called 0x4
    Unk_DllPoke3SelectVtable_00007988_Poly *m_a8;  // +0xa8, 4 fn, slots called 0x4
    u8 unk_AC[0x8];
    u32 m_b4;  // +0xb4, 2 fn
    void * m_b8;  // +0xb8, 3 fn
    u8 m_bc;  // +0xbc, 2 fn
};

// 32-bit layout: at least 0xbd bytes (highest member seen); allocation sites disagree or are absent
#endif
