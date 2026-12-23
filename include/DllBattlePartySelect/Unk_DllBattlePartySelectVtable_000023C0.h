// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEPARTYSELECTVTABLE_000023C0_H
#define INCLUDE_UNK_DLLBATTLEPARTYSELECTVTABLE_000023C0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattlePartySelectVtable_000023C0_Poly {
    virtual ~Unk_DllBattlePartySelectVtable_000023C0_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
};

// module DllBattlePartySelect; vtable of 16 slots
// RTTI: ...::ViewWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllBattlePartySelect:00002408, 7 slots)
class Unk_DllBattlePartySelectVtable_000023C0 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllBattlePartySelectVtable_000023C0();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_78[0x4];
    u32 m_7c;  // +0x7c, 1 fn
    Unk_DllBattlePartySelectVtable_000023C0_Poly *m_80;  // +0x80, 2 fn, slots called 0x4
    Unk_DllBattlePartySelectVtable_000023C0_Poly *m_84;  // +0x84, 4 fn, slots called 0x4
    u32 m_88;  // +0x88, 2 fn
    u8 unk_8C[0x3];
    u8 m_8f;  // +0x8f, 1 fn
    u8 unk_90[0x25];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
