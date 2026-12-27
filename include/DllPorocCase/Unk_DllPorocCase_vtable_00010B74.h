// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B74_H
#define INCLUDE_UNK_DLLPOROCCASE_VTABLE_00010B74_H

#include "types.h"
#include "Vec3.h"
#include "DllPorocCase/PorocCaseView.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"
#include "iface/Unk_iface_app_poroc_case_ScrollPaneManager_Listener.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"
struct Unk_DllPorocCase_vtable_00010B74_7C;
struct Unk_BoxSearchList;

// the object at +0xa4: told the selected item's id
struct Unk_DllPorocCase_vtable_00010B74_Listener {
    virtual void vf0(u16 id);
};

// an object the view owns and deletes (m_98, m_9c, m_ac, m_118)
struct Unk_DllPorocCase_vtable_00010B74_Owned {
    virtual ~Unk_DllPorocCase_vtable_00010B74_Owned();
};

// helper type of members only known by the vtable slots called through them (offsets only)
// the object at +0xa8: an id of the heap object m_c and an array of its own (the destructor DllPorocCase:0x0000CFB4)
struct Unk_DllPorocCase_vtable_00010B74_Table {
    virtual ~Unk_DllPorocCase_vtable_00010B74_Table();
    u32 m_4;
    void *m_8;
    void *m_c;
    u32 m_10;
    s32 m_14;  // -1: none
};

struct Unk_DllPorocCase_vtable_00010B74_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Destroy();  // slot 6
};

// the object at +0xb0: has a second object at +0xbc that follows its visibility
class Unk_DllPorocCase_vtable_00010B74_List : public Unk_DllPorocCase_vtable_00010B74_Poly {
public:
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 unk_4[0xb8];
    void *m_bc;  // +0xbc
    u8 unk_c0[0x10];
    s32 m_kind;   // +0xd0, where the cursor stands
    s32 m_value;  // +0xd4
    u8 unk_d8[0x47];
    u8 m_11f;  // +0x11f
};

// module DllPorocCase; vtable of 21 slots
// RTTI: ...::View_Lower
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::Listener at +0x74
//   base ...::CallBack at +0x78
// secondary vptr at +0x74 (vtable DllPorocCase:00010BD0, 11 slots)
// secondary vptr at +0x78 (vtable DllPorocCase:00010C04, 4 slots)
// one entry of the list the view shows (g6t1281: the copy in the ScrollPaneManager callback)
struct Unk_DllPorocCase_ListItem {
    u16 m_0;
    u16 m_2;
    u8 m_4;
    u8 unk_5;
};
class Unk_DllPorocCase_vtable_00010B74 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_poroc_case_ScrollPaneManager_Listener, public Unk_iface_app_tool_PaneList_CallBack {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllPorocCase_vtable_00010B74();  // slots 5,6
    // slot 7: inherited (UIView bool vf7; a listener base has a void slot of the same generated name)
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void ScrollPaneSelect(s32 pane, s32 item);  // slot 12: overrides Unk_iface_app_poroc_case_ScrollPaneManager_Listener (its slot 0)
    virtual void vf13(u32 a1, u32 a2);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void ScrollPaneDecide();  // slot 16: overrides Unk_iface_app_poroc_case_ScrollPaneManager_Listener (its slot 10)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void PaneListDraw(u32 a1, u32 a2, s32 item, s32 pane);  // slot 19: overrides Unk_iface_app_tool_PaneList_CallBack (its slot 2)
    virtual void vf20();  // slot 20
    Unk_DllPorocCase_vtable_00010B74_7C *m_7c;  // +0x7c, classgrow: game access sites
    Unk_main_vtable_005DD490 m_80;  // +0x80..0x98: member object, the destructor destroys it
    Unk_DllPorocCase_vtable_00010B74_Owned *m_98;  // +0x98, 1 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010B74_Owned *m_9c;  // +0x9c, 1 fn, slots called 0x4
    void * m_a0;  // +0xa0, 1 fn
    Unk_DllPorocCase_vtable_00010B74_Listener *m_a4;  // +0xa4
    Unk_DllPorocCase_vtable_00010B74_Table *m_a8;  // +0xa8, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010B74_Owned *m_ac;  // +0xac, 2 fn, slots called 0x4
    Unk_DllPorocCase_vtable_00010B74_List *m_b0;  // +0xb0, 4 fn, slots called 0x18
    void * m_b4;  // +0xb4, 2 fn
    Vec3 m_b8;  // +0xb8, pane positions (DllPorocCase:0x0000BF9C)
    Vec3 m_c4;
    Vec3 m_d0;
    s32 m_dc;  // +0xdc, 1 fn
    s32 m_e0;  // +0xe0, 1 fn
    s16 m_e4;  // +0xe4
    u8 unk_E6[0x2];
    struct Unk_BoxSearchList *m_e8;  // +0xe8, 2 fn
    u32 m_ec;  // +0xec, 2 fn
    Vec3 m_f0;
    Vec3 m_fc;
    PorocCaseRect m_108;  // +0x108
    Unk_DllPorocCase_vtable_00010B74_Owned *m_118;  // +0x118, 2 fn, slots called 0x4
    u8 unk_11C[0x1];
    u8 m_11d;  // +0x11d, 3 fn
    s16 m_11e;  // +0x11e
    u8 unk_120[0x8];
    Unk_DllPorocCase_ListItem m_items[128];  // +0x128, 6 bytes each (g6t1281)
    u8 m_428;  // +0x428, 1 fn
    u8 unk_429;
    Unk_DllPorocCase_ListItem m_picked[4];  // +0x42a
    u8 unk_442[0x20e];
    u16 m_650;  // +0x650, 1 fn
    u16 m_652;  // +0x652, 1 fn
    u8 unk_654[0x10];
    u8 m_664;  // +0x664, 1 fn
    u8 unk_665[0xc5];
    u8 m_72a;  // +0x72a, 1 fn
    u8 unk_72B;
    u16 m_72c;  // +0x72c, the selected item's m_0 (g6t1281)
    u16 m_72e;  // +0x72e, its m_2
    u8 m_730;  // +0x730, 1 fn
    u8 unk_731[0x3];
    u32 m_734;  // fieldinfer: +0x734, 1 fn (asm)
    s32 m_738;  // +0x738, 2 fn
    u32 m_73c;  // +0x73c, 1 fn
    u8 m_740;  // +0x740 (g6t1281)
    u8 m_741;  // +0x741, 1 fn
};

// 32-bit layout: at least 0x742 bytes (highest member seen); allocation sites disagree or are absent
#endif
