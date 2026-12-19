#ifndef UNK_MAIN_VTABLE_005DA758_H
#define UNK_MAIN_VTABLE_005DA758_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DA758 {
    virtual ~Unk_main_vtable_005DA758();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5(u32 a1);
    virtual void vf6(u32 a1);
    virtual void vf7();

    f32 m_4;  // fieldinfer: +0x4, 2 fn (asm)
    f32 m_8;   // +0x8 [vf]
    u8 unk_c[0x5];
    u8 m_11;   // +0x11 [ldrb,ldrsb]
    u8 unk_12[0x4a];
    u8 m_5c;   // +0x5c [ldrsb,strb]
};

#endif
