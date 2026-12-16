#ifndef UNK_MAIN_VTABLE_005DEE24_H
#define UNK_MAIN_VTABLE_005DEE24_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DEE24 {
    virtual ~Unk_main_vtable_005DEE24();   // slots 0 and 1
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 unk_4[0x18];
    u8 m_1c;   // +0x1c [ldrb]
    u8 m_1d;   // +0x1d [ldrb]
    u8 unk_1e[0x2];
    void* m_20;   // +0x20 [ldr,str]
    u8 m_24;   // +0x24 [ldrb,strb]
    u8 unk_25[0x7];
    u32 m_2c;   // +0x2c [ldr]
    u32 m_30;   // +0x30 [ldr]
    u8 unk_34[0x14];
    u8 m_48;   // +0x48 [ldrb]
    u8 m_49;   // +0x49 [ldrb]
    u8 m_4a;   // +0x4a [ldrb]
    u8 unk_4b[0x1];
    void* m_4c;   // +0x4c [ldr,str]
    u8 unk_1C[0x44];  // typeinfer: object size from the allocation sites
    u8 unk_1C_t[0x44];  // typeinfer: object size from the allocation sites
};

#endif
