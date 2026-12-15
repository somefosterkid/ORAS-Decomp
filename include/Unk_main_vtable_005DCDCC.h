#ifndef UNK_MAIN_VTABLE_005DCDCC_H
#define UNK_MAIN_VTABLE_005DCDCC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DD490

struct Unk_main_vtable_005DCDCC {
    virtual ~Unk_main_vtable_005DCDCC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 unk_4[0x10];
    u32 m_14;   // +0x14 [ldr]
    u8 unk_18[0x4];
    void* m_1c;   // +0x1c [ldr]
    u32 m_20;   // +0x20 [str]
    u8 m_24;   // +0x24 [ldrb]
    u8 unk_25[0x8];
    u8 m_2d;   // +0x2d [strb]
    u8 unk_2e[0xa];
    u32 m_38;   // +0x38 [ldr]
    u8 unk_3c[0x4];
    void* m_40;   // +0x40 [ldr]
    void* m_44;   // +0x44 [ldr]
    u8 m_48;   // +0x48 [strb]
    u8 unk_49[0x4b];
    u32 m_94;   // +0x94 [ldr]
    u8 unk_98[0xa4];
    void* m_13c;   // +0x13c [ldr]
    u8 unk_140[0x18];
    void* m_158;   // +0x158 [ldr]
    u8 m_15c;   // +0x15c [strb]
    u8 unk_15d[0x7];
    u8 m_164;   // +0x164 [strb]
};

#endif
