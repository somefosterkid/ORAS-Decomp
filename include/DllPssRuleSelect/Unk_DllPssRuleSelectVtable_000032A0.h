#ifndef INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032A0_H
#define INCLUDE_UNK_DLLPSSRULESELECTVTABLE_000032A0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// Unk_DllPssRuleSelectVtable_000032A0 (module DllPssRuleSelect, as-rev2 vtable): generated from the code of its 16 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssRuleSelectVtable_000032A0: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
typedef Unk_main_vtable_005DCCE8 Unk_DllPssRuleSelectVtable_000032A0_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

// what the Proc hands its constructor: a flag and the three bytes it clears when the flag is set
struct Unk_DllPssRuleSelect_InitArg {
    u8 unk_0[0xC];
    u8 m_c;  // +0xc
    u8 unk_d[0x11];
    u8 m_1e[3];  // +0x1e
};

class Unk_DllPssRuleSelectVtable_000032A0 {
public:
    explicit Unk_DllPssRuleSelectVtable_000032A0(Unk_DllPssRuleSelect_InitArg *arg);  // constructor, DllPssRuleSelect:00002474
    virtual void vf0();  // slot 0, DllPssRuleSelect:00000654
    virtual void vf1();  // slot 1, DllPssRuleSelect:0000066C
    virtual void vf2();  // slot 2, DllPssRuleSelect:00000380
    virtual void vf3();  // slot 3, DllPssRuleSelect:00000340
    virtual void vf4();  // slot 4, DllPssRuleSelect:00000364
    virtual void vf5();  // slot 5, DllPssRuleSelect:000006A4
    virtual void vf6();  // slot 6, DllPssRuleSelect:00000694
    virtual void vf7();  // slot 7, DllPssRuleSelect:000006B4
    virtual void vf8();  // slot 8, DllPssRuleSelect:000006E4
    virtual void vf9();  // slot 9, DllPssRuleSelect:000006D4
    virtual void vf10();  // slot 10, DllPssRuleSelect:000006F4
    virtual void vf11();  // slot 11, DllPssRuleSelect:00000714
    virtual void vf12();  // slot 12, DllPssRuleSelect:000006C4
    virtual void vf13();  // slot 13, DllPssRuleSelect:00000704
    virtual ~Unk_DllPssRuleSelectVtable_000032A0();  // slots 14,15 (D1,D0), DllPssRuleSelect:00000898
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllPssRuleSelectVtable_000032A0_Poly *m_4;  // +0x4, 2 fn, slots called: 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x8: the heap the view is made on (app::util::Heap)
    Unk_DllPssRuleSelect_InitArg *m_20;  // +0x20, 3 fn
    u8 m_24;  // typeinfer: +0x24, 1 fn
    u8 m_25;  // +0x25, 3 fn
    u8 unk_26[0x2];
    u8 *m_28;  // +0x28, 11 fn
};

// 32-bit build: the object is at least 0x2c bytes (highest member seen).
#endif
