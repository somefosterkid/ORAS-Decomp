#ifndef UNK_DLLFIELD_VTABLE_00107A68_H
#define UNK_DLLFIELD_VTABLE_00107A68_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D47C0

// base object Unk_main_vtable_005D47C0 at +0x0: the constructor (DllField:000339DC) calls its constructor first
struct Unk_DllField_vtable_00107A68 : Unk_main_vtable_005D47C0 {
    Unk_DllField_vtable_00107A68(void* heap);  // ctor DllField:000339DC
    virtual ~Unk_DllField_vtable_00107A68();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();

    u32 m_18;   // +0x18 [ldr,str]
    void* m_1c;   // +0x1c [ldr]
    u16 m_20;   // +0x20 [ldrh]
    u8 m_22;   // +0x22 [ldrb,strb]
    u8 m_23;   // +0x23 [ldrb]
    u8 unk_24[0x4];
    f32 m_28;   // +0x28 [vf]
    f32 m_2c;   // +0x2c [vf]
};

#endif
