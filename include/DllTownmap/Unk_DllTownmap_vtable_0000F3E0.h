// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F3E0_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F3E0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F150.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F518.h"
#include "main/Unk_main_PlainOwners.h"
#include "DllTownmap/Unk_DllTownmap_View94.h"
#include "DllTownmap/Unk_DllTownmap_MapLayout.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F3E0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

class Unk_DllField_vtable_00107604;

// a member released through its virtual destructor
struct Unk_DllTownmap_vtable_0000F3E0_Deletable {
    virtual ~Unk_DllTownmap_vtable_0000F3E0_Deletable();
};

// module DllTownmap; vtable of 20 slots
// RTTI: ...::TrainerEyeView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
//   base ...::CallBack at +0x78 (Unk_DllTownmap_vtable_0000F150)
//   base app::townmap::NaviUtil at +0x7c (Unk_DllTownmap_vtable_0000F518)
// secondary vptr at +0x74 (vtable DllTownmap:0000F438, 7 slots)
// secondary vptr at +0x78 (vtable DllTownmap:0000F45C, 4 slots)
// secondary vptr at +0x7c (vtable DllTownmap:0000F474, 3 slots)
class Unk_DllTownmap_vtable_0000F3E0 : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C, public Unk_DllTownmap_vtable_0000F150, public Unk_DllTownmap_vtable_0000F518 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F3E0();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    virtual void vf18(u32 a1);  // slot 18 (parameters: lower bound from code)
    virtual void vf19();  // slot 19
    void * m_80;  // +0x80, 2 fn
    Unk_DllTownmap_vtable_0000F3E0_Poly *m_84;  // +0x84, 4 fn, slots called 0x1c
    void *m_88;  // fieldinfer: +0x88, 3 fn (asm)
    Unk_DllField_vtable_00107604 *m_8c;  // +0x8c
    u32 m_90;  // +0x90, classgrow: game access sites
    Unk_DllTownmap_vtable_0000F52C_View94 *m_94;  // +0x94
    Unk_main_sub_0035C558 *m_98;  // +0x98
    Unk_main_sub_00366324 *m_9c;  // +0x9c
    u8 m_a0;  // +0xa0, 2 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    void * m_a8;  // +0xa8, 1 fn
    u8 m_ac;  // +0xac, 2 fn
    u8 m_ad;  // +0xad, 2 fn
    u8 m_ae;  // +0xae, 1 fn
    u8 unk_AF[0x1];
    u32 m_b0;  // +0xb0, classgrow: game access sites
    u8 m_b4;  // +0xb4, classgrow: game access sites
    u8 m_b5;  // +0xb5, 1 fn
    s8 m_b6;  // +0xb6, classgrow: game access sites
    u8 m_b7;  // +0xb7, classgrow: game access sites
    s8 m_b8;  // +0xb8, classgrow: game access sites
    s8 m_b9;  // +0xb9, classgrow: game access sites
    u8 m_ba;  // +0xba, classgrow: game access sites
    s8 m_bb;  // +0xbb, classgrow: game access sites
    u8 m_bc;  // +0xbc, classgrow: game access sites
    u8 m_bd;  // +0xbd, classgrow: game access sites
    u8 m_be;  // +0xbe, classgrow: game access sites
    u8 m_bf;  // +0xbf, classgrow: game access sites
    s8 m_c0;  // +0xc0, classgrow: game access sites
    u8 unk_C1[0x1b];
    f32 m_dc;  // +0xdc, classgrow: game access sites
    f32 m_e0;  // +0xe0, classgrow: game access sites
    f32 m_e4;  // +0xe4, classgrow: game access sites
    f32 m_e8;  // +0xe8, classgrow: game access sites
    u32 m_ec;  // +0xec, classgrow: game access sites
    void *m_f0;  // +0xf0, classgrow: game access sites
    u8 unk_F4[0x31bc];
    u32 m_32b0;  // +0x32b0, 2 fn
    u8 unk_32B4[0x16];
    u16 m_32ca;  // +0x32ca, 2 fn
    u16 m_32cc;  // +0x32cc, 1 fn
    u16 m_32ce;  // +0x32ce, 2 fn
    s16 m_32d0;  // +0x32d0, 2 fn
    u8 unk_32D2[0x1862];
    void *m_4b34;  // +0x4b34, classgrow: game access sites
    Unk_DllTownmap_vtable_0000F3E0_Deletable *m_4b38;  // +0x4b38
    u8 unk_4B3C[0x1e0];
    Unk_DllTownmap_vtable_0000F3E0_Deletable *m_4d1c;  // +0x4d1c
    u8 unk_4D20[0x15e0];
    u16 m_6300;  // +0x6300, classgrow: game access sites
    u8 m_6302;  // +0x6302, classgrow: game access sites
    u8 m_6303;  // +0x6303, classgrow: game access sites
    u8 m_6304;  // +0x6304, classgrow: game access sites
    u8 m_6305;  // +0x6305, classgrow: game access sites
    u8 unk_6306[0x6];
    void *m_630c;  // +0x630c, classgrow: game access sites
    Unk_DllTownmap_MapLayout m_6310[2];  // the render targets of the two screens (DllTownmap:0x00008354)
};

// 32-bit layout: at least 0x32d2 bytes (highest member seen); allocation sites disagree or are absent
#endif
