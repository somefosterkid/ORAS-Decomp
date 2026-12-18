#ifndef UNK_DLLFIELD_VTABLE_00106A5C_H
#define UNK_DLLFIELD_VTABLE_00106A5C_H

#include "types.h"
#include "Unk_main_RootObject.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_DllField_vtable_00106A5C : public Unk_main_RootObject {
    virtual ~Unk_DllField_vtable_00106A5C();   // slots 0 and 1

    u8 unk_4[0x4];
    void* m_8;   // +0x8 [ldr]
    u8 unk_C[0x68];  // typeinfer: highest offset the code touches
};

#endif
