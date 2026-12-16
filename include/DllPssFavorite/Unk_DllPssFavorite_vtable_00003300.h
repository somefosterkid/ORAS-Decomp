#ifndef INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H
#define INCLUDE_UNK_DLLPSSFAVORITE_VTABLE_00003300_H

#include "types.h"
#include "Unk_Vec4f.h"

// Unk_DllPssFavorite_vtable_00003300 (module DllPssFavorite, as-rev2 vtable): generated from the code of its 5 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllPssFavorite_vtable_00003300: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllPssFavorite_vtable_00003300_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};


// the object behind m_20 (only the words used here)
struct Unk_DllPssFavorite_Obj20 {
    u8 unk_00[0x18];
    Unk_Vec4f m_18;
    u8 m_28;
};

class Unk_DllPssFavorite_vtable_00003300 {
public:
    void SetMode(u8 mode);  // stores the mode byte in the m_20 object (defined out of line)
    Unk_DllPssFavorite_vtable_00003300();  // constructor, DllPssFavorite:00001F08
    virtual void vf0();  // slot 0, DllPssFavorite:00000624
    virtual void vf1();  // slot 1, DllPssFavorite:0000044C
    virtual void vf2(const Unk_Vec4f* v);  // slot 2, DllPssFavorite:00000490; parameters: lower bound from its code
    virtual ~Unk_DllPssFavorite_vtable_00003300();  // slots 3,4 (D1,D0), DllPssFavorite:000006B8
    Unk_DllPssFavorite_vtable_00003300_Poly *m_4;  // +0x4, 5 fn, slots called: 0x18
    u8 unk_8[0x18];
    Unk_DllPssFavorite_Obj20* m_20;  // +0x20, 3 fn
    u8 unk_24[0x1];
    u8 m_25;  // +0x25, 3 fn
};

// 32-bit build: the object is at least 0x26 bytes (highest member seen).
#endif
