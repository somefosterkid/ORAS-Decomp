#ifndef DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002314_H
#define DLLPSSPLAYSELECT_UNK_DLLPSSPLAYSELECTVTABLE_00002314_H

#include "types.h"

void f_DllPssPlaySelect_000002C0(void* allocation);

// The base's destructor is inline here, so a derived destructor in the same unit inlines it too.
// The class's fields and their names are guesses: only the offsets are the game's.
struct Unk_DllPssPlaySelectVtable_00002314 {
    virtual ~Unk_DllPssPlaySelectVtable_00002314() {
        if (m_allocation) {
            f_DllPssPlaySelect_000002C0(m_allocation);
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
