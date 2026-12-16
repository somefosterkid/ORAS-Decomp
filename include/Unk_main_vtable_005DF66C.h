#ifndef UNK_MAIN_VTABLE_005DF66C_H
#define UNK_MAIN_VTABLE_005DF66C_H

#include "types.h"
#include "Unk_Releasable.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF66C {
    virtual void vf2();  // slot 2 (typeinfer: vtable of 4 slots in the binary)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (typeinfer: vtable of 4 slots in the binary)
    virtual ~Unk_main_vtable_005DF66C() { Free(); }

    Unk_Releasable** m_04;
    void* m_08;
    u8 unk_0c[8];
    void* m_14;
    u32 m_18;

    void Free() {
        if (m_14 != 0 && m_08 == 0) {
            (*m_04)->Release(m_14);
        }
        m_14 = 0;
        m_18 = 0;
    }
    u8 unk_1C[0x14];  // typeinfer: highest offset the code touches
};

#endif
