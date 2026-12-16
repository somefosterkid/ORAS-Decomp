#ifndef UNK_MAIN_VTABLE_005D4D04_H
#define UNK_MAIN_VTABLE_005D4D04_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D4C80

struct Unk_main_vtable_005D4D04 {
    virtual ~Unk_main_vtable_005D4D04();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();

    u8 unk_4[0x60];  // typeinfer: highest offset the code touches
};

#endif
