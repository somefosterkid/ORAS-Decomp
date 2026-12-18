// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002218_H
#define INCLUDE_UNK_DLLSTARTMENU_VTABLE_00002218_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStartMenu_vtable_00002218_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1);
};

// module DllStartMenu; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllStartMenu:00002260, 7 slots)
class Unk_DllStartMenu_vtable_00002218 {
public:
    Unk_DllStartMenu_vtable_00002218(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllStartMenu:00001654
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllStartMenu_vtable_00002218();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    void * m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllStartMenu_vtable_00002218_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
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
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x2b];
    Unk_DllStartMenu_vtable_00002218_Poly *m_a4;  // +0xa4, 1 fn, slots called 0xc,0x10
    u8 unk_A8[0xd];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2];
    void * m_b8;  // +0xb8, 1 fn
};

// allocated with size 0xbc at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllStartMenu_vtable_00002218_size_check[(sizeof(Unk_DllStartMenu_vtable_00002218) == 0xbc) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
