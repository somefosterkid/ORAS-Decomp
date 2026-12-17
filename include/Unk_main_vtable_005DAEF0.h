#ifndef UNK_MAIN_VTABLE_005DAEF0_H
#define UNK_MAIN_VTABLE_005DAEF0_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DAEF0 {
    virtual ~Unk_main_vtable_005DAEF0();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    void* m_4;   // +0x4 [ldr,ldrh,str]
    u8 unk_8[0x2];
    u16 m_a;   // +0xa [ldrh]
    u8 unk_C[0xe];  // typeinfer: highest offset the code touches
};

#endif
