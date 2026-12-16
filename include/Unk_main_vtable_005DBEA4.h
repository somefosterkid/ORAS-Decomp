#ifndef UNK_MAIN_VTABLE_005DBEA4_H
#define UNK_MAIN_VTABLE_005DBEA4_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DBEA4 {
    virtual ~Unk_main_vtable_005DBEA4();   // slots 0 and 1

    u8 unk_4[0x8];
    void* m_c;   // +0xc [ldr]
    void* m_10;   // +0x10 [ldr,str]
    u32 m_14;   // +0x14 [str]
    u8 unk_18[0x12];  // typeinfer: highest offset the code touches
};

#endif
