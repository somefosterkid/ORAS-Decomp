#ifndef UNK_MAIN_VTABLE_005DA864_H
#define UNK_MAIN_VTABLE_005DA864_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DA864 : public Unk_main_RootObject {
    virtual ~Unk_main_vtable_005DA864();   // slots 0 and 1
    virtual void vf2(u32 a1);

    u8 m_4;   // +0x4 [ldrb,strb]
    u8 unk_5[0x3];
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_C[0x2];
    u16 m_e;  // +0xe, classgrow: game access sites
    u32 m_10;   // +0x10 [str]
    u8 unk_14[0x18];
    u8 m_2c;  // fieldinfer: +0x2c, 1 fn (asm)
    u8 unk_2D[0x3];
    u32 m_30;   // +0x30 [str]
    f32 m_34;   // +0x34 [vf]
    u8 m_38;   // +0x38 [strb]
    u8 unk_39[0x3];
    u32 m_3c;   // +0x3c [ldr,str]
    u8 m_40;   // +0x40 [strb]
    u8 unk_41[0x3];
    u32 m_44;   // +0x44 [str]
    u32 m_48;   // +0x48 [str]
    void* m_4c;   // +0x4c [ldr,str]
    u8 m_50;   // +0x50 [strb]
    u8 m_51;   // +0x51 [strb]
    u8 unk_52[0xa];
    u32 m_5c;   // +0x5c [str]
    u8 unk_60[0xbc];
    u32 m_11c;   // +0x11c [str]
    u8 unk_120[0x20];
    f32 m_140;   // +0x140 [vf]
    u8 m_144;   // +0x144 [strb]
};

#endif
