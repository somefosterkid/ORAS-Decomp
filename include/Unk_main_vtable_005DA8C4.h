#ifndef UNK_MAIN_VTABLE_005DA8C4_H
#define UNK_MAIN_VTABLE_005DA8C4_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DA8C4 : public Unk_main_RootObject {
    virtual ~Unk_main_vtable_005DA8C4();   // slots 0 and 1

    void* m_4;   // +0x4 [ldr,str]
    u32 m_8;   // +0x8 [ldr,str]
    u32 m_c;   // +0xc [str]
    u32 m_10;   // +0x10 [ldr,str]
};

#endif
