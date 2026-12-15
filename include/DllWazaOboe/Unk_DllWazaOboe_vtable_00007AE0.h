#ifndef DLLWAZAOBOE_UNK_DLLWAZAOBOE_VTABLE_00007AE0_H
#define DLLWAZAOBOE_UNK_DLLWAZAOBOE_VTABLE_00007AE0_H

#include "types.h"

void f_DllWazaOboe_000008B0(void* allocation);

// Names are guesses; only the offsets and slots are the game's.
// The base: its destructor frees the allocation at +0x14.
struct Unk_DllWazaOboe_vtable_00007AE0 {
    Unk_DllWazaOboe_vtable_00007AE0();
    virtual ~Unk_DllWazaOboe_vtable_00007AE0() {
        if (m_allocation) {
            f_DllWazaOboe_000008B0(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_phase;        // +0x04 step state of the task (switch in vf3/vf5)
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation; // +0x14
    u32 m_value18;
    u32 m_value1C;
};

#endif
