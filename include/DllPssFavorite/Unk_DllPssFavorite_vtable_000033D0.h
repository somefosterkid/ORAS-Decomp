#ifndef DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VTABLE_000033D0_H
#define DLLPSSFAVORITE_UNK_DLLPSSFAVORITE_VTABLE_000033D0_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssFavorite_00000428(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssFavorite_vtable_000033D0 {
    Unk_DllPssFavorite_vtable_000033D0();
    virtual ~Unk_DllPssFavorite_vtable_000033D0() {
        if (m_allocation) {
            f_DllPssFavorite_00000428(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual u32 vf3() = 0;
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

#endif
