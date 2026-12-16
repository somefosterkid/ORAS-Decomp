// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F018_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F018_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F018_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
};

// module DllBattleMatch; vtable of 15 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::Select5View
//   base ...::ViewBase at +0x0
//   base ...::UIInputListener at +0x84
// secondary vptr at +0x84 (vtable DllBattleMatch:0001F05C, 7 slots)
class Unk_DllBattleMatch_vtable_0001F018 {
public:
    Unk_DllBattleMatch_vtable_0001F018(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllBattleMatch:000034E0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllBattleMatch_vtable_0001F018();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllBattleMatch_vtable_0001F018_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0xc];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x4];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    void * m_5c;  // +0x5c, 4 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x8];
    u32 m_7c;  // +0x7c, 3 fn
    u32 m_80;  // +0x80, 2 fn
    u32 m_84;  // +0x84, 2 fn
    Unk_DllBattleMatch_vtable_0001F018_Poly *m_88;  // +0x88, 2 fn, slots called 0x0,0x4
    u8 unk_8C[0x29];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation size 0x8c is smaller than the members seen
#endif
