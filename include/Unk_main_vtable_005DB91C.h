#ifndef UNK_MAIN_VTABLE_005DB91C_H
#define UNK_MAIN_VTABLE_005DB91C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DB91C {
    virtual ~Unk_main_vtable_005DB91C();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual int vf6();

    void *m_4;   // +0x4 [ldr]  // fieldinfer: was u32, 2 fn (asm)
    u8 m_8;   // +0x8 [ldrb]
    u8 unk_9[0x3];
    u32 m_c;   // +0xc [ldr]
};

#endif
