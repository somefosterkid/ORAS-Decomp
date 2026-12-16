// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_000109FC_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_000109FC_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_000109FC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module DllPorocCase; vtable of 21 slots
// RTTI: app::poroc_case::select_poroc::View_Lower_Select; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::poroc_case::ScrollPaneManager::Listener at +0x74; base app::tool::PaneList::CallBack at +0x78
// secondary vptr at +0x74 (vtable DllPorocCase:00010A58, 11 slots)
// secondary vptr at +0x78 (vtable DllPorocCase:00010A8C, 4 slots)
class Unk_DllPorocCase_vtable_000109FC : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_000109FC();  // slots 5,6
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    u8 unk_B6[0xa];
    u32 m_c0;  // +0xc0, 2 fn
    u8 unk_C4[0xc];
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d4;  // +0xd4, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d8;  // +0xd8, 1 fn, slots called 0x4
    s8 m_dc;  // +0xdc, 1 fn
    u8 m_dd;  // +0xdd, 3 fn
    u8 unk_DE[0x2];
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u32 m_e8;  // +0xe8, 1 fn
    u8 unk_EC[0x11];
    u8 m_fd;  // +0xfd, 1 fn
};

// 32-bit layout: at least 0xfe bytes (highest member seen); allocation sites disagree or are absent
#endif
