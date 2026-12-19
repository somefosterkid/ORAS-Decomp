#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F2E0_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F2E0_H

#include "types.h"

// Unk_DllTownmap_vtable_0000F2E0 (module DllTownmap, as-rev2 vtable): generated from the code of its 13 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllTownmap_vtable_0000F2E0: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllTownmap_vtable_0000F2E0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

class Unk_DllTownmap_vtable_0000F2E0 {
public:
    Unk_DllTownmap_vtable_0000F2E0();  // constructor, DllTownmap:000042A4
    virtual void vf0();  // slot 0, DllTownmap:0033BBFC
    virtual void vf1();  // slot 1, DllTownmap:0033BC34
    virtual void vf2();  // slot 2, DllTownmap:00000A68
    virtual void vf3();  // slot 3, DllTownmap:0033BC98
    virtual void vf4();  // slot 4, DllTownmap:0033BC6C
    virtual ~Unk_DllTownmap_vtable_0000F2E0();  // slots 5,6 (D1,D0), DllTownmap:00004480
    virtual void vf7();  // slot 7, DllTownmap:004C4ADC
    virtual void vf8();  // slot 8, DllTownmap:00004278
    virtual void vf9();  // slot 9, DllTownmap:00004240
    virtual void vf10();  // slot 10, DllTownmap:00000A64
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllTownmap:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllTownmap:0000414C; parameters: lower bound from its code
    u8 unk_4[0x4];
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_8;  // +0x8, 1 fn, slots called: 0x4
    u8 unk_C[0x4];
    u32 m_10;  // typeinfer: +0x10, 1 fn
    u8 unk_14[0x18];
    u8 m_2c;  // typeinfer: +0x2c, 2 fn
    u8 m_2d;  // typeinfer: +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u8 unk_58[0x4];
    u32 m_5c;  // typeinfer: +0x5c, 1 fn
    u8 unk_60[0x5];
    u8 m_65;  // typeinfer: +0x65, 1 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // typeinfer: +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u8 unk_78[0x4];
    u8 m_7c;  // +0x7c, 2 fn
    u8 m_7d;  // +0x7d, 1 fn
    u8 unk_7E[0x2];
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_80;  // +0x80, 4 fn, slots called: 0x4
    u32 m_84;  // +0x84, 3 fn
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_88;  // +0x88, 1 fn, slots called: 0x1c
    Unk_DllTownmap_vtable_0000F2E0_Poly *m_8c;  // +0x8c, 1 fn, slots called: 0x0
};

// 32-bit build: the object is at least 0x90 bytes (highest member seen).
#endif
