// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B78_H
#define INCLUDE_UNK_DLLWAZAOMOIDASHI_VTABLE_00006B78_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"
#include "iface/Unk_iface_app_ui_UITouchBarListener.h"
#include "iface/Unk_iface_print_MsgCallback.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOmoidashi_vtable_00006B78_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// the object at +0x8c
struct Unk_DllWazaOmoidashi_vtable_00006B78_Obj8c {
    virtual ~Unk_DllWazaOmoidashi_vtable_00006B78_Obj8c();  // slots 0,1
    virtual void vf2();
};

// module DllWazaOmoidashi; vtable of 18 slots
// RTTI: ...::LowerView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::CallBack at +0x74
//   base ...::UITouchBarListener at +0x78
//   base print::MsgCallback at +0x7c
// secondary vptr at +0x74 (vtable DllWazaOmoidashi:00006BC8, 4 slots)
// secondary vptr at +0x78 (vtable DllWazaOmoidashi:00006BE0, 3 slots)
// secondary vptr at +0x7c (vtable DllWazaOmoidashi:00006BF4, 1 slots)
class Unk_DllWazaOmoidashi_vtable_00006B78 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_tool_PaneList_CallBack, public Unk_iface_app_ui_UITouchBarListener, public Unk_iface_print_MsgCallback {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllWazaOmoidashi_vtable_00006B78();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it)
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2, u32 a3);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1);  // slot 16 (parameters: lower bound from code)
    virtual u32 OnMessage(s32 message);  // slot 17: overrides Unk_iface_print_MsgCallback (its slot 0)
    u8 unk_80[0x8];
    u32 m_88;  // +0x88, 2 fn
    Unk_DllWazaOmoidashi_vtable_00006B78_Obj8c *m_8c;  // +0x8c, 2 fn, slots called 0x0,0x8
    Unk_DllWazaOmoidashi_vtable_00006B78_Poly *m_90;  // +0x90, 2 fn, slots called 0x18,0x24
    void * m_94;  // +0x94, 4 fn
    void * m_98;  // +0x98, 2 fn
    void * m_9c;  // +0x9c, 2 fn
    u8 unk_A0[0x1];
    u8 m_a1;  // +0xa1, 1 fn
    u8 unk_A2[0x2];
    Unk_DllWazaOmoidashi_vtable_00006B78_Poly *m_a4;  // +0xa4, 3 fn, slots called 0x4
    Unk_DllWazaOmoidashi_vtable_00006B78_Poly *m_a8;  // +0xa8, 1 fn, slots called 0x4
    u8 unk_AC[0x1];
    u8 m_ad;  // +0xad, 1 fn
    u8 unk_AE[0x2];
    u32 m_b0;  // +0xb0, 1 fn
    u8 m_b4;  // +0xb4, 1 fn
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
