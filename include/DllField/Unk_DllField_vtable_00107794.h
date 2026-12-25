#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107794_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107794_H

#include "types.h"
struct Unk_main_Heap;
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DDC4C.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DDCA0.h"

// Derived from Unk_main_vtable_005D47C0; holds three resource-slot members (+0x40, +0x50, +0x6C).
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107794 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_00107794(Unk_main_Heap *heap);  // constructor, DllField:0002E868
    virtual ~Unk_DllField_vtable_00107794();
    u8 m_unk18[0x28];
    Unk_main_vtable_005DDC4C m_slot40;
    Unk_main_vtable_005DDC24 m_slot50;
    Unk_main_vtable_005DDCA0 m_slot6C;
    void *m_7C;  // +0x7C, set by the maker (DllField:00056BC8)
    void SetM7C(void *v);  // out of line, armlink inlined every call (src/DllField/removed)
};

#endif
