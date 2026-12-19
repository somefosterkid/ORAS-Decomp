// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079AC_H
#define INCLUDE_UNK_DLLWAZAOBOE_VTABLE_000079AC_H

#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_000079F0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllWazaOboe_vtable_000079AC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module DllWazaOboe; vtable of 8 slots
// RTTI: ...::PokemonDrawer
//   base app::wazaoboe::Base at +0x0 (Unk_DllWazaOboe_vtable_000079F0)
//   base ...::BoxPokeModelListener at +0x1c
// secondary vptr at +0x1c (vtable DllWazaOboe:000079D4, 5 slots)
class Unk_DllWazaOboe_vtable_000079AC : public Unk_DllWazaOboe_vtable_000079F0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    f32 m_14;  // fieldinfer: +0x14, 1 fn (asm)
    u8 m_18;  // +0x18, classgrow: game access sites
    u8 unk_19[0x3];
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllWazaOboe_vtable_000079AC_Poly *m_20;  // +0x20, 3 fn, slots called 0x8
    Unk_DllWazaOboe_vtable_000079AC_Poly *m_24;  // +0x24, 4 fn, slots called 0x4
    u32 m_28;  // +0x28, 2 fn
    void * m_2c;  // +0x2c, 1 fn
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
