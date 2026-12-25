#ifndef INCLUDE_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H
#define INCLUDE_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// Unk_DllPssPlaySelectVtable_00002258 (module DllPssPlaySelect, as-rev2 vtable): generated from the code of its 8 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Object at m_20: only the byte at +0xe (mode) is known.
struct Unk_DllPssPlaySelect_Cursor {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s8 m_c;
    u8 m_d;
    u8 m_mode;  // +0xe
};

// Polymorphic helper object reached through members of Unk_DllPssPlaySelectVtable_00002258: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
extern "C" void sub_DllPssPlaySelect_000007D8(void *view);
typedef Unk_main_vtable_005DCCE8 Unk_DllPssPlaySelectVtable_00002258_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

class Unk_DllPssPlaySelectVtable_00002258 {
public:
    // inlined in the proc's constructor (DllPssPlaySelect:00000D9C)
    explicit Unk_DllPssPlaySelectVtable_00002258(Unk_DllPssPlaySelect_Cursor *cursor)
    {
        m_4 = 0;
        m_25 = 0;
        m_20 = cursor;
        sub_DllPssPlaySelect_000007D8(this);
    }
    virtual void vf0();  // slot 0, DllPssPlaySelect:000002E4
    virtual void vf1();  // slot 1, DllPssPlaySelect:00000324
    virtual void vf2();  // slot 2, DllPssPlaySelect:00000180
    virtual void vf3();  // slot 3, DllPssPlaySelect:00000360
    virtual void vf4();  // slot 4, DllPssPlaySelect:00000380
    virtual void vf5();  // slot 5, DllPssPlaySelect:00000340
    void SetMode(u8 mode);
    virtual ~Unk_DllPssPlaySelectVtable_00002258();  // slots 6,7 (D1,D0), DllPssPlaySelect:000003F4
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllPssPlaySelectVtable_00002258_Poly *m_4;  // +0x4, 8 fn, slots called: 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x8: the heap the view is made on (app::util::Heap)
    Unk_DllPssPlaySelect_Cursor *m_20;  // +0x20, 6 fn
    u8 m_24;  // +0x24
    u8 m_25;  // +0x25, 6 fn
};

// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
