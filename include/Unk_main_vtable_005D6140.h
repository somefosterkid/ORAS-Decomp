#ifndef UNK_MAIN_VTABLE_005D6140_H
#define UNK_MAIN_VTABLE_005D6140_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005D6140 : public Unk_main_RootObject {
    virtual ~Unk_main_vtable_005D6140();   // slots 0 and 1

    u32 m_4;   // +0x4 [str]
    u8 m_8;   // +0x8 [ldrb,strb]
    u8 unk_9[0x87];
    u32 m_90;   // +0x90 [str]
};

#endif
