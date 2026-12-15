#ifndef UNK_MAIN_VTABLE_005DFF50_H
#define UNK_MAIN_VTABLE_005DFF50_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DFF50 {
    virtual ~Unk_main_vtable_005DFF50();   // slots 0 and 1

    u8 m_4;   // +0x4 [ldrb,strb]
    u8 unk_5[0x3];
    void* m_8;   // +0x8 [ldr]
    u8 unk_c[0xc];
    void* m_18;   // +0x18 [ldr,str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
};

#endif
