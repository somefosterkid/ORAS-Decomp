#ifndef INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032E8_H
#define INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032E8_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_ui_UIInputListener.h"
struct Unk_DllPssRuleSelectVtable_000032E8_78;
struct Unk_DllPssRuleSelect_7C;
class Unk_DllPssRuleSelectVtable_000032A0;

// Unk_DllPssRuleSelectVtable_000032E8 (module DllPssRuleSelect, as-rev2 vtable): generated from the code of its 16 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssRuleSelectVtable_000032E8: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPssRuleSelectVtable_000032E8_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
    u8 unk_4[0x48];  // the object is 0x4C bytes (DllPssRuleSelect:0x00000994 gives its size back)
};

// 0x1C-byte entry filled for each id of a kind (DllPssRuleSelect:0x00001654); the object holds 18 (+0x84..+0x27c)
struct Unk_DllPssRuleSelectVtable_000032E8_Entry84 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

class Unk_DllPssRuleSelectVtable_000032E8 : public Unk_main_vtable_005DCCE8, public Unk_iface_app_ui_UIInputListener {
public:
    Unk_DllPssRuleSelectVtable_000032E8();  // constructor, DllPssRuleSelect:00001FEC
    virtual void vf0();  // slot 0, DllPssRuleSelect:0033BBFC
    virtual void vf1();  // slot 1, DllPssRuleSelect:0033BC34
    virtual void vf2();  // slot 2, DllPssRuleSelect:00002594
    virtual void vf3();  // slot 3, DllPssRuleSelect:0033BC98
    virtual void vf4();  // slot 4, DllPssRuleSelect:0033BC6C
    virtual ~Unk_DllPssRuleSelectVtable_000032E8();  // slots 5,6 (D1,D0), DllPssRuleSelect:0000239C
    virtual bool vf7();  // slot 7, DllPssRuleSelect:004C4ADC
    virtual void vf8();  // slot 8, DllPssRuleSelect:00001F78
    virtual void vf9();  // slot 9, DllPssRuleSelect:00001F4C
    virtual void vf10();  // slot 10, DllPssRuleSelect:0000033C
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllPssRuleSelect:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllPssRuleSelect:0000123C; parameters: lower bound from its code
    virtual bool Poll(void *src);  // slot 13: overrides Unk_iface_app_ui_UIInputListener (its slot 6)
    virtual void vf14();  // slot 14, DllPssRuleSelect:00001AEC
    virtual bool InputState(void *src, bool busy);  // slot 15: overrides Unk_iface_app_ui_UIInputListener (its slot 0)
    Unk_DllPssRuleSelectVtable_000032E8_78 *m_78;  // +0x78, 2 fn
    Unk_DllPssRuleSelect_7C *m_7c;  // +0x7c, classgrow: game access sites
    Unk_DllPssRuleSelectVtable_000032E8_Poly *m_80;  // +0x80, 4 fn, slots called: 0x4
    Unk_DllPssRuleSelectVtable_000032E8_Entry84 m_84[18];  // +0x84, DllPssRuleSelect:0x00001654
    Unk_DllPssRuleSelectVtable_000032A0 *m_27c;  // +0x27c, 3 fn, slots called: 0x4,0x10
    u8 m_280;  // +0x280, 2 fn
    u8 unk_281[0x3];
    u32 m_284;  // +0x284, 2 fn
    u32 m_288;  // +0x288, 3 fn
    u8 m_28c;  // +0x28c, 2 fn
    bool m_28d;  // +0x28d, 1 fn
    u8 m_28e;  // +0x28e, classgrow: game access sites
    bool m_28f;  // +0x28f, 2 fn
    bool m_290;  // +0x290, 1 fn
    u8 m_291;  // +0x291, classgrow: game access sites
    u8 unk_292[0x2];
};

// 32-bit build: the object is at least 0x290 bytes (highest member seen).
#endif
