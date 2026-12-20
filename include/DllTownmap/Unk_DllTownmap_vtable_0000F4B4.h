#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F4B4_H

#include "types.h"

// Unk_DllTownmap_vtable_0000F4B4 (module DllTownmap, as-rev2 vtable): generated from the code of its 14 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllTownmap_vtable_0000F4B4: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
struct Unk_DllTownmap_vtable_0000F4B4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Unk_DllTownmap_vtable_0000F4B4 {
public:
    Unk_DllTownmap_vtable_0000F4B4();  // constructor, DllTownmap:0000A770
    virtual void vf0();  // slot 0, DllTownmap:0033BBFC
    virtual void vf1();  // slot 1, DllTownmap:0033BC34
    virtual void vf2();  // slot 2, DllTownmap:00000A68
    virtual void vf3();  // slot 3, DllTownmap:0033BC98
    virtual void vf4();  // slot 4, DllTownmap:0033BC6C
    virtual ~Unk_DllTownmap_vtable_0000F4B4();  // slots 5,6 (D1,D0), DllTownmap:0000AAD8
    virtual void vf7();  // slot 7, DllTownmap:004C4ADC
    virtual void vf8();  // slot 8, DllTownmap:0000A594
    virtual void vf9();  // slot 9, DllTownmap:0000A55C
    virtual void vf10();  // slot 10, DllTownmap:00000A64
    virtual void vf11(u32 a1, u32 a2);  // slot 11, DllTownmap:0033D5F0
    virtual void vf12(u32 a1);  // slot 12, DllTownmap:00009ACC; parameters: lower bound from its code
    virtual void vf13(u32 a1);  // slot 13, DllTownmap:00009BE4; parameters: lower bound from its code
    u8 unk_4[0xc];
    u32 m_10;  // typeinfer: +0x10, 1 fn
    u8 unk_14[0x18];
    u8 m_2c;  // typeinfer: +0x2c, 2 fn
    u8 m_2d;  // typeinfer: +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // typeinfer: +0x50, 1 fn
    u32 m_54;  // typeinfer: +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x5];
    u8 m_65;  // typeinfer: +0x65, 1 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // typeinfer: +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    u8 unk_78[0x4];
    u32 m_7c;  // +0x7c, 1 fn
    Unk_DllField_vtable_00107604 *m_80;  // +0x80, classgrow: game access sites
    u32 m_84;  // typeinfer: +0x84, 1 fn
    u32 m_88;  // typeinfer: +0x88, 1 fn
    f32 m_8c;  // typeinfer: +0x8c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_90[0xc];
    f32 m_9c;  // typeinfer: +0x9c, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_a0;  // typeinfer: +0xa0, 2 fn
    f32 m_a4;  // typeinfer: +0xa4, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_a8;  // typeinfer: +0xa8, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_ac;  // typeinfer: +0xac, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_b0;  // +0xb0, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_b4;  // +0xb4, 2 fn
    f32 m_b8;  // +0xb8, 1 fn
    u8 m_bc;  // +0xbc, 1 fn
    u8 m_bd;  // +0xbd, 2 fn
    u8 m_be;  // +0xbe, 1 fn
    u8 unk_BF[0x1];
    u32 m_c0;  // +0xc0, 1 fn
    f32 m_c4;  // typeinfer: +0xc4, 1 fn
    f32 m_c8;  // typeinfer: +0xc8, 1 fn
    f32 m_cc;  // typeinfer: +0xcc, 1 fn
    f32 m_d0;  // typeinfer: +0xd0, 1 fn
    f32 m_d4;  // typeinfer: +0xd4, 1 fn
    f32 m_d8;  // typeinfer: +0xd8, 1 fn
    f32 m_dc;  // typeinfer: +0xdc, 1 fn
    f32 m_e0;  // typeinfer: +0xe0, 1 fn
    f32 m_e4;  // typeinfer: +0xe4, 1 fn
    Unk_DllTownmap_vtable_0000F4B4_Poly *m_e8;  // +0xe8, 1 fn, slots called: 0x4,0x8
    u32 m_ec;  // +0xec, 1 fn
    u8 unk_F0[0x1];
    u8 m_f1;  // typeinfer: +0xf1, 1 fn
    u8 m_f2;  // +0xf2, 2 fn
    u8 unk_F3[0x1];
    u8 m_f4;  // +0xf4, classgrow: game access sites
    u8 unk_F5[0x3];
    u16 m_f8;  // +0xf8, classgrow: game access sites
    s16 m_fa;  // +0xfa, classgrow: game access sites
    u8 m_fc;  // +0xfc, 3 fn
};

// 32-bit build: the object is at least 0xfd bytes (highest member seen).
#endif
