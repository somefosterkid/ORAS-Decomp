#ifndef UNK_DLLFIELD_VTABLE_001072AC_H
#define UNK_DLLFIELD_VTABLE_001072AC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D47C0

struct Unk_DllField_vtable_001072AC {
    virtual ~Unk_DllField_vtable_001072AC();   // slots 0 and 1
    virtual bool vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();

    u8 unk_4[0x14];
    u32 m_18;   // +0x18 [ldr]
    u32 m_1c;   // +0x1c [ldr,str]
    u8 unk_20[0xc];
    void* m_2c;   // +0x2c [ldr,str]
    u8 unk_30[0x4];
    u8 m_34;   // +0x34 [ldrb]
    u8 m_35;   // +0x35 [ldrb]
    u8 unk_36[0x2];
    void* m_38;   // +0x38 [ldr]
    u32 m_3c;   // +0x3c [ldr]
    u8 m_40;   // +0x40 [ldrb,ldrsb,strb]
};

#endif
