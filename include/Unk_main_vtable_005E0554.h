#ifndef UNK_MAIN_VTABLE_005E0554_H
#define UNK_MAIN_VTABLE_005E0554_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005D961C;

struct Unk_main_vtable_005E0554 {
    virtual ~Unk_main_vtable_005E0554();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
    virtual void vf7(u32 a1, u32 a2, u32 a3);
    virtual void vf8(u32 a1, u32 a2);
    virtual void vf9();
    virtual void vf10(u32 a1, u32 a2);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    u8 unk_4[0x8];
    u8 m_c;  // +0xc, classgrow: game access sites
    u8 m_d;   // +0xd [strb]
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 m_f;  // +0xf, classgrow: game access sites
    u8 m_10;   // +0x10 [strb]
    u8 m_11;   // +0x11 [strb]
    u8 m_12;   // +0x12 [strb]
    u8 m_13;   // +0x13 [strb]
    u8 m_14;   // +0x14 [strb]
    u8 unk_15[0x3];
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;   // +0x1c [str]
    u8 unk_20[0x4];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 m_28;   // +0x28 [ldrb]
    u8 unk_29[0x3];
    u8 m_2c;  // +0x2c, landlint_m2c owner fold
    u8 unk_2D[0x7];
    u32 m_34;   // +0x34 [str]
    void* m_38;   // +0x38 [ldr]
    void* m_3c;   // +0x3c [ldr]
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    void* m_44;   // +0x44 [ldr]
    Unk_main_vtable_005D961C *m_48;  // fieldinfer: +0x48, 2 fn (asm)
    u8 m_4c;   // +0x4c [strb]
    u8 unk_4d[0x16b];
    u32 m_1b8;   // +0x1b8 [str]
};

#endif
