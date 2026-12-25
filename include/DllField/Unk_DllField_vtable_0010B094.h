#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010B094_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010B094_H

#include "types.h"
#include "DllField/Unk_DllField_SubWindowProc.h"
#include "DllField/Unk_sub_DllField_0006CF10_Arg0.h"
#include "iface/Unk_iface_field_subscreen_pss_interfare_guide_InterfareGuideListener.h"
#include "iface/Unk_iface_netapp_pss_PssTrainingItemListener.h"
#include "iface/Unk_iface_xy_system_event_SystemEventListener.h"
#include "iface/Unk_iface_field_subscreen_pmn_PMN_PageChangeListener.h"
struct FieldAnimTarget;

class Unk_DllField_vtable_0010A998;

// What +0x100 points to (DllField:0x0006C308 tests its +0x11).
struct Unk_DllField_FieldMenu_100 {
    u8 unk_0[8];
    s32 m_8;  // chosen command, -1 when taken (DllField:0x000CDC94)
    u8 unk_C[5];
    s8 m_11;
};

// A button of the menu bar, 0x18 bytes (table DllField:000F9988, six of them).
struct Unk_DllField_FieldMenuButton {
    s32 m_0;  // pane of the button (DllField:0x0006BA40, 0x0007EC60)
    s32 m_4;  // pane whose place it takes (DllField:0x0007EC60)
    u8 unk_8[0x10];
};

// field::subscreen::FieldMenu (RTTI). Bases: field::SubWindowProc at +0x0, InterfareGuideListener +0x24,
// PssTrainingItemListener +0x28, SystemEventListener +0x2c, PMN_PageChangeListener +0x30. g6t3354.
struct Unk_DllField_vtable_0010B094 : Unk_DllField_SubWindowProc,
                                      Unk_iface_field_subscreen_pss_interfare_guide_InterfareGuideListener,
                                      Unk_iface_netapp_pss_PssTrainingItemListener,
                                      Unk_iface_xy_system_event_SystemEventListener,
                                      Unk_iface_field_subscreen_pmn_PMN_PageChangeListener {
    virtual ~Unk_DllField_vtable_0010B094();
    virtual void vf2();
    virtual void vf3(s32 a1);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 a1);
    virtual void vf8();
    virtual void vf9(u32 a1);  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    u8 unk_34[0x4];
    void *m_38;  // +0x38, heap the menus are allocated from (DllField:0x0006B1C8 hands it to operator new)
    u8 unk_3C[0xc];
    Unk_sub_DllField_0006CF10_Arg0 *m_48;  // +0x48, FM_Pss, 0x5e0 bytes (DllField:0x0006B1C8 creates it, constructor DllField:0x000B2160)
    Unk_DllField_vtable_0010A998 *m_4c;  // +0x4c, menu of 0x2fc bytes, constructor DllField:0x000D5B4C
    Unk_DllField_vtable_0010A998 *m_50;  // +0x50, menu of 0x2c4 bytes, constructor DllField:0x000C9F0C
    Unk_DllField_vtable_0010A998 *m_54;  // +0x54, FM_Pmn, constructor DllField:0x000B0C44
    u8 unk_58[0x14];
    FieldAnimTarget *m_6c;  // +0x6c (DllField:0x0006B97C)
    FieldAnimTarget *m_70;  // +0x70, layout of the menu bar (sub_004C9138 finds its panes)
    FieldAnimTarget *m_74;  // +0x74, second layout (DllField:0x0006A44C hides its four panes)
    u8 unk_78[0x4];
    void *m_7c;  // +0x7c, layout animation target (DllField:0x0006C308)
    u8 m_80;  // +0x80, kind of the open menu
    u8 m_81;  // +0x81
    u8 m_82;  // +0x82
    u8 m_83;  // +0x83
    u16 m_84;  // +0x84
    u16 m_86;  // +0x86
    f32 m_88;  // +0x88
    f32 m_8c;  // +0x8c
    f32 m_90;  // +0x90
    f32 m_94;  // +0x94
    u32 m_98;  // +0x98
    u8 m_9c;  // +0x9c, the four panes of +0x74 are shown
    char m_9d;  // +0x9d
    u8 unk_9E[0x2];
    u32 m_a0;  // +0xa0, state after the running one
    u8 m_a4;  // +0xa4
    u8 m_a5;  // +0xa5
    u8 m_a6;  // +0xa6
    u8 unk_A7[0x1];
    s32 m_a8;  // +0xa8
    s32 m_ac;  // +0xac
    u32 m_b0;  // +0xb0, flags
    u32 m_b4;  // +0xb4, flags
    s32 m_b8;  // +0xb8
    s32 m_bc;  // +0xbc
    u8 unk_C0[0x1];
    s8 m_c1;  // +0xc1
    s8 m_c2;  // +0xc2
    u8 m_c3;  // +0xc3
    s32 m_c4;  // +0xc4
    s32 m_c8;  // +0xc8
    u8 m_cc;  // +0xcc
    u8 m_cd;  // +0xcd
    u8 unk_CE[0x2];
    s32 m_d0;  // +0xd0
    s32 m_d4;  // +0xd4
    void *m_d8;  // +0xd8
    void *m_dc;  // +0xdc
    void *m_e0;  // +0xe0
    u8 unk_E4[4];
    u8 m_e8;  // +0xe8, start of the data DllField:0x000CDC94 hands to 0x0006C7D0
    u8 unk_E9[0x12];
    u8 m_fb;  // +0xfb (DllField:0x000CA348)
    s8 m_fc;  // +0xfc
    u8 unk_FD[0x3];
    Unk_DllField_FieldMenu_100 *m_100;  // +0x100
    void *m_104;  // +0x104, set by the initialisation (slot 2)
    void *m_108;  // +0x108
    void *m_10c;  // +0x10c
    void *m_110;  // +0x110
    void *m_114;  // +0x114, handed to the constructors of the menus
    u8 m_118;  // +0x118
    u8 m_119;  // +0x119, pane 0xa5 is shown (DllField:0x0008A37C)
    u8 m_11a;  // +0x11a
    u8 unk_11B[0x1];
    u16 m_11c;  // +0x11c
    s8 m_11e;  // +0x11e
    u8 m_11f;  // +0x11f
    u8 unk_120[0x4];
    u32 m_124;  // +0x124
    u8 unk_128[0x18];
};

#endif
