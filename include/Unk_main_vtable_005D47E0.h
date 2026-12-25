#ifndef UNK_MAIN_VTABLE_005D47E0_H
#define UNK_MAIN_VTABLE_005D47E0_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D47E0 {
    Unk_main_vtable_005D47E0(u32 a1);  // 0x001EA0C4
    virtual ~Unk_main_vtable_005D47E0();   // slots 0 and 1

    u32 m_4;  // +0x4, classgrow: game access sites
    u8* m_8;    // owned block, kept when m_c is not 1   // +0x8 [ldr,str]
    u8 m_c;   // +0xc [ldrb]
    // six lists of six words, all cleared by the constructor
    u32 m_10[6];  // +0x10
    u32 m_28[6];  // +0x28
    u32 m_40[6];  // +0x40
    u32 m_58[6];  // +0x58
    u32 m_70[6];  // +0x70
    u32 m_88[6];  // +0x88
};

#endif
