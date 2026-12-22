#ifndef INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010C4_H
#define INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010C4_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005D4794.h"

// Unk_DllGameClearSave_vtable_000010C4 (module DllGameClearSave, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllGameClearSave_vtable_000010C4: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllGameClearSave_vtable_000010C4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

class Unk_DllGameClearSave_vtable_000010C4 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllGameClearSave_vtable_000010C4(void *param);  // constructor, DllGameClearSave:00000808
    virtual ~Unk_DllGameClearSave_vtable_000010C4();  // slots 0,1 (D1,D0), DllGameClearSave:0000096C
    virtual u32 vf2();  // slot 2, DllGameClearSave:000006B4
    virtual void vf3();  // slot 3, DllGameClearSave:00000330
    virtual void vf4();  // slot 4, DllGameClearSave:000006A4
    virtual void vf5();  // slot 5, DllGameClearSave:00000618
    virtual void vf6();  // slot 6, DllGameClearSave:00000DBC
    virtual void vf7();  // slot 7, DllGameClearSave:001E7BF0
    virtual void vf8();  // slot 8, DllGameClearSave:001E7BE0
    Unk_main_vtable_005DD490 m_20;  // +0x20, its destructor is called by ours (vtproc)
    Unk_DllGameClearSave_vtable_000010C4_Poly *m_38;  // +0x38, 4 fn, slots called: 0x18,0x20
    void *m_3c;  // +0x3c, the constructor's parameter
    u8 m_40;  // typeinfer: +0x40, 1 fn
    u8 m_41;  // typeinfer: +0x41, 1 fn
};

// 32-bit build: the object is at least 0x3c bytes (highest member seen).
#endif
