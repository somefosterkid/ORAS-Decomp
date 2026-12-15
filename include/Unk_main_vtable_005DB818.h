#ifndef UNK_MAIN_VTABLE_005DB818_H
#define UNK_MAIN_VTABLE_005DB818_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DB818 {
    virtual ~Unk_main_vtable_005DB818();   // slots 0 and 1
    virtual void vf2();

    u32 m_4;   // +0x4 [ldr]
    void* m_8;   // +0x8 [ldr,str]
    u32 m_c;   // +0xc [ldr]
    u32 m_10;   // +0x10 [ldr,str]
    u32 m_14;   // +0x14 [ldr,str]
    u32 m_18;   // +0x18 [str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
    u32 m_24;   // +0x24 [str]
    u8 m_28;   // +0x28 [strb]
};

#endif
