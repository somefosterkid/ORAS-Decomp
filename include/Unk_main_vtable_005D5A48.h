#ifndef UNK_MAIN_VTABLE_005D5A48_H
#define UNK_MAIN_VTABLE_005D5A48_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5238, Unk_main_vtable_005DA924

struct Unk_main_vtable_005D5A48 {
    virtual ~Unk_main_vtable_005D5A48();   // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();

    u8 m_4;   // +0x4 [ldrb,str,strb]
    u8 unk_5[0x3];
    u8 m_8;   // +0x8 [ldr,ldrb,str,strb]
    u8 m_9;   // +0x9 [strb]
    u8 unk_a[0x2];
    u32 m_c;   // +0xc [str]
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;   // +0x14 [ldr]
    void* m_18;   // +0x18 [ldr,str]
    void* m_1c;   // +0x1c [ldr]
    u32 m_20;   // +0x20 [ldr]
    u32 m_24;   // +0x24 [ldr]
    u8 unk_28[0xc];
    void *m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    void* m_3c;   // +0x3c [ldr]
    u32 m_40;  // +0x40, classgrow: game access sites
    void* m_44;   // +0x44 [ldr]
    void* m_48;   // +0x48 [ldr]
    void* m_4c;   // +0x4c [ldr]
    u32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0x4];
    void *m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    u32 m_60;  // +0x60, classgrow: game access sites
    u32 m_64;  // +0x64, classgrow: game access sites
    u32 m_68;  // +0x68, classgrow: game access sites
    u32 m_6c;  // +0x6c, classgrow: game access sites
    u32 m_70;  // +0x70, classgrow: game access sites
    u32 m_74;  // +0x74, classgrow: game access sites
    u8 unk_78[0xa8];
    u32 m_120;   // +0x120 [str]
};

#endif
