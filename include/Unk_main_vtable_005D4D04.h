#ifndef UNK_MAIN_VTABLE_005D4D04_H
#define UNK_MAIN_VTABLE_005D4D04_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D4C80

struct Unk_main_vtable_005D4D04 {
    virtual ~Unk_main_vtable_005D4D04();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();

    u32 m_4;  // fieldinfer: +0x4, 2 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u32 m_c;  // fieldinfer: +0xc, 2 fn (asm)
    u32 m_10;  // fieldinfer: +0x10, 2 fn (asm)
    u32 m_14;  // fieldinfer: +0x14, 2 fn (asm)
    u32 m_18;  // fieldinfer: +0x18, 2 fn (asm)
    u32 m_1c;  // fieldinfer: +0x1c, 1 fn (asm)
    u8 unk_20[0x10];
    u32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    u8 unk_34[0x20];
    u32 m_54;  // fieldinfer: +0x54, 3 fn (asm)
    u32 m_58;  // fieldinfer: +0x58, 2 fn (asm)
    u32 m_5c;  // fieldinfer: +0x5c, 2 fn (asm)
    u32 m_60;  // fieldinfer: +0x60, 2 fn (asm)
};

#endif
