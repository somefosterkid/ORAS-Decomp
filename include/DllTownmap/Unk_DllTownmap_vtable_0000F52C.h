// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H

#include "types.h"
#include "DllTownmap/Unk_DllTownmap_view_00005394.h"
#include "DllTownmap/TownmapMenu.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F12C.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F150.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F518.h"
#include "main/Unk_main_PlainOwners.h"

// what +0x94 owns: finalized by sub_00347608, then deleted through slot 1
struct Unk_DllTownmap_vtable_0000F52C_View94 {
    virtual ~Unk_DllTownmap_vtable_0000F52C_View94();  // slots 0,1
};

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
struct Unk_DllTownmap_vtable_0000F52C_RowSink {
    virtual void vf0(u16 row);
};
class Unk_DllTownmap_vtable_0000F52C : public Unk_main_vtable_005DCCE8, public Unk_DllTownmap_vtable_0000F12C, public Unk_DllTownmap_vtable_0000F150, public Unk_DllTownmap_vtable_0000F518 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllTownmap_vtable_0000F52C();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(s32 unused, TownmapEntry *entries, s32 idx, s32 off);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void navi2(s32 step);  // slot 16: overrides Unk_DllTownmap_vtable_0000F518 (its slot 2)
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    Unk_DllTownmap_vtable_0000F150 *callBack() { return this; }
    void * m_80;  // +0x80, 2 fn
    Unk_DllTownmap_vtable_0000F52C_Poly *m_84;  // +0x84, 3 fn, slots called 0x1c
    Unk_DllTownmap_view_00005394_HeapOwner *m_88;  // +0x88
    u32 m_8c;  // +0x8c, 1 fn
    u32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    Unk_DllTownmap_vtable_0000F52C_View94 *m_94;  // +0x94
    Unk_main_sub_0035C558 *m_98;  // +0x98
    Unk_main_sub_00366324 *m_9c;  // +0x9c
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    Unk_DllTownmap_view_00005394_HeapOwner *m_a8;  // +0xa8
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
    Unk_DllTownmap_vtable_0000F52C_RowSink *m_70c;  // +0x70c, 2 fn
};

// 32-bit layout: at least 0x710 bytes (highest member seen); allocation sites disagree or are absent
#endif
