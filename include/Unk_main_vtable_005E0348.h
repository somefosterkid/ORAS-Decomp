#ifndef UNK_MAIN_VTABLE_005E0348_H
#define UNK_MAIN_VTABLE_005E0348_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005E0348 {
    virtual ~Unk_main_vtable_005E0348();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    void* m_4;   // +0x4 [ldr]
    u32 m_8;   // +0x8 [ldr]
    u8 unk_c[0x6c];
    u8 m_78;   // +0x78 [ldrb]
    u8 unk_79[0xad3];
    u8 m_b4c;   // +0xb4c [ldrb,strb]
    u8 unk_b4d[0x3];
    void* m_b50;   // +0xb50 [ldr]
    u8 m_b54;   // +0xb54 [strb]
    u8 unk_b55[0x3];
    void* m_b58;   // +0xb58 [ldr]
    u8 unk_B5C[0x151d];  // typeinfer: highest offset the code touches
};

#endif
