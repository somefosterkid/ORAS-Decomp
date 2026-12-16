#ifndef INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010F0_H
#define INCLUDE_UNK_DLLGAMECLEARSAVE_VTABLE_000010F0_H

#include "types.h"

// Unk_DllGameClearSave_vtable_000010F0 (module DllGameClearSave, as-rev2 vtable): generated from the code of its 12 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllGameClearSave_vtable_000010F0: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllGameClearSave_vtable_000010F0_Poly {
    virtual void vf0();
    virtual void vf1();
};

class Unk_DllGameClearSave_vtable_000010F0 {
public:
    Unk_DllGameClearSave_vtable_000010F0();  // constructor, DllGameClearSave:000006B4
    virtual void vf0();  // slot 0, DllGameClearSave:0033BBFC
    virtual void vf1();  // slot 1, DllGameClearSave:0033BC34
    virtual void vf2();  // slot 2, DllGameClearSave:00000D48
    virtual void vf3();  // slot 3, DllGameClearSave:0033BC98
    virtual void vf4();  // slot 4, DllGameClearSave:0033BC6C
    virtual ~Unk_DllGameClearSave_vtable_000010F0();  // slots 5,6 (D1,D0), DllGameClearSave:00000CE4
    virtual void vf7();  // slot 7, DllGameClearSave:004C4ADC
    virtual void vf8();  // slot 8, DllGameClearSave:00000BDC
    virtual void vf9();  // slot 9, DllGameClearSave:00000BB4
    virtual void vf10();  // slot 10, DllGameClearSave:00000D44
    virtual void vf11();  // slot 11, DllGameClearSave:0033D5F0
    u32 m_4;  // +0x4, 1 fn
    u8 unk_8[0x8];
    u32 m_10;  // typeinfer: +0x10, 1 fn
    u8 unk_14[0x10];
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 1 fn
    u8 m_2c;  // typeinfer: +0x2c, 2 fn
    u8 m_2d;  // typeinfer: +0x2d, 4 fn
    u8 unk_2E[0xa];
    void *m_38;  // +0x38, 1 fn
    u8 unk_3C[0x14];
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 4 fn
    u8 unk_60[0x5];
    u8 m_65;  // typeinfer: +0x65, 1 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // typeinfer: +0x70, 1 fn
    Unk_DllGameClearSave_vtable_000010F0_Poly *m_74;  // +0x74, 4 fn, slots called: 0x4
    u8 m_78;  // +0x78, 1 fn
    u8 m_79;  // +0x79, 1 fn
    u8 unk_7C[0x3a];  // typeinfer: highest offset the code touches
    u8 unk_B4[0x2];  // typeinfer: highest offset the code touches
};

// 32-bit build: the object is at least 0x7a bytes (highest member seen).
#endif
