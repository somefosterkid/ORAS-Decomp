#ifndef UNK_MAIN_VTABLE_005DDFBC_H
#define UNK_MAIN_VTABLE_005DDFBC_H

#include "types.h"

// The class, its fields and names are guesses.
struct Unk_main_vtable_005DDFBC {
    virtual ~Unk_main_vtable_005DDFBC();

    u8 unk_04[0x19];
    u8 m_1d;
    u8 unk_1e[2];
    u32 m_20;

    void Reset() {
        m_20 = 0;
        m_1d = 0;
    }
};

#endif
