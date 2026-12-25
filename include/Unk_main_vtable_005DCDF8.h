// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCDF8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCDF8_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_ProfileLink.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCEFC.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
#include "iface/Unk_iface_app_pss_pss_profile_PssProfileMenuBarListener.h"

class Unk_main_vtable_005E1930;
struct Unk_main_flow_0047CCFC_A0;
struct Unk_main_ProfileData;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DCDF8_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
};

// one button of the profile menu bar: 0x18 bytes, 7 per page at code.bin 0058BD50
struct Unk_main_ProfileButton {
    s32 m_id;
    s32 m_4[4];
    u32 m_14;  // the pane
};
extern "C" Unk_main_ProfileButton data_0058BD50[][7];

// told when the B button closes the view
class Unk_main_vtable_005DCDF8_Closer {
public:
    virtual void vf0() = 0;
};

// module code.bin; vtable of 19 slots
// RTTI: ...::GraphicWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
//   base (long name, see classgraph.json) at +0x78
// secondary vptr at +0x74 (vtable code.bin:005DCC5C, 7 slots)
// secondary vptr at +0x78 (vtable code.bin:005DCC80, 3 slots)
class Unk_main_vtable_005DCDF8 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener, public Unk_iface_app_pss_pss_profile_PssProfileMenuBarListener {
public:
    Unk_main_vtable_005DCDF8(Unk_main_ProfileViewArg *arg, Unk_main_vtable_005E1930 *source, Unk_main_flow_0047CCFC_A0 *icons,
                             Unk_main_ProfileData *data, u32 a5, u32 a6);  // code.bin:0x00341E78
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DCDF8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual bool Command(s32 id);  // slot 12: the override of UIInputListener::Command
    virtual void Select(s32 id);  // slot 13: the override of UIInputListener::Select
    virtual bool Poll(void *src);  // slot 14: the override of UIInputListener::Poll
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    Unk_main_vtable_005DCEC4 *m_7c;  // +0x7c, 5 fn, slots called 0x4
    Unk_main_ProfileCursor *m_80;  // +0x80, 6 fn, slots called 0x4
    Unk_main_vtable_005DCEFC *m_84;  // +0x84, 2 fn, slots called 0x4
    void *m_88;  // fieldinfer: +0x88, 1 fn (asm)
    u8 unk_8C[0x29];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0xfde];
    Unk_main_vtable_005DCCE8 *m_1094;  // +0x1094, the page view (slot 6 deletes it)
    Unk_main_ProfileViewArg *m_1098;  // +0x1098: the argument it was made with
    Unk_main_vtable_005DCDF8_Closer *m_109c;  // +0x109c, 4 fn, slots called 0x0
    u8 m_10a0;  // +0x10a0, 1 fn
    s8 m_10a1;  // +0x10a1, 1 fn
    u8 m_10a2;  // +0x10a2, 1 fn
    u8 unk_10A3[0x1];
    u32 m_10a4;  // +0x10a4, 1 fn
    u32 m_10a8;  // +0x10a8, 1 fn
};

// 32-bit layout: at least 0x10ac bytes (highest member seen); allocation sites disagree or are absent
#endif
