#ifndef UNK_MAIN_VTABLE_005DDFBC_H
#define UNK_MAIN_VTABLE_005DDFBC_H

#include "types.h"

// The class, its fields and names are guesses.
struct Unk_main_vtable_005DDFBC {
    virtual ~Unk_main_vtable_005DDFBC();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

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
