// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007918_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007918_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_poke3select_lower_ViewListener.h"
#include "iface/Unk_iface_app_poke3select_upper_ViewListener.h"
struct Unk_DllPoke3SelectVtable_00007918_Poly_84;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007918_Poly {
    virtual ~Unk_DllPoke3SelectVtable_00007918_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    u8 pad_4[0xc];
    u32 m_10;  // +0x10, landlint_m2c owner fold
    u32 m_14;  // +0x14, landlint_m2c owner fold
    u8 pad_18[0x64];
    s32 m_7c;  // +0x7c, landlint_m2c owner fold
    u8 pad_80[0x4];
    Unk_DllPoke3SelectVtable_00007918_Poly_84 *m_84;  // +0x84, landlint_m2c owner fold
    u8 pad_88[0x64];
    s32 m_ec;  // +0xec, landlint_m2c owner fold
};

// module DllPoke3Select; vtable of 15 slots
// RTTI: app::poke3select::View
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::ViewListener at +0x74
//   base ...::ViewListener at +0x78
// secondary vptr at +0x74 (vtable DllPoke3Select:0000795C, 2 slots)
// secondary vptr at +0x78 (vtable DllPoke3Select:0000796C, 1 slots)
class Unk_main_vtable_005DCCE8;
class Unk_main_vtable_005DCCE8;
class Unk_DllPoke3SelectVtable_00007918 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_poke3select_lower_ViewListener, public Unk_iface_app_poke3select_upper_ViewListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPoke3SelectVtable_00007918();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    Unk_main_vtable_005DCCE8 *m_7c;  // +0x7c, 4 fn, slots called 0x18
    Unk_main_vtable_005DCCE8 *m_80;  // +0x80, 2 fn, slots called 0x18
    Unk_DllPoke3SelectVtable_00007918_Poly *m_84;  // +0x84, 4 fn, slots called 0x4
    void * m_88;  // +0x88, 1 fn
    u32 m_8c;  // +0x8c, 2 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
