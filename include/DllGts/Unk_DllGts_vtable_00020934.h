// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020934_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020934_H

#include "DllGts/Unk_DllGts_ViewListener.h"
#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020934_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2();
    virtual void vf3();
};

// module DllGts; vtable of 17 slots
// RTTI: ...::TakebackGraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllGts:00020980, 7 slots)
class Unk_DllGts_vtable_00020934 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllGts_vtable_00020934();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool Command(s32 id);  // slot 12: overrides Unk_iface_app_ui_UIInputListener (its slot 2)
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    void *m_78;  // +0x78, classgrow: game access sites
    void *m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // +0x88, 1 fn
    u8 m_8c;  // +0x8c, 1 fn
    u8 unk_8D[0x3];
    Unk_DllGts_ViewListener *m_90;  // +0x90
    u8 unk_94[0x4];
    Unk_DllGts_vtable_00020934_Poly *m_98;  // +0x98, 2 fn, slots called 0x4
    Unk_DllGts_vtable_00020934_Poly *m_9c;  // +0x9c, 4 fn, slots called 0x4
    void * m_a0;  // +0xa0, 4 fn
    void *m_a4;  // +0xa4, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    u32 m_a8;  // +0xa8, classgrow: game access sites
    u8 unk_AC[0x9];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x26];
    u8 m_dc;  // +0xdc, 1 fn
    u8 unk_DD[0x67];
    u32 m_144;  // +0x144, 2 fn
    u8 unk_148[0x4];
    Unk_DllGts_vtable_00020934_Poly *m_14c;  // +0x14c, 6 fn, slots called 0x4
};

// 32-bit layout: at least 0x150 bytes (highest member seen); allocation sites disagree or are absent
#endif
