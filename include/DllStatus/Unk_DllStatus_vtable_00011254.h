#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011254_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011254_H

#include "types.h"

// Unk_DllStatus_vtable_00011254 (module DllStatus, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllStatus_vtable_00011254 {
public:
    Unk_DllStatus_vtable_00011254();  // constructor, DllStatus:00002AA4
    virtual ~Unk_DllStatus_vtable_00011254();  // slots 0,1 (D1,D0), DllStatus:00002D84
    virtual void vf2();  // slot 2, DllStatus:00002A40
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x320];  // typeinfer: object size from the allocation sites
};

// 32-bit build: the object is at least 0xc bytes (highest member seen).
#endif
