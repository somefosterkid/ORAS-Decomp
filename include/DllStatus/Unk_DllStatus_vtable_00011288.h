#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011288_H

#include "types.h"

// Unk_DllStatus_vtable_00011288 (module DllStatus, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllStatus_vtable_00011288: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllStatus_vtable_00011288_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllStatus_vtable_00011288 {
public:
    Unk_DllStatus_vtable_00011288();  // constructor, DllStatus:00004FC8
    virtual ~Unk_DllStatus_vtable_00011288();  // slots 0,1 (D1,D0), DllStatus:0000518C
    virtual void vf2();  // slot 2, DllStatus:00004FB4
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x7];
    Unk_DllStatus_vtable_00011288_Poly *m_c;  // +0xc, 2 fn, slots called: 0x4
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x8];
    Unk_DllStatus_vtable_00011288_Poly *m_1c;  // +0x1c, 3 fn, slots called: 0x4
    u8 unk_20[0x18];  // typeinfer: object size from the allocation sites
};

// 32-bit build: the object is at least 0x20 bytes (highest member seen).
#endif
