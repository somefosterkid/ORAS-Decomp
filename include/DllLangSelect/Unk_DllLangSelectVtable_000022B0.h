#ifndef DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_000022B0_H
#define DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_000022B0_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllLangSelect_00000430(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllLangSelectVtable_000022B0 {
    Unk_DllLangSelectVtable_000022B0();
    virtual ~Unk_DllLangSelectVtable_000022B0() {
        if (m_allocation) {
            f_DllLangSelect_00000430(m_allocation);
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

#endif
