#ifndef INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H
#define INCLUDE_UNK_DLLBAG_VTABLE_00015C68_H

#include "types.h"

// Unk_DllBag_vtable_00015C68 (module DllBag, as-rev2 vtable): generated from the code of its 6 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_DllBag_vtable_00015C68 {
public:
    Unk_DllBag_vtable_00015C68();  // constructor, DllBag:00011D34
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0, DllBag:00007098; parameters: lower bound from its code
    virtual void vf1();  // slot 1, DllBag:0000638C
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2, DllBag:0000A0B4; parameters: lower bound from its code
    virtual void vf3();  // slot 3, DllBag:000072A8
    virtual ~Unk_DllBag_vtable_00015C68();  // slots 4,5 (D1,D0), DllBag:00011D98
    u8 unk_4[0x4];
    void *m_8;  // +0x8, 5 fn
    u8 unk_C[0x2c];
    u16 m_38;  // typeinfer: +0x38, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;  // +0x3c, 2 fn
    u8 unk_40[0x18];
    void *m_58;  // +0x58, 2 fn
};

// 32-bit build: the object is at least 0x5c bytes (highest member seen).
#endif
