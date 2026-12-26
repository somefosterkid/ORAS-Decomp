#ifndef UNK_MAIN_VTABLE_005DA7C0_H
#define UNK_MAIN_VTABLE_005DA7C0_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DA7C0 : public Unk_main_vtable_005D6B90 {
    Unk_main_vtable_005DA7C0();  // code.bin:0x00173254
    virtual ~Unk_main_vtable_005DA7C0();   // slots 0 and 1

    u8 unk_8[0x1];
    u8 m_9;  // +0x9, classgrow: game access sites
    u8 unk_A[0x2];
    void* m_c;   // +0xc [ldr]
    u8 unk_10[0x4];
    u32 m_14;  // fieldinfer: +0x14, 10 fn (asm)
    void *m_18;  // fieldinfer: +0x18, 6 fn (asm)
    u8 m_1c;  // fieldinfer: +0x1c, 7 fn (asm)
    u8 m_1d;  // fieldinfer: +0x1d, 4 fn (asm)
    u8 m_1e;  // fieldinfer: +0x1e, 3 fn (asm)
    u8 unk_1F[0x1];
};

#endif
