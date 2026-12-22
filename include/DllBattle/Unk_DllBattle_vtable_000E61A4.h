#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E61A4_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E61A4_H

#include "types.h"
#include "iface/Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE.h"

// Unk_DllBattle_vtable_000E61A4 (module DllBattle, as-rev2 vtable): generated from the code of its 9 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

// Polymorphic helper object reached through members of Unk_DllBattle_vtable_000E61A4: only the slot offsets seen called are known
// (members typed with it are assumed to share one base class).
struct Unk_DllBattle_vtable_000E61A4_Poly {
    virtual ~Unk_DllBattle_vtable_000E61A4_Poly();  // slots 0,1 (D1,D0)
    virtual void vf2();
    virtual void vf3();
};

class Unk_DllBattle_vtable_000E61A4 : public Unk_iface_N3gfl4math9TransBaseINS0_22ExtendedVectorTemplateINS0_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEEE {
public:
    Unk_DllBattle_vtable_000E61A4();  // constructor, DllBattle:000616C4
    virtual ~Unk_DllBattle_vtable_000E61A4();  // slots 0,1 (D1,D0), DllBattle:000D787C
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound of the slot family)
    virtual void vf3();  // slot 3, DllBattle:000D759C
    virtual void vf4();  // slot 4, DllBattle:000D7D04
    virtual void vf5();  // slot 5, DllBattle:000D7CFC
    virtual void vf6();  // slot 6, DllBattle:000D7CF4
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7, DllBattle:000D764C; parameters: lower bound from its code
    virtual void vf8();  // slot 8, DllBattle:000D7544
    f32 m_4;  // typeinfer: +0x4, 1 fn
    f32 m_8;  // typeinfer: +0x8, 1 fn
    f32 m_c;  // typeinfer: +0xc, 1 fn
    f32 m_10;  // typeinfer: +0x10, 1 fn
    f32 m_14;  // typeinfer: +0x14, 1 fn
    f32 m_18;  // typeinfer: +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 m_30;  // +0x30, 2 fn
    u8 unk_31[0x3];
    Unk_DllBattle_vtable_000E61A4_Poly *m_34;  // +0x34, 5 fn, slots called: 0x4,0xc
    Unk_DllBattle_vtable_000E61A4_Poly *m_38;  // +0x38, 5 fn, slots called: 0x4,0xc
    Unk_DllBattle_vtable_000E61A4_Poly *m_3c;  // +0x3c, 6 fn, slots called: 0x4,0xc
};

// 32-bit build: the object is at least 0x40 bytes (highest member seen).
#endif
