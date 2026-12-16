// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H

#include "types.h"
#include "DllTownmap/TownmapMenu.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F52C_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
};

// module DllTownmap; vtable of 18 slots
// RTTI: app::townmap::NutsView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
//   base ...::CallBack at +0x78 (Unk_DllTownmap_vtable_0000F150)
//   base app::townmap::NaviUtil at +0x7c (Unk_DllTownmap_vtable_0000F518)
// secondary vptr at +0x74 (vtable DllTownmap:0000F57C, 7 slots)
// secondary vptr at +0x78 (vtable DllTownmap:0000F5A0, 4 slots)
// secondary vptr at +0x7c (vtable DllTownmap:0000F5B8, 3 slots)
class Unk_DllTownmap_vtable_0000F52C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F52C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(s32 unused, TownmapEntry *entries, s32 idx, s32 off);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllTownmap_vtable_0000F52C_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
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
    u32 m_74;  // +0x74, 1 fn
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, 1 fn
    void * m_80;  // +0x80, 2 fn
    Unk_DllTownmap_vtable_0000F52C_Poly *m_84;  // +0x84, 3 fn, slots called 0x1c
    u8 unk_88[0x4];
    u32 m_8c;  // +0x8c, 1 fn
    u8 unk_90[0x4];
    Unk_DllTownmap_vtable_0000F52C_Poly *m_94;  // +0x94, 3 fn, slots called 0x4
    void * m_98;  // +0x98, 4 fn
    void * m_9c;  // +0x9c, 2 fn
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    u8 unk_A8[0x4];
    u8 m_ac;
    u8 m_ad;
    u8 unk_AE[0x2];
    TownmapRow m_rows[0x60];  // +0xb0
    u8 unk_6B0[0x40];
    u32 m_6f0;  // +0x6f0, 2 fn
    u8 m_6f4;  // +0x6f4, 1 fn
    u8 unk_6F5[0x1];
    u16 m_6f6;  // +0x6f6, 1 fn
    u16 m_6f8;  // +0x6f8, 1 fn
    u16 m_6fa;  // +0x6fa, 2 fn
    s16 m_6fc;  // +0x6fc, 2 fn
    u8 unk_6FE[0xa];
    Unk_DllTownmap_vtable_0000F52C_Poly *m_708;  // +0x708, 1 fn, slots called 0x0
    void * m_70c;  // +0x70c, 2 fn
};

// 32-bit layout: at least 0x710 bytes (highest member seen); allocation sites disagree or are absent
#endif
