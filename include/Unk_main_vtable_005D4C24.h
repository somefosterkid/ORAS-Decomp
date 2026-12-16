#ifndef UNK_MAIN_VTABLE_005D4C24_H
#define UNK_MAIN_VTABLE_005D4C24_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DE440_Poly;

struct Unk_main_vtable_005D4C24 {
    virtual ~Unk_main_vtable_005D4C24();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1);

    u32 m_4;   // +0x4 [ldr]
    Unk_main_vtable_005DE440_Poly* m_8;   // +0x8, used by the subclass 005DE440
    u32 m_c;   // +0xc [str]
};

#endif
