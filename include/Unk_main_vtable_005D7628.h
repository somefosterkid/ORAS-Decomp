#ifndef UNK_MAIN_VTABLE_005D7628_H
#define UNK_MAIN_VTABLE_005D7628_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005D66D0;

struct Unk_main_vtable_005D7628 {
    virtual ~Unk_main_vtable_005D7628();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1);

    u8 unk_4[0x4];
    u8 m_8;   // +0x8 [ldrb,strb]
    u8 unk_9[0x3];
    void *m_c;  // fieldinfer: +0xc, 1 fn (asm)
    void *m_10;  // fieldinfer: +0x10, 1 fn (asm)
    void *m_14;   // +0x14 [ldr]  // fieldinfer: was u32, 3 fn (asm)
    void *m_18;  // fieldinfer: +0x18, 1 fn (asm)
    u8 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u8 unk_1D[0x3];
    void *m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x2];
    u16 m_26;  // fieldinfer: +0x26, 1 fn (asm)
    void *m_28;   // +0x28 [ldr,str]  // fieldinfer: was u32, 3 fn (asm)
    u8 unk_2C[0x28];
    Unk_main_vtable_005D66D0 *m_54;  // fieldinfer: +0x54, 1 fn (asm)
    u8 unk_58[0x94];
    void *m_ec;  // fieldinfer: +0xec, 1 fn (asm)
    void *m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    u32 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u32 m_f8;  // fieldinfer: +0xf8, 2 fn (asm)
    u8 unk_FC[0x4];
    void *m_100;  // fieldinfer: +0x100, 1 fn (asm)
    void *m_104;  // fieldinfer: +0x104, 1 fn (asm)
    u32 m_108;  // fieldinfer: +0x108, 1 fn (asm)
    u32 m_10c;  // fieldinfer: +0x10c, 2 fn (asm)
    u8 unk_110[0x10];
    void *m_120;  // fieldinfer: +0x120, 1 fn (asm)
    u32 m_124;  // fieldinfer: +0x124, 1 fn (asm)
    u8 unk_128[0x1f0];
};

#endif
