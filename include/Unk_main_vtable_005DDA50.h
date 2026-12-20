#ifndef UNK_MAIN_VTABLE_005DDA50_H
#define UNK_MAIN_VTABLE_005DDA50_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DDA50 {
    Unk_main_vtable_005DDA50();  // ctorgen g6t1011: code.bin:00375AA0 (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DDA50();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2, u32 a3);
    virtual void vf6();
    virtual void vf7();

    u32 m_4;   // +0x4 [str]
    u32 m_8;   // +0x8 [str]
    u32 m_c;   // +0xc [str]
    u8 unk_10[0xc];
    void* m_1c;   // +0x1c [ldr]
};

#endif
