#ifndef UNK_DLLFIELD_VTABLE_001078B8_H
#define UNK_DLLFIELD_VTABLE_001078B8_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D47C0

struct Unk_main_vtable_005DDFBC;
struct Unk_DllField_vtable_001078B8 {
    virtual ~Unk_DllField_vtable_001078B8();   // slots 0 and 1
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();

    u8 unk_4[0x14];
    void* m_18;   // +0x18 [ldr,str]
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u32 m_24;  // +0x24, classgrow: game access sites
    u32 m_28;   // +0x28 [ldr,str]
    u8 unk_2c[0x4];
    u32 m_30;   // +0x30 [ldr,str]
    u32 m_34;   // +0x34 [ldr,str]
    void* m_38;   // +0x38 [ldr,str]
    void* m_3c;   // +0x3c [ldr,str]
    Unk_main_vtable_005DDFBC* m_40;   // +0x40 [ldr,str]
    u8 unk_44[0x6c];
    u32 m_b0;  // +0xb0, classgrow: game access sites
};

#endif
