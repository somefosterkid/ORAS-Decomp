// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_0000331C_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_0000331C_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssFavorite_vtable_0000331C_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
};

// module DllPssFavorite; vtable of 15 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllPssFavorite:00003360, 7 slots)
class Unk_DllPssFavorite_vtable_0000331C {
public:
    Unk_DllPssFavorite_vtable_0000331C(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPssFavorite:00001184
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPssFavorite_vtable_0000331C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 2 fn
    Unk_DllPssFavorite_vtable_0000331C_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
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
    Unk_DllPssFavorite_vtable_0000331C_Poly *m_78;  // +0x78, 6 fn, slots called 0x4
    u8 m_7c;  // +0x7c, 1 fn
    u8 m_7d;  // +0x7d, 2 fn
    u8 unk_7E[0x2];
    Unk_DllPssFavorite_vtable_0000331C_Poly *m_80;  // +0x80, 2 fn, slots called 0x0,0x8
    u8 unk_84[0x4];
    u32 m_88;  // +0x88, 1 fn
    u8 unk_8C[0x29];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
