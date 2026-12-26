#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107794_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107794_H

#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DDC4C.h"
#include "Unk_main_vtable_005DDC24.h"
#include "Unk_main_vtable_005DDCA0.h"

// Derived from Unk_main_vtable_005D47C0; holds three resource-slot members (+0x40, +0x50, +0x6C).
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00107794 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllField_vtable_00107794(void *heap);  // DllField:0x0002E868
    virtual ~Unk_DllField_vtable_00107794();
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    const char *m_24;
    u32 m_28;
    u8 unk_2C[0x14];
    Unk_main_vtable_005DDC4C m_slot40;
    Unk_main_vtable_005DDC24 m_slot50;
    Unk_main_vtable_005DDCA0 m_slot6C;
    void *m_7C;  // +0x7C, set by the maker (DllField:00056BC8)
    void SetM7C(void *v);  // out of line, armlink inlined every call (src/DllField/removed)
};

#endif
