#ifndef UNK_MAIN_VTABLE_005DD0C0_H
#define UNK_MAIN_VTABLE_005DD0C0_H
#include "Vec3.h"

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

class Unk_main_vtable_005E0EF0;

struct Unk_main_vtable_005DD0C0 {
    virtual ~Unk_main_vtable_005DD0C0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual bool vf4();
    virtual void vf5();
    virtual void vf6();

    u32 m_4;   // +0x4 [str]
    u8 unk_8[0x8];
    void* m_10;   // +0x10 [ldr,str]
    Unk_main_vtable_005E0EF0 *m_14;  // fieldinfer: +0x14, 3 fn (asm)
    s8 m_18;  // +0x18, classgrow: game access sites
    u8 m_19;  // +0x19, classgrow: game access sites
    u8 unk_1A[0x2];
    Vec3 m_1c;  // fieldinfer: +0x1c, 1 fn (asm, moved as one)
    void *m_28;  // fieldinfer: +0x28, 2 fn (asm)
    u32 m_2c;  // fieldinfer: +0x2c, 2 fn (asm)
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 unk_31[0x3];
    u32 m_34;  // +0x34, classgrow: game access sites
    void *m_38;   // +0x38 [str]  // fieldinfer: was u32, 3 fn (asm)
    u8 m_3c;   // +0x3c [ldrb]
    u8 m_3d;   // +0x3d [ldrsb,strb]
};

#endif
