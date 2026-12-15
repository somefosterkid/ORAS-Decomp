#ifndef UNK_MAIN_VTABLE_005D5A48_H
#define UNK_MAIN_VTABLE_005D5A48_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5238, Unk_main_vtable_005DA924

struct Unk_main_vtable_005D5A48 {
    virtual ~Unk_main_vtable_005D5A48();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 m_4;   // +0x4 [ldrb,str,strb]
    u8 unk_5[0x3];
    u8 m_8;   // +0x8 [ldr,ldrb,str,strb]
    u8 m_9;   // +0x9 [strb]
    u8 unk_a[0x2];
    u32 m_c;   // +0xc [str]
    u8 unk_10[0x4];
    u32 m_14;   // +0x14 [ldr]
    void* m_18;   // +0x18 [ldr,str]
    void* m_1c;   // +0x1c [ldr]
    u32 m_20;   // +0x20 [ldr]
    u32 m_24;   // +0x24 [ldr]
    u8 unk_28[0x14];
    void* m_3c;   // +0x3c [ldr]
    u8 unk_40[0x4];
    void* m_44;   // +0x44 [ldr]
    void* m_48;   // +0x48 [ldr]
    void* m_4c;   // +0x4c [ldr]
    u8 unk_50[0xd0];
    u32 m_120;   // +0x120 [str]
};

#endif
