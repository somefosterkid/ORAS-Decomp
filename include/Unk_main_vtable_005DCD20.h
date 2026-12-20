#ifndef UNK_MAIN_VTABLE_005DCD20_H
#define UNK_MAIN_VTABLE_005DCD20_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DD490

struct Unk_main_vtable_005DCD20 {
    virtual ~Unk_main_vtable_005DCD20();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();

    void* m_4;   // +0x4 [ldr,str]
    void* m_8;   // +0x8 [ldr,str]
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u8 unk_20[0x4];
    void *m_24;   // +0x24 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 m_29;   // +0x29 [strb]
    u8 unk_2a[0x1e];
    u32 m_48;   // +0x48 [ldr]
};

#endif
