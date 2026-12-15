#ifndef UNK_MAIN_VTABLE_005E05DC_H
#define UNK_MAIN_VTABLE_005E05DC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DADEC

struct Unk_main_vtable_005E05DC {
    virtual ~Unk_main_vtable_005E05DC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();

    void* m_4;   // +0x4 [ldr,str]
    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [str]
    u8 unk_10[0x14];
    u8 m_24;   // +0x24 [ldrb]
    u8 m_25;   // +0x25 [ldrb]
    u8 m_26;   // +0x26 [ldrb]
    u8 m_27;   // +0x27 [ldrb]
    u8 m_28;   // +0x28 [ldrb]
    u8 m_29;   // +0x29 [ldrb]
};

#endif
