#ifndef UNK_MAIN_VTABLE_005DF96C_H
#define UNK_MAIN_VTABLE_005DF96C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DE3CC

struct Unk_main_vtable_005DF96C {
    virtual ~Unk_main_vtable_005DF96C();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();

    u8 unk_4[0x98];
    u32 m_9c;   // +0x9c [str]
    u8 unk_8[0x98];  // typeinfer: highest offset the code touches
    u8 unk_8_t[0x98];  // typeinfer: highest offset the code touches
};

#endif
