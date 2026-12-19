#ifndef UNK_MAIN_VTABLE_005E00FC_H
#define UNK_MAIN_VTABLE_005E00FC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005E00FC {
    virtual ~Unk_main_vtable_005E00FC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();

    u8 m_4;   // +0x4 [ldrb,str,strb]
    u8 unk_5[0x3];
    u32 m_8;   // +0x8 [ldr]
    void* m_c;   // +0xc [ldr]
    u32 m_10;   // +0x10 [ldr,str]
    u32 m_14;   // +0x14 [str]
    void* m_18;   // +0x18 [ldr,str]
    void *m_1c;   // +0x1c [ldr,str]  // fieldinfer: was u32, 1 fn (asm)
};

#endif
