#ifndef DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_0000438C_H
#define DLLPSSCHARAMENU_UNK_DLLPSSCHARAMENU_VTABLE_0000438C_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllPssCharaMenu_00000658(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllPssCharaMenu_vtable_0000438C {
    Unk_DllPssCharaMenu_vtable_0000438C();
    virtual ~Unk_DllPssCharaMenu_vtable_0000438C() {
        if (m_allocation) {
            f_DllPssCharaMenu_00000658(m_allocation);
            m_allocation = 0;
        }
    }
    virtual u32 vf2(u32 arg) = 0;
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
    u32 m_value1C;
};

#endif
