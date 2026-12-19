#ifndef UNK_MAIN_VTABLE_005D93C8_H
#define UNK_MAIN_VTABLE_005D93C8_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D6B90, Unk_main_vtable_005D961C, Unk_main_vtable_005DA780, Unk_main_vtable_005DA894

struct Unk_main_vtable_005D93C8 {
    virtual ~Unk_main_vtable_005D93C8();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7(u32 a1, u32 a2, u32 a3);

    void* m_4;   // +0x4 [ldr]
    u8 unk_8[0x2];
    u8 m_a;   // +0xa [ldrb]
    u8 unk_b[0x2];
    u8 m_d;   // +0xd [ldrb]
    u8 unk_10[0x68];  // typeinfer: highest offset the code touches
};

#endif
