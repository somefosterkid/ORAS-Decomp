// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCCE8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCCE8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCCE8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module code.bin; vtable of 12 slots
// RTTI: app::ui::UIView
//   base app::ui::UIResponder at +0x0 (Unk_main_vtable_005DCC40)
class Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DCCE8();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    u8 unk_4[0xc];
    Unk_main_vtable_005DCCE8_Poly *m_10;  // +0x10, 3 fn, slots called 0x4
    Unk_main_vtable_005DCCE8_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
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
    u32 m_58;  // +0x58, used by the derived views' code (g6t827: was in their headers)
    void * m_5c;  // +0x5c, 2 fn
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
    // g6t827: ends at +0x74: the RTTI of every derived class puts its UIInputListener base there
    // (DllDialogCommon 00001248, DllGts, DllStartMenu, code.bin 005DCD38); the fields typeinfer had
    // seen past it belong to those derived classes.
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
