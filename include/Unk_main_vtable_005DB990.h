#ifndef UNK_MAIN_VTABLE_005DB990_H
#define UNK_MAIN_VTABLE_005DB990_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DB990 {
    virtual ~Unk_main_vtable_005DB990();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();

    void *m_4;   // +0x4 [ldr,str]  // fieldinfer: was u32, 1 fn (asm)
    void* m_8;   // +0x8 [ldr,ldrb,strb,vf]
    void* m_c;   // +0xc [ldr,str,vf]
    f32 m_10;   // +0x10 [vf]
};

#endif
