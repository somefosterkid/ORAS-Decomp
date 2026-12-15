#ifndef DLLPSSICONSELECT_UNK_DLLPSSICONSELECTVTABLE_000045AC_H
#define DLLPSSICONSELECT_UNK_DLLPSSICONSELECTVTABLE_000045AC_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssIconSelect_000002B8(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssIconSelectVtable_000045AC {
    Unk_DllPssIconSelectVtable_000045AC();
    virtual ~Unk_DllPssIconSelectVtable_000045AC() {
        if (m_allocation) {
            f_DllPssIconSelect_000002B8(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// Derived class whose vtable is at 0x4580 (its destructors are only the base's, inlined).
struct Unk_DllPssIconSelectVtable_00004580 : Unk_DllPssIconSelectVtable_000045AC {
    virtual ~Unk_DllPssIconSelectVtable_00004580();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
};

#endif
