// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B74_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B74_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPorocCase_vtable_00010B74_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module DllPorocCase; vtable of 21 slots
// RTTI: app::poroc_case::blender::View_Lower; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::poroc_case::ScrollPaneManager::Listener at +0x74; base app::tool::PaneList::CallBack at +0x78
// secondary vptr at +0x74 (vtable DllPorocCase:00010BD0, 11 slots)
// secondary vptr at +0x78 (vtable DllPorocCase:00010C04, 4 slots)
class Unk_DllPorocCase_vtable_00010B74 : public Unk_main_vtable_005DCCE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_00010B74();  // slots 5,6
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19(u32 a1, u32 a2, u32 a3);  // slot 19 (parameters: lower bound from code)
    virtual void vf20();  // slot 20
    u8 unk_B6[0x26];
    u32 m_dc;  // +0xdc, 1 fn
    u32 m_e0;  // +0xe0, 1 fn
    u8 unk_E4[0x4];
    void * m_e8;  // +0xe8, 2 fn
    u32 m_ec;  // +0xec, 2 fn
    u8 unk_F0[0x28];
    Unk_DllPorocCase_vtable_00010B74_Poly *m_118;  // +0x118, 2 fn, slots called 0x4
    u8 unk_11C[0x1];
    u8 m_11d;  // +0x11d, 3 fn
    u8 unk_11E[0x30a];
    u8 m_428;  // +0x428, 1 fn
    u8 unk_429[0x227];
    u16 m_650;  // +0x650, 1 fn
    u16 m_652;  // +0x652, 1 fn
    u8 unk_654[0x10];
    u8 m_664;  // +0x664, 1 fn
    u8 unk_665[0xc5];
    u8 m_72a;  // +0x72a, 1 fn
    u8 unk_72B[0x5];
    u8 m_730;  // +0x730, 1 fn
    u8 unk_731[0x7];
    u32 m_738;  // +0x738, 2 fn
    u32 m_73c;  // +0x73c, 1 fn
    u8 unk_740[0x1];
    u8 m_741;  // +0x741, 1 fn
};

// 32-bit layout: at least 0x742 bytes (highest member seen); allocation sites disagree or are absent
#endif
