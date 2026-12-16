// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EE4C_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EE4C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000EE4C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllHologramMail; vtable of 25 slots
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::hologrammail::MailListView; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::tool::PaneList::CallBack at +0x74; base app::hologrammail::TouchbarViewListener at +0x78
// secondary vptr at +0x74 (vtable DllHologramMail:0000EEB8, 4 slots)
// secondary vptr at +0x78 (vtable DllHologramMail:0000EED0, 1 slots)
class Unk_DllHologramMail_vtable_0000EE4C : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllHologramMail_vtable_0000EE4C();  // ctor DllHologramMail:00008E4C
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllHologramMail_vtable_0000EE4C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17(u32 a1, u32 a2, u32 a3);  // slot 17 (parameters: lower bound from code)
    virtual void vf18();  // slot 18
    virtual void vf19(u32 a1);  // slot 19 (parameters: lower bound from code)
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
    virtual void vf22();  // slot 22
    virtual void vf23();  // slot 23
    virtual void vf24();  // slot 24
    u8 unk_B6[0x2];
    Unk_DllHologramMail_vtable_0000EE4C_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x4
    u32 m_bc;  // +0xbc, 1 fn
    void * m_c0;  // +0xc0, 1 fn
};

// 32-bit layout: at least 0xc4 bytes (highest member seen); allocation sites disagree or are absent
#endif
