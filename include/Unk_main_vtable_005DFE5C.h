#ifndef UNK_MAIN_VTABLE_005DFE5C_H
#define UNK_MAIN_VTABLE_005DFE5C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DFE5C {
    virtual ~Unk_main_vtable_005DFE5C();   // slots 0 and 1

    void *m_4;  // +0x4, classgrow: game access sites
    u8 m_8;   // +0x8 [strb]
    u8 unk_9[0xf];
    u32 m_18;   // +0x18 [str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
    u32 m_24;   // +0x24 [str]
    u32 m_28;   // +0x28 [str]
    u32 m_2c;   // +0x2c [str]
    u32 m_30;   // +0x30 [str]
    u16 m_34;   // +0x34 [strh]
    u8 unk_36[0x2];
    u32 m_38;   // +0x38 [str]
    u8 unk_3C[0x4];
    u32 m_40;  // +0x40, classgrow: game access sites
    u32 m_44;  // +0x44, classgrow: game access sites
};

#endif
