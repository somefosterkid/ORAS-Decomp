#ifndef UNK_MAIN_VTABLE_005DF66C_H
#define UNK_MAIN_VTABLE_005DF66C_H

#include "types.h"
#include "Unk_Releasable.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF66C {
    virtual ~Unk_main_vtable_005DF66C();

    Unk_Releasable** m_04;
    void* m_08;
    u8 unk_0c[8];
    void* m_14;
    u32 m_18;

    void Free();
};

#endif
