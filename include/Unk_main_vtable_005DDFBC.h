#ifndef UNK_MAIN_VTABLE_005DDFBC_H
#define UNK_MAIN_VTABLE_005DDFBC_H

#include "types.h"

// The class, its fields and names are guesses.
struct Unk_main_vtable_005DDFBC {
    virtual ~Unk_main_vtable_005DDFBC();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (typeinfer: vtable of 5 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 5 slots in the binary)

    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 unk_15[0x3];
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u8 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u8 m_1d;
    u8 unk_1e[2];
    u32 m_20;

    void Reset() {
        m_20 = 0;
        m_1d = 0;
    }
};

#endif
