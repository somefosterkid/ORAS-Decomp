#ifndef UNK_MAIN_VTABLE_005DE410_H
#define UNK_MAIN_VTABLE_005DE410_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_Sub4_005DE410 {
    u32 m_00;
    void f_001FBC60();
};

struct Unk_main_vtable_005DE410 {
    virtual ~Unk_main_vtable_005DE410();   // slots 0 and 1

    Unk_main_Sub4_005DE410 m_4;   // +0x4
    u8 m_8;   // +0x8 [strb]
    u8 unk_9[0x3];
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [str]
    u32 m_14;   // +0x14 [str]
    u32 m_18;   // +0x18 [str]
    void* m_1c;   // +0x1c [ldr,str]
    u32 m_20;   // +0x20 [str]
    u8 m_24;   // +0x24 [strb]
    u8 m_25;   // +0x25 [strb]
    u8 m_26;   // +0x26 [strb]
};

#endif
