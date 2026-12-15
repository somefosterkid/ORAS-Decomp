#ifndef DLLFIELDDEMO_UNK_DLLFIELDDEMO_VTABLE_000031B8_H
#define DLLFIELDDEMO_UNK_DLLFIELDDEMO_VTABLE_000031B8_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFieldDemo_000005D0(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllFieldDemo_vtable_000031B8 {
    Unk_DllFieldDemo_vtable_000031B8();
    virtual ~Unk_DllFieldDemo_vtable_000031B8() {
        if (m_allocation) {
            f_DllFieldDemo_000005D0(m_allocation);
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
