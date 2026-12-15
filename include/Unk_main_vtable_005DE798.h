#ifndef UNK_MAIN_VTABLE_005DE798_H
#define UNK_MAIN_VTABLE_005DE798_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DE798 {
    virtual ~Unk_main_vtable_005DE798();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 unk_4[0xc];
    void* m_10;   // +0x10 [ldr]
    u8 unk_14[0x8];
    void* m_1c;   // +0x1c [ldr]
    u8 unk_20[0x8];
    void* m_28;   // +0x28 [ldr,str]
    void* m_2c;   // +0x2c [ldr,str]
    u8 unk_30[0xc];
    void* m_3c;   // +0x3c [ldr]
    void* m_40;   // +0x40 [ldr]
    void* m_44;   // +0x44 [ldr]
    u8 unk_48[0x4];
    u16 m_4c;   // +0x4c [strh]
    u16 m_4e;   // +0x4e [strh]
};

#endif
