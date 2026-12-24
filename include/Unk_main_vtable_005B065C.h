#ifndef UNK_MAIN_VTABLE_005B065C_H
#define UNK_MAIN_VTABLE_005B065C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005B065C {
#ifdef UNK_MAIN_005B065C_INLINE_CTOR
    Unk_main_vtable_005B065C() : m_4(0), m_8(0) {}
#endif
    virtual ~Unk_main_vtable_005B065C();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2);

    void* m_4;   // +0x4 [ldr]
    u8 m_8;   // +0x8 [ldrb,strb]
};

#endif
