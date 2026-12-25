// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_000032C8_H
#define INCLUDE_UNK_DLLCONTESTPHOTO_VTABLE_000032C8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "main/Unk_main_PlainOwners.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllContestPhoto_vtable_000032C8_Poly {
    virtual ~Unk_DllContestPhoto_vtable_000032C8_Poly();  // slots 0,1
    virtual void vf2(u32 a1);
    virtual void vf3();
};

// module DllContestPhoto; vtable of 16 slots
// RTTI: ...::View_Lower
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::CallBack at +0x74
// secondary vptr at +0x74 (vtable DllContestPhoto:00003310, 4 slots)
class Unk_DllContestPhoto_vtable_000032C8 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_tool_PaneList_CallBack {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllContestPhoto_vtable_000032C8();
    void Terminate();  // inlined into the destructor  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    u8 unk_78[0x4];
    s8 m_7c;  // +0x7c, 1 fn
    u8 unk_7D[0x3];
    Unk_DllContestPhoto_vtable_000032C8_Poly *m_80;  // +0x80, 4 fn, slots called 0x4
    Unk_main_sub_0035C558 *m_84;  // +0x84, 3 fn
    Unk_DllContestPhoto_vtable_000032C8_Poly *m_88;  // +0x88, 4 fn, slots called 0x4
    u8 m_8c;  // +0x8c, 1 fn
    u8 unk_8D[0x3];
    Unk_DllContestPhoto_vtable_000032C8_Poly *m_90;  // +0x90, 1 fn, slots called 0x0,0x4,0x8
    u8 unk_94[0x21];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
