// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042F4_H
#define INCLUDE_UNK_DLLPSSCHARAMENU_VTABLE_000042F4_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssCharaMenu_vtable_000042F4_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// objects the destructor releases: only the slot called is known
struct Unk_DllPssCharaMenu_Release1 {
    virtual ~Unk_DllPssCharaMenu_Release1();  // slots 0,1 (D1,D0)
};
struct Unk_DllPssCharaMenu_Release3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllPssCharaMenu; vtable of 16 slots
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllPssCharaMenu:0000433C, 7 slots)
class Unk_DllPssCharaMenu_vtable_000042F4 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPssCharaMenu_vtable_000042F4();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    u32 m_78;  // +0x78, 1 fn
    Unk_DllPssCharaMenu_Release1 *m_7c;  // +0x7c, 2 fn, slots called 0x4
    Unk_DllPssCharaMenu_Release1 *m_80;  // +0x80, 2 fn, slots called 0x4
    Unk_DllPssCharaMenu_vtable_000042F4_Poly *m_84;  // +0x84, 1 fn, slots called 0x0,0x4,0x8,0xc,0x10,0x14,0x18,0x20
    u32 m_88;  // +0x88, 1 fn
    u8 unk_8C[0x4];
    Unk_DllPssCharaMenu_Release3 *m_90;  // +0x90, 3 fn, slots called 0xc
    f32 m_94;  // +0x94, 1 fn
    u8 unk_98[0x4];
    f32 m_9c;  // +0x9c, 1 fn
    u8 unk_A0[0x4];
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 2 fn
    u8 unk_B0[0x5];
    u8 m_b5;  // +0xb5, 3 fn
    s8 m_b6;  // +0xb6, 1 fn
    s8 m_b7;  // +0xb7, 1 fn
    s8 m_b8;  // +0xb8, 1 fn
    s8 m_b9;  // +0xb9, 1 fn
    s8 m_ba;  // +0xba, 1 fn
    s8 m_bb;  // +0xbb, 1 fn
    u8 m_bc;  // +0xbc, 1 fn
    u8 m_bd;  // +0xbd, 2 fn
    u8 m_be;  // +0xbe, 4 fn
    u8 m_bf;  // +0xbf, 2 fn
    s8 m_c0;  // +0xc0, 1 fn
    u8 unk_C1[0x17];
    u32 m_d8;  // +0xd8, 1 fn
    f32 m_dc;  // +0xdc, 1 fn
    f32 m_e0;  // +0xe0, 1 fn
    f32 m_e4;  // +0xe4, 1 fn
    f32 m_e8;  // +0xe8, 1 fn
    Unk_DllPssCharaMenu_Release1 *m_ec;  // +0xec, 5 fn, slots called 0x4
    void * m_f0;  // +0xf0, 3 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u32 m_fc;  // +0xfc, 1 fn
    u8 unk_100[0x8];
    void * m_108;  // +0x108, 1 fn
    u8 unk_10C[0x24];
    u8 m_130;  // +0x130, 1 fn
    u8 unk_131[0x23];
    u32 m_154;  // +0x154, 1 fn
    f32 m_158;  // +0x158, 1 fn
    f32 m_15c;  // +0x15c, 1 fn
    f32 m_160;  // +0x160, 1 fn
    f32 m_164;  // +0x164, 1 fn
    u8 unk_168[0xc];
    u32 m_174;  // +0x174, 1 fn
    u32 m_178;  // +0x178, 1 fn
    u8 unk_17C[0x8];
    void * m_184;  // +0x184, 1 fn
    u8 unk_188[0x48];
    u32 m_1d0;  // +0x1d0, 1 fn
    u8 unk_1D4[0x1c];
    u32 m_1f0;  // +0x1f0, 1 fn
    u32 m_1f4;  // +0x1f4, 1 fn
};

// 32-bit layout: at least 0x1f8 bytes (highest member seen); allocation sites disagree or are absent
#endif
