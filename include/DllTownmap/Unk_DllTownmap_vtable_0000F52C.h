// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F52C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTownmap_vtable_0000F52C_Poly {
    virtual void vf0(u32 a1, u32 a2);
};

// module DllTownmap; vtable of 18 slots
// RTTI: app::townmap::NutsView; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C); base app::tool::PaneList::CallBack at +0x78 (Unk_DllTownmap_vtable_0000F150); base app::townmap::NaviUtil at +0x7c (Unk_DllTownmap_vtable_0000F518)
// secondary vptr at +0x74 (vtable DllTownmap:0000F57C, 7 slots)
// secondary vptr at +0x78 (vtable DllTownmap:0000F5A0, 4 slots)
// secondary vptr at +0x7c (vtable DllTownmap:0000F5B8, 3 slots)
class Unk_DllTownmap_vtable_0000F52C : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllTownmap_vtable_0000F52C();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    u8 unk_B6[0x63e];
    u8 m_6f4;  // +0x6f4, 1 fn
    u8 unk_6F5[0x1];
    u16 m_6f6;  // +0x6f6, 1 fn
    u8 unk_6F8[0x10];
    Unk_DllTownmap_vtable_0000F52C_Poly *m_708;  // +0x708, 1 fn, slots called 0x0
    void * m_70c;  // +0x70c, 2 fn
};

// 32-bit layout: at least 0x710 bytes (highest member seen); allocation sites disagree or are absent
#endif
