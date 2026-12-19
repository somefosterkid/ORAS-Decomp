#ifndef UNK_MAIN_VTABLE_005D5784_H
#define UNK_MAIN_VTABLE_005D5784_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5F88

class Unk_main_vtable_005D65B4;

struct Unk_main_vtable_005D5784 {
    virtual ~Unk_main_vtable_005D5784();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);

    u8 unk_4[0x4];
    u8 m_8;   // +0x8 [ldrb,strb]
    u8 unk_9[0x4];
    u8 m_d;   // +0xd [ldrb,strb]
    u8 unk_E[0x6];
    u8 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_15;  // fieldinfer: +0x15, 1 fn (asm)
    u8 unk_16[0x2];
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    Unk_main_vtable_005D65B4 *m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x8];
    u32 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 unk_30[0x10];
    u32 m_40;   // +0x40 [ldr,str]
    u8 unk_44[0xc];
    void *m_50;  // +0x50, classgrow: game access sites
};

#endif
