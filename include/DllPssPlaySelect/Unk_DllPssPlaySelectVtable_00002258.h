#ifndef INCLUDE_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H
#define INCLUDE_UNK_DLLPSSPLAYSELECTVTABLE_00002258_H

#include "types.h"

// Unk_DllPssPlaySelectVtable_00002258 (module DllPssPlaySelect, as-rev2 vtable): generated from the code of its 8 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Object at m_20: only the byte at +0xe (mode) is known.
struct Unk_DllPssPlaySelect_Cursor {
    u8 unk_0[0xe];
    u8 m_mode;  // +0xe
};

// Polymorphic helper object reached through members of Unk_DllPssPlaySelectVtable_00002258: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPssPlaySelectVtable_00002258_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_DllPssPlaySelectVtable_00002258 {
public:
    Unk_DllPssPlaySelectVtable_00002258();  // constructor, DllPssPlaySelect:00000D9C
    virtual void vf0();  // slot 0, DllPssPlaySelect:000002E4
    virtual void vf1();  // slot 1, DllPssPlaySelect:00000324
    virtual void vf2();  // slot 2, DllPssPlaySelect:00000180
    virtual void vf3();  // slot 3, DllPssPlaySelect:00000360
    virtual void vf4();  // slot 4, DllPssPlaySelect:00000380
    virtual void vf5();  // slot 5, DllPssPlaySelect:00000340
    void SetMode(u8 mode);
    virtual ~Unk_DllPssPlaySelectVtable_00002258();  // slots 6,7 (D1,D0), DllPssPlaySelect:000003F4
    Unk_DllPssPlaySelectVtable_00002258_Poly *m_4;  // +0x4, 8 fn, slots called: 0x18
    u8 unk_8[0x18];
    Unk_DllPssPlaySelect_Cursor *m_20;  // +0x20, 6 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 6 fn
};

// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
