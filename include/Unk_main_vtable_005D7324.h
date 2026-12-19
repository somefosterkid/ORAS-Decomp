#ifndef UNK_MAIN_VTABLE_005D7324_H
#define UNK_MAIN_VTABLE_005D7324_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5F88

struct Unk_main_vtable_005D7324 {
    virtual ~Unk_main_vtable_005D7324();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();

    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 m_d;   // +0xd [ldrb,strb]
};

#endif
