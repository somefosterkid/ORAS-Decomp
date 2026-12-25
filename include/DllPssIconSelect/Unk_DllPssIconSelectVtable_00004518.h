// typeinfer: was generated; edited by hand since, no longer regenerated (g6t2739: Command/Poll overrides of UIInputListener)
#ifndef INCLUDE_UNK_DLLPSSICONSELECTVTABLE_00004518_H
#define INCLUDE_UNK_DLLPSSICONSELECTVTABLE_00004518_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "main/Unk_main_PlainOwners.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssIconSelectVtable_00004518_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
};

// module DllPssIconSelect; vtable of 15 slots
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllPssIconSelect:0000455C, 7 slots)
// a loaded resource; slot 3 gives it back
struct Unk_DllPssIconSelect_Resource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release();
};

// the icons' own object at +0x7c
struct Unk_DllPssIconSelect_Icons {
    u8 unk_0[0x14];
    Unk_main_sub_00366324 *m_14;  // +0x14
    u8 unk_18[0xc9c];
    Unk_DllPssIconSelect_Resource *m_cb4[8];  // +0xcb4
};

class Unk_DllPssIconSelectVtable_00004518 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPssIconSelectVtable_00004518();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool Command(s32 id);  // slot 12: the override of UIInputListener::Command
    virtual bool Poll(void *src);  // slot 13: the override of UIInputListener::Poll
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    u8 m_78;  // +0x78, 3 fn
    u8 unk_79[0x3];
    Unk_DllPssIconSelect_Icons *m_7c;  // +0x7c, 5 fn
    Unk_DllPssIconSelectVtable_00004518_Poly *m_80;  // +0x80, 2 fn, slots called 0x4,0x10
    u8 unk_84[0x4];
    u8 m_88;  // +0x88, 1 fn
    u8 unk_89[0x1];
    u8 m_8a;  // +0x8a, 2 fn
    u8 unk_8B[0x9];
    Unk_DllPssIconSelect_Resource *m_94[3];  // +0x94
    u8 unk_A0[0x15];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
