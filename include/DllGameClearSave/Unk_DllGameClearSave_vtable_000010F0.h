#ifndef INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010F0_H
#define INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010F0_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "Unk_main_vtable_005DD490.h"

// Unk_DllGameClearSave_vtable_000010F0 (module DllGameClearSave, as-rev2 vtable): generated from the code of its 12 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllGameClearSave_vtable_000010F0: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllGameClearSave_vtable_000010F0_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllGameClearSave_vtable_000010F0 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllGameClearSave_vtable_000010F0(Unk_main_vtable_005DD490 *res);  // constructor, inline in DllGameClearSave:000006B4
    virtual void vf0();  // slot 0, DllGameClearSave:0033BBFC
    virtual void vf1();  // slot 1, DllGameClearSave:0033BC34
    virtual void vf2();  // slot 2, DllGameClearSave:00000D48
    virtual void vf3();  // slot 3, DllGameClearSave:0033BC98
    virtual void vf4();  // slot 4, DllGameClearSave:0033BC6C
    virtual ~Unk_DllGameClearSave_vtable_000010F0();  // slots 5,6 (D1,D0), DllGameClearSave:00000CE4
    virtual bool vf7();  // slot 7, DllGameClearSave:004C4ADC
    virtual void vf8();  // slot 8, DllGameClearSave:00000BDC
    virtual void vf9();  // slot 9, DllGameClearSave:00000BB4
    virtual void vf10();  // slot 10, DllGameClearSave:00000D44
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllGameClearSave:0033D5F0
    Unk_DllGameClearSave_vtable_000010F0_Poly *m_74;  // +0x74, 4 fn, slots called: 0x4
    u8 m_78;  // +0x78, 1 fn
    u8 m_79;  // +0x79, 1 fn
};

// 32-bit build: the object is at least 0x7a bytes (highest member seen).
#endif
