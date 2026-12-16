// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106B4C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106B4C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106B4C_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

struct DFItem { u8 m_pad[0x28]; };  // 0x28-byte record (names guessed)
struct DFSlot {  // 0x2C bytes on the 3DS
    DFItem *m_item;
    u8 m_pad04[0x18];
    s32 m_1c;
    s32 m_20;
    s32 m_24;
};
struct DFKeyPair { u32 m_a; u32 m_pad4; u32 m_b; u32 m_padC; };  // 16 entries at data 000FCBA0

// module DllField; vtable of 20 slots
// RTTI: ...::Select1View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
//   base ...::UITouchBarListener at +0x78
//   base ...::Listener at +0x7c
// secondary vptr at +0x74 (vtable DllField:00106B8C, 7 slots)
// secondary vptr at +0x78 (vtable DllField:00106BB0, 3 slots)
// secondary vptr at +0x7c (vtable DllField:00106BC4, 10 slots)
class Unk_DllField_vtable_00106B4C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllField_vtable_00106B4C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1, u32 a2);  // slot 17 (parameters: lower bound from code)
    virtual void vf18(u32 a1, u32 a2);  // slot 18 (parameters: lower bound from code)
    virtual void vf19();  // slot 19
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllField_vtable_00106B4C_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    void * m_5c;  // +0x5c, 2 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    Unk_DllField_vtable_00106B4C_Poly *m_80;  // +0x80, 4 fn, slots called 0x0,0x4
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // +0x88, 5 fn
    Unk_DllField_vtable_00106B4C_Poly *m_8c;  // +0x8c, 2 fn, slots called 0x4
    u8 unk_90[0xc];
    Unk_DllField_vtable_00106B4C_Poly *m_9c;  // +0x9c, 1 fn, slots called 0x18
    u8 unk_A0[0x4];
    Unk_DllField_vtable_00106B4C_Poly *m_a4;  // +0xa4, 3 fn, slots called 0x18
    void * m_a8;  // +0xa8, 2 fn
    u8 m_ac;  // +0xac, 1 fn
    u8 unk_AD[0x7];
    u32 m_b4;  // +0xb4, 1 fn
    Unk_DllField_vtable_00106B4C_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x4
    u8 unk_BC[8];
    s32 m_c4[16][3];  // +0xc4, [0] = item index
    u8 unk_184[0x3c];
    u8 m_1c0;  // +0x1c0, 3 fn
    u8 m_1c1;  // +0x1c1, 4 fn
    u8 m_1c2;  // +0x1c2, 2 fn
    u8 unk_1C3[0x1];
    Unk_DllField_vtable_00106B4C_Poly *m_1c4;  // +0x1c4, 3 fn, slots called 0x4
    u8 unk_1C8[0xc];
    DFItem m_1d4[103];  // +0x1d4
    u8 unk_11EC[0x1c];
    Unk_DllField_vtable_00106B4C_Poly *m_1208;  // +0x1208, 2 fn, slots called 0x4
    u16 m_120c;  // +0x120c, 2 fn
    u8 unk_120E[2];
    DFSlot m_1210[16];  // +0x1210
    u8 unk_14D0[4];
    f32 m_14d4;  // +0x14d4, 1 fn
    u8 unk_14D8[0x4];
    f32 m_14dc;  // +0x14dc, 1 fn
    u8 unk_14E0[0xc];
    u32 m_14ec;  // +0x14ec, 1 fn
    u8 unk_14F0[0x4];
    u32 m_14f4;  // +0x14f4, 1 fn
    u8 unk_14B8[0x40];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0x14f8 bytes (highest member seen); allocation sites disagree or are absent
#endif
