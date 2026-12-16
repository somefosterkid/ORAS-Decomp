// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106B4C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106B4C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106B4C_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 20 slots
// RTTI: app::battle_house::Select1View; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74; base app::ui::UITouchBarListener at +0x78; base app::tool::ScrollPaneManager::Listener at +0x7c
// secondary vptr at +0x74 (vtable DllField:00106B8C, 7 slots)
// secondary vptr at +0x78 (vtable DllField:00106BB0, 3 slots)
// secondary vptr at +0x7c (vtable DllField:00106BC4, 10 slots)
class Unk_DllField_vtable_00106B4C : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllField_vtable_00106B4C();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1, u32 a2);  // slot 17 (parameters: lower bound from code)
    virtual void vf18(u32 a1, u32 a2);  // slot 18 (parameters: lower bound from code)
    virtual void vf19();  // slot 19
    u8 unk_B6[0x2];
    Unk_DllField_vtable_00106B4C_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x4
    u8 unk_BC[0x104];
    u8 m_1c0;  // +0x1c0, 3 fn
    u8 m_1c1;  // +0x1c1, 4 fn
    u8 m_1c2;  // +0x1c2, 2 fn
    u8 unk_1C3[0x1];
    Unk_DllField_vtable_00106B4C_Poly *m_1c4;  // +0x1c4, 3 fn, slots called 0x4
    u8 unk_1C8[0x1040];
    Unk_DllField_vtable_00106B4C_Poly *m_1208;  // +0x1208, 2 fn, slots called 0x4
    u16 m_120c;  // +0x120c, 2 fn
    u8 unk_120E[0x2c6];
    f32 m_14d4;  // +0x14d4, 1 fn
    u8 unk_14D8[0x4];
    f32 m_14dc;  // +0x14dc, 1 fn
    u8 unk_14E0[0xc];
    u32 m_14ec;  // +0x14ec, 1 fn
    u8 unk_14F0[0x4];
    u32 m_14f4;  // +0x14f4, 1 fn
};

// 32-bit layout: at least 0x14f8 bytes (highest member seen); allocation sites disagree or are absent
#endif
