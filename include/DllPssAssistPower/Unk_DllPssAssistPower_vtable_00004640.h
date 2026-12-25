// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_00004640_H
#define INCLUDE_UNK_DLLPSSASSISTPOWER_VTABLE_00004640_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "iface/Unk_iface_app_ui_UITouchBarListener.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssAssistPower_vtable_00004640_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// module DllPssAssistPower; vtable of 20 slots
// RTTI: ...::ViewWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
//   base ...::UITouchBarListener at +0x78
//   base ...::CallBack at +0x7c
// secondary vptr at +0x74 (vtable DllPssAssistPower:00004698, 7 slots)
// secondary vptr at +0x78 (vtable DllPssAssistPower:000046BC, 3 slots)
// secondary vptr at +0x7c (vtable DllPssAssistPower:000046D0, 4 slots)
class Unk_main_vtable_005DCCE8;
struct Unk_main_sub_00120D7C;
class Unk_DllPssAssistPower_vtable_00004640 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener, public Unk_iface_app_ui_UITouchBarListener, public Unk_iface_app_tool_PaneList_CallBack {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPssAssistPower_vtable_00004640();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: void vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool InputState(void *src, bool busy);  // slot 12: overrides Unk_iface_app_ui_UIInputListener (its slot 0)
    virtual void vf13();  // slot 13
    virtual bool Poll(void *src);  // slot 14: overrides Unk_iface_app_ui_UIInputListener (its slot 6)
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18(u32 a1, u32 a2, u32 a3);  // slot 18 (parameters: lower bound from code)
    virtual bool vf0(s32 id);  // slot 19: the UITouchBarListener override (DllPssAssistPower:0x00002DFC)
    struct Unk_AssistPowerTarget *m_80;  // +0x80, passed on by 00002DFC
    u8 unk_84[0x4];
    Unk_main_sub_00120D7C *m_88;  // +0x88, 2 fn
    void * m_8c;  // +0x8c, 2 fn
    Unk_main_vtable_005DCCE8 *m_90;  // +0x90, 3 fn, slots called 0x18,0x24
    Unk_DllPssAssistPower_vtable_00004640_Poly *m_94;  // +0x94, 4 fn, slots called 0x4
    struct Unk_BoxSearchList *m_98;  // +0x98, 2 fn
    struct Unk_main_VObj *m_9c;  // +0x9c, 3 fn
    u8 unk_A0[0x5];
    u8 m_a5;  // +0xa5, 2 fn
    u8 unk_A6[0x5];
    u8 m_ab;  // +0xab, 2 fn
    u8 unk_AC[0x1];
    u8 m_ad;  // +0xad, 6 fn
    u8 unk_AE[0x2];
    f32 m_b0;  // +0xb0, 1 fn
    u8 unk_B4[0x1];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0xe2];
    u32 m_198;  // +0x198, 2 fn
    u8 m_19c;  // +0x19c, 2 fn
    u8 m_19d;  // +0x19d, 1 fn
    u8 m_19e;  // +0x19e, 3 fn
    u8 m_19f;  // +0x19f, 2 fn
    u8 m_1a0;  // +0x1a0, parts released (0000099C)
    u8 unk_1A1[0x3];
    f32 m_1a4;  // +0x1a4, 1 fn
};

// 32-bit layout: at least 0x1a8 bytes (highest member seen); allocation sites disagree or are absent
#endif
