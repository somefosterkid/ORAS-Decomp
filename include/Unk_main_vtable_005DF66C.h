#ifndef UNK_MAIN_VTABLE_005DF66C_H
#define UNK_MAIN_VTABLE_005DF66C_H

#include "types.h"
#include "Unk_Releasable.h"

// The class and its fields are guesses.
struct Unk_main_vtable_005DF66C {
    virtual ~Unk_main_vtable_005DF66C() { Free(); }

    Unk_Releasable** m_04;
    void* m_08;
    u32 m_c;  // fieldinfer: +0xc, 2 fn (asm)
    u8 m_10;  // fieldinfer: +0x10, 2 fn (asm)
    u8 unk_11[0x3];
    void* m_14;
    u32 m_18;

    void Free() {
        if (m_14 != 0 && m_08 == 0) {
            (*m_04)->Release(m_14);
        }
        m_14 = 0;
        m_18 = 0;
    }
    u8 unk_1C[0xc];
    u8 m_28;  // fieldinfer: +0x28, 2 fn (asm)
    u8 unk_29[0x3];
    u32 m_2c;  // fieldinfer: +0x2c, 2 fn (asm)
};

#endif
