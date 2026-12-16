// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSUBSCREENTUTORIAL_VTABLE_000022B0_H
#define INCLUDE_UNK_DLLSUBSCREENTUTORIAL_VTABLE_000022B0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSubScreenTutorial_vtable_000022B0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
};

// module DllSubScreenTutorial; vtable of 14 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllSubScreenTutorial:000022F0, 7 slots)
class Unk_DllSubScreenTutorial_vtable_000022B0 {
public:
    Unk_DllSubScreenTutorial_vtable_000022B0();  // ctor DllSubScreenTutorial:00000FF8
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllSubScreenTutorial_vtable_000022B0();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    void * m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllSubScreenTutorial_vtable_000022B0_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 3 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    Unk_DllSubScreenTutorial_vtable_000022B0_Poly *m_78;  // +0x78, 3 fn, slots called 0x4
    u32 m_7c;  // +0x7c, 3 fn
    u32 m_80;  // +0x80, 3 fn
    u8 m_84;  // +0x84, 1 fn
    u8 unk_85[0x3];
    u32 m_88;  // +0x88, 2 fn
    u8 unk_8C[0x8];
    u8 m_94;  // +0x94, 1 fn
    u8 unk_95[0x7];
    u8 m_9c;  // +0x9c, 1 fn
    u8 unk_9D[0x18];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation size 0xa0 is smaller than the members seen
#endif
