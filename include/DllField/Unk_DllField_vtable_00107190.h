#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00107190_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00107190_H

#include "types.h"

// Unknown allocator function, identified through the relocated import veneer.
#include "proto/f_DllField_000002D8.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// The destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does.
struct Unk_DllField_vtable_00107190 {
    Unk_DllField_vtable_00107190();
    Unk_DllField_vtable_00107190(u8 *value1C)
        : m_value4(0), m_value8(0), m_valueC(0), m_value10(0), m_allocation(0), m_value18(0), m_value1C(value1C), m_value20(0) {}
    virtual ~Unk_DllField_vtable_00107190() {
        if (m_allocation) {
            f_DllField_000002D8(m_allocation);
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
    u8 *m_value1C;
    u8 m_value20;
};

#endif
