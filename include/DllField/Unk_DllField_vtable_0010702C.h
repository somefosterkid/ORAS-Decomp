#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010702C_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010704C.h"
#include "Unk_main_vtable_005DD490.h"
extern "C" void sub_DllField_0009228C(class Unk_DllField_vtable_0010702C *view);

// Unk_DllField_vtable_0010702C (module DllField, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllField_vtable_0010702C: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
typedef Unk_DllField_vtable_0010704C Unk_DllField_vtable_0010702C_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

struct Unk_DllField_Flagged {
    void *m_0;  // +0x0, +0x4, +0x8: handed to the view (DllField 0009228C)
    void *m_4;
    void *m_8;
    u8 m_c[0x10];
    u8 m_1c;
    s8 m_1d;
};
class Unk_DllField_vtable_0010702C {
public:
    Unk_DllField_vtable_0010702C(Unk_DllField_Flagged *owner);  // constructor, inlined in the Proc's (DllField:00014684)
    virtual void vf0();  // slot 0, DllField:00013A08
    bool Check();        // DllField:00013A4C
    virtual void vf1();  // slot 1, DllField:000139CC
    virtual void vf2();  // slot 2, DllField:00013D38
    virtual void vf3();  // slot 3, DllField:000139E8
    virtual ~Unk_DllField_vtable_0010702C();  // slots 4,5 (D1,D0), DllField:00013ECC
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllField_vtable_0010702C_Poly *m_4;  // +0x4, 6 fn, slots called: 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x8: the heap the view is made on (app::util::Heap)
    Unk_DllField_Flagged *m_20;  // +0x20, 4 fn
    u8 m_24;  // +0x24, classgrow: game access sites
    u8 m_25;  // +0x25, 4 fn
    u8 *m_28;  // +0x28: the owner's +0xc
    u8 unk_2c[4];  // the Proc allocates 0x30 bytes
};

inline Unk_DllField_vtable_0010702C::Unk_DllField_vtable_0010702C(Unk_DllField_Flagged *owner)
{
    m_4 = 0;
    m_25 = 0;
    m_28 = owner->m_c;
    m_20 = owner;
    sub_DllField_0009228C(this);
}
// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
