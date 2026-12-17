#ifndef UNK_MAIN_VTABLE_005DE84C_H
#define UNK_MAIN_VTABLE_005DE84C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DE84C {
    virtual ~Unk_main_vtable_005DE84C();   // slots 0 and 1
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)

    void* m_4;   // +0x4 [ldr,str]
    u8 m_8;   // +0x8 [ldrb,strb]
    u8 m_9;   // +0x9 [strb]
};

#endif
