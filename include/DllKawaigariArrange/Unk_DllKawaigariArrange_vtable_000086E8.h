#ifndef DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_VTABLE_000086E8_H
#define DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_VTABLE_000086E8_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllKawaigariArrange_00000640(void* allocation);

// the base: its destructor frees the allocation at +0x14
struct Unk_DllKawaigariArrange_vtable_000086E8 {
    Unk_DllKawaigariArrange_vtable_000086E8();
    virtual ~Unk_DllKawaigariArrange_vtable_000086E8() {
        if (m_allocation) {
            f_DllKawaigariArrange_00000640(m_allocation);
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
