#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011360_H

#include "types.h"

// Unk_DllStatus_vtable_00011360 (module DllStatus, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllStatus_vtable_00011360 {
public:
    Unk_DllStatus_vtable_00011360();  // constructor, DllStatus:0000A00C
    virtual ~Unk_DllStatus_vtable_00011360();  // slots 0,1 (D1,D0), DllStatus:0000A148
    virtual void vf2();  // slot 2, DllStatus:00009FB4
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x14];  // typeinfer: object size from the allocation sites
};

// 32-bit build: the object is at least 0xc bytes (highest member seen).
#endif
