#ifndef UNK_MAIN_VTABLE_005DD064_H
#define UNK_MAIN_VTABLE_005DD064_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DD064 {
    virtual ~Unk_main_vtable_005DD064();   // slots 0 and 1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    u32 m_4;   // +0x4 [str]
    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [str]
    u8 unk_14[0x8];
    u32 m_1c;   // +0x1c [str]
    void* m_20;   // +0x20 [ldr,str]
    u8 unk_24[0x8];
    u32 m_2c;   // +0x2c [str]
    u8 m_30;   // +0x30 [strb]
    u8 m_31;   // +0x31 [strb]
    u8 unk_32[0x1];
    u8 m_33;   // +0x33 [strb]
    u32 m_34;   // +0x34 [str]
    u32 m_38;   // +0x38 [str]
};

#endif
