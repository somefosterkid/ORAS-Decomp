// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001070E0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001070E0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
typedef Unk_main_vtable_005DCCE8 Unk_DllField_vtable_001070E0_Poly;  // the view: RTTI app::ui::UIView, slots 5,6 = its destructor

// module DllField; vtable of 5 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::MainSystem
//   base (long name, see classgraph.json) at +0x0
class Unk_DllField_vtable_001070E0 {
public:
    Unk_DllField_vtable_001070E0();  // ctor DllField:000150AC
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllField_vtable_001070E0();  // slots 3,4
    // Deletes the view and gives back its heap. The destructors (D1, D0) and the update function hold the same code.
    void ReleaseView()
    {
        if (m_4) {
            delete m_4;
            m_4 = 0;
        }
        m_heap.sub_00361208();
    }
    Unk_DllField_vtable_001070E0_Poly *m_4;  // +0x4, 2 fn, slots called 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0x8: the heap the view is made on (app::util::Heap)
    void * m_20;  // +0x20, 3 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 3 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
