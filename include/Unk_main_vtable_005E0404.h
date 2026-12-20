#ifndef UNK_MAIN_VTABLE_005E0404_H
#define UNK_MAIN_VTABLE_005E0404_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005E0404 {
    virtual ~Unk_main_vtable_005E0404();   // slots 0 and 1
    virtual void vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1, u32 a2);
    virtual void vf9();
    virtual void vf10();

    u8 m_4;   // +0x4 [strb]
    u8 unk_5[0x3];
    u32 m_8;   // +0x8 [ldr]
    f32 m_c;  // fieldinfer: +0xc, 3 fn (asm)
    u32 m_10;   // +0x10 [ldr]
    u32 m_14;   // +0x14 [ldr]
    u8 unk_18[0x10];
    u32 m_28;   // +0x28 [ldr,str]
    u32 m_2c;   // +0x2c [ldr,str]
    u8 m_30;   // +0x30 [ldrsb,strb]
    u8 m_31;   // +0x31 [ldrsb,strb]
    u8 m_32;   // +0x32 [ldrsb,strb]
    u8 m_33;   // +0x33 [strb]
    u8 unk_34[0xc];  // typeinfer: highest offset the code touches
};

#endif
