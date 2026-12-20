#ifndef UNK_MAIN_VTABLE_005D7B18_H
#define UNK_MAIN_VTABLE_005D7B18_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5238, Unk_main_vtable_005DA924

struct Unk_main_vtable_005D7B18 {
    virtual ~Unk_main_vtable_005D7B18();   // slots 0 and 1
    virtual void vf2(u32 a1);
    virtual void vf3(u32 a1, u32 a2);
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(u32 a1, u32 a2);
    virtual void vf6();

    u8 unk_4[0x1c];
    void* m_20;   // +0x20 [ldr]
    u8 unk_24[0x2cc];  // typeinfer: object size from the allocation sites
};

#endif
