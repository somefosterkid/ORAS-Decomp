#ifndef UNK_MAIN_VTABLE_005DF4C8_H
#define UNK_MAIN_VTABLE_005DF4C8_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DF4C8 {
    virtual ~Unk_main_vtable_005DF4C8();   // slots 0 and 1
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 unk_4[0x14];
    u16 m_18;   // +0x18 [ldr,ldrhs,str]
    u8 unk_1a[0x2];
    void* m_1c;   // +0x1c [ldr]
    u16 m_20;   // +0x20 [ldrh]
    u8 unk_22[0x2];
    u32 m_24;   // +0x24 [ldr]
    u8 m_28;   // +0x28 [ldrb]
    u8 unk_29[0x17];
    u8 m_40;   // +0x40 [strb]
    u8 unk_41[0x17];
    u8 m_58;   // +0x58 [strb]
    u8 unk_59[0x17];
    u8 m_70;   // +0x70 [strb]
    u8 unk_71[0x17];
    u8 m_88;   // +0x88 [strb]
    u8 unk_89[0x4f];
    u16 m_d8;   // +0xd8 [strhs]
    u8 unk_da[0x16];
    u32 m_f0;   // +0xf0 [ldr,str]
    void* m_f4;   // +0xf4 [ldr,str]
};

#endif
