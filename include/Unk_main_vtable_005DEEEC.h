#ifndef UNK_MAIN_VTABLE_005DEEEC_H
#define UNK_MAIN_VTABLE_005DEEEC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DEEEC {
    virtual ~Unk_main_vtable_005DEEEC();   // slots 0 and 1
    virtual bool vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1);
    virtual void vf5();

    u8 unk_4[0x14];
    void* m_18;   // +0x18 [ldr,str]
    u32 m_1c;   // +0x1c [ldr,str]
    u8 unk_20[0x4];
    u32 m_24;   // +0x24 [str]
    u32 m_28;   // +0x28 [str]
    u8 unk_2c[0x28];
    u32 m_54;   // +0x54 [str]
    u8 unk_58[0x18];
    u8 m_70;   // +0x70 [ldrb]
};

#endif
