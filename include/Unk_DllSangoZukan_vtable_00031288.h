#ifndef UNK_DLLSANGOZUKAN_VTABLE_00031288_H
#define UNK_DLLSANGOZUKAN_VTABLE_00031288_H

#include "types.h"

void f_DllSangoZukan_00000180(void* allocation);

// Guessed: an owned object with a virtual destructor.
struct Unk_ZukanOwned {
    virtual ~Unk_ZukanOwned();
};

// Guessed class: only the offsets are the game's. Two slots: both destructors.
struct Unk_DllSangoZukan_vtable_00031288 {
    virtual ~Unk_DllSangoZukan_vtable_00031288();
    u8 unk_4[0x10];
    Unk_ZukanOwned* m_owned14;  // +0x14
    void* m_allocation;         // +0x18
};

#endif
