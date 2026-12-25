#ifndef UNK_MAIN_VTABLE_005DFBE4_H
#define UNK_MAIN_VTABLE_005DFBE4_H

#include "types.h"
// the object at +0x8, deleted through its vtable
struct Unk_main_vtable_005DFBE4_8 {
    virtual ~Unk_main_vtable_005DFBE4_8();
};

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DFBE4 {
    virtual ~Unk_main_vtable_005DFBE4();   // slots 0 and 1

    u8 unk_4[0x4];
    Unk_main_vtable_005DFBE4_8 *m_8;   // +0x8 [str]  // fieldinfer: was u32, 2 fn (asm)
    u8 m_c;   // +0xc [ldrb,strb,strbge]
};

#endif
