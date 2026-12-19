// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F5CC_H

#include "types.h"

class Unk_DllField_vtable_00107604;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F5CC_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

// module DllTownmap; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::townmap::ZukanView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F614, 7 slots)
class Unk_DllTownmap_vtable_0000F5CC {
public:
    Unk_DllTownmap_vtable_0000F5CC(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:0000BFC0
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F5CC();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    void * m_5c;  // +0x5c, 4 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    void *m_78;  // +0x78, classgrow: game access sites
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    u32 m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // +0x84, classgrow: game access sites
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_88;  // +0x88, 3 fn, slots called 0x1c
    u8 unk_8C[0x18];
    void * m_a4;  // +0xa4, 2 fn
    void * m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 2 fn
    u8 unk_B0[0x2];
    u16 m_b2;  // +0xb2, classgrow: game access sites
    u8 unk_B4[0x1];
    u8 m_b5;  // +0xb5, 1 fn
    s16 m_b6;  // +0xb6, 2 fn
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x0
    u32 m_bc;  // +0xbc, classgrow: game access sites
    u8 m_c0;  // +0xc0, classgrow: game access sites
    u8 m_c1;  // +0xc1, classgrow: game access sites
    u8 unk_C2[0x2];
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x0
    Unk_DllTownmap_vtable_0000F5CC_Poly *m_c8;  // +0xc8, 3 fn, slots called 0x4
    u32 m_cc;  // +0xcc, 1 fn
    u32 m_d0;  // +0xd0, 1 fn
};

// allocated with size 0xd4 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllTownmap_vtable_0000F5CC_size_check[(sizeof(Unk_DllTownmap_vtable_0000F5CC) == 0xd4) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
