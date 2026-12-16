// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010C1C_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010C1C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllPorocCase; vtable of 13 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::View_Upper
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base print::MsgCallback at +0x74
// secondary vptr at +0x74 (vtable DllPorocCase:00010C58, 1 slots)
class Unk_DllPorocCase_vtable_00010C1C {
public:
    Unk_DllPorocCase_vtable_00010C1C(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllPorocCase:0000D4D4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_00010C1C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllPorocCase_vtable_00010C1C_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 3 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 m_2e;  // +0x2e, 1 fn
    u8 m_2f;  // +0x2f, 1 fn
    u8 unk_30[0x10];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u8 unk_48[0x4];
    void * m_4c;  // +0x4c, 1 fn
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    void * m_5c;  // +0x5c, 5 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x1];
    u8 m_68;  // +0x68, 1 fn
    u8 m_69;  // +0x69, 1 fn
    s8 m_6a;  // +0x6a, 1 fn
    u8 m_6b;  // +0x6b, 1 fn
    u8 unk_6C[0x4];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u8 unk_78[0x8];
    u32 m_80;  // +0x80, 2 fn
    u8 unk_84[0x31];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2e3];
    u8 m_399;  // +0x399, 1 fn
    u8 unk_39A[0xa];
};

// allocated with size 0x3a4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllPorocCase_vtable_00010C1C_size_check[(sizeof(Unk_DllPorocCase_vtable_00010C1C) == 0x3a4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
