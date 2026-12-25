#ifndef DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000073B0_H
#define DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000073B0_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFieldEventSecretBaseMyBasePc_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_MyBasePc_Field;

struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0 {
    explicit Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0(Unk_MyBasePc_Field *field) : m_value4(0), m_value8(0), m_valueC(0), m_value10(0), m_allocation(0), m_value18(0), m_value1C(field), m_value20(0) {}
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0() {
        if (m_allocation) {
            f_DllFieldEventSecretBaseMyBasePc_00000180(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual u32 vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    struct Unk_MyBasePc_Field* m_value1C;  // the field the event runs in
    u8 m_value20;  // set by the base before the derived vtable
};

#endif
