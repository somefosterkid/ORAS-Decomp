// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_000109FC_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_000109FC_H

#include "types.h"
#include "DllPorocCase/PorocScore.h"
#include "main/Unk_003B62C8.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_poroc_case_ScrollPaneManager_Listener.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllPorocCase_vtable_00010ADC;  // classgrow: pointee of a member
struct Unk_DllPorocCase_vtable_000109FC_Poly {
    virtual ~Unk_DllPorocCase_vtable_000109FC_Poly();
};

extern "C" void _ZdlPv(void *p);
extern "C" void sub_DllPorocCase_0000071C(void *handle, s32 id);

// the object at +0x8c: a buffer and a handle it releases before it is deleted
struct Unk_DllPorocCase_vtable_000109FC_Res {
    virtual ~Unk_DllPorocCase_vtable_000109FC_Res();
    void Finalize() {
        if (m_14 != -1) {
            sub_DllPorocCase_0000071C(m_c, m_14);
        }
        if (m_8) {
            _ZdlPv(m_8);
        }
    }
    u32 m_4;
    void *m_8;
    void *m_c;
    u32 m_10;
    s32 m_14;
};

// module DllPorocCase; vtable of 21 slots
// RTTI: ...::View_Lower_Select
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::Listener at +0x74
//   base ...::CallBack at +0x78
// secondary vptr at +0x74 (vtable DllPorocCase:00010A58, 11 slots)
// secondary vptr at +0x78 (vtable DllPorocCase:00010A8C, 4 slots)
class Unk_DllPorocCase_vtable_000109FC : public Unk_main_vtable_005DCCE8, public Unk_iface_app_poroc_case_ScrollPaneManager_Listener, public Unk_iface_app_tool_PaneList_CallBack {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_000109FC();  // slots 5,6
    // slot 7: inherited (UIView bool vf7; a listener base has a void slot of the same generated name)
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    void *m_7c;  // fieldinfer: +0x7c, 1 fn (asm)
    Unk_DllPorocCase_vtable_00010ADC *m_80;  // classgrow: game access sites: was void *
    u32 m_84;  // +0x84, classgrow: game access sites
    void * m_88;  // +0x88, 1 fn
    Unk_DllPorocCase_vtable_000109FC_Res *m_8c;  // +0x8c, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_000109FC_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    void * m_94;  // +0x94, 2 fn
    void * m_98;  // +0x98, 1 fn
    u8 unk_9C[0x19];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0xa];
    u32 m_c0;  // +0xc0, 2 fn
    void * m_c4;  // +0xc4, 1 fn
    u8 unk_C8[0x4];
    void * m_cc;  // +0xcc, 1 fn
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d4;  // +0xd4, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_000109FC_Poly *m_d8;  // +0xd8, 1 fn, slots called 0x4
    s8 m_dc;  // +0xdc, 1 fn
    u8 m_dd;  // +0xdd, 3 fn
    u8 unk_DE[0x2];
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u32 m_e8;  // +0xe8, 1 fn
    Unk_003B62C8 *m_ec;  // +0xec: the party
    u32 m_f0;  // +0xf0, 1 fn
    u8 unk_F4[0x4];
    PorocStat m_f8;  // +0xf8 (+0xfd is read by one function)
};

// 32-bit layout: at least 0xfe bytes (highest member seen); allocation sites disagree or are absent
#endif
