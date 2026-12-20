#ifndef UNK_MAIN_VTABLE_005D8B54_H
#define UNK_MAIN_VTABLE_005D8B54_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D8B54 {
    virtual ~Unk_main_vtable_005D8B54();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);

    void* m_4;   // +0x4 [ldr,str]
    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [ldr]
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x1d4];
};

#endif
