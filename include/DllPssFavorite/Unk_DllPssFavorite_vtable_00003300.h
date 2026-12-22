#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H

#include "types.h"
#include "Unk_Vec4f.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// Unk_DllPssFavorite_vtable_00003300 (module DllPssFavorite, as-rev2 vtable): generated from the code of its 5 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssFavorite_vtable_00003300: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
typedef Unk_main_vtable_005DCCE8 Unk_DllPssFavorite_vtable_00003300_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor


// the object behind m_20 (only the words used here)
struct Unk_DllPssFavorite_Obj20 {
    u8 unk_00[0x18];
    Unk_Vec4f m_18;
    u8 m_28;
};

class Unk_DllPssFavorite_vtable_00003300 {
public:
    void SetMode(u8 mode);  // stores the mode byte in the m_20 object (defined out of line)
    Unk_DllPssFavorite_vtable_00003300();  // constructor, DllPssFavorite:00001F08
    virtual void vf0();  // slot 0, DllPssFavorite:00000624
    virtual void vf1();  // slot 1, DllPssFavorite:0000044C
    virtual void vf2(const Unk_Vec4f* v);  // slot 2, DllPssFavorite:00000490; parameters: lower bound from its code
    virtual ~Unk_DllPssFavorite_vtable_00003300();  // slots 3,4 (D1,D0), DllPssFavorite:000006B8
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllPssFavorite_vtable_00003300_Poly *m_4;  // +0x4, 5 fn, slots called: 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x8: the heap the view is made on (app::util::Heap)
    Unk_DllPssFavorite_Obj20* m_20;  // +0x20, 3 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 3 fn
};

// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
