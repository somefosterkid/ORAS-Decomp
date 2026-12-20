// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BB54_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BB54_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BB54_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module DllLiveCup; vtable of 2 slots
// RTTI: ...::ProcManager
class Unk_DllLiveCup_vtable_0000BB54 {
public:
    Unk_DllLiveCup_vtable_0000BB54();  // ctor DllLiveCup:00000B2C
    virtual ~Unk_DllLiveCup_vtable_0000BB54();  // slots 0,1
    void * m_4;  // +0x4, 1 fn
    void *m_8;  // +0x8, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void * m_c;  // +0xc, 1 fn
    u8 unk_10[0x4];
    u32 m_14;  // +0x14, 1 fn
    Unk_DllLiveCup_vtable_0000BB54_Poly *m_18;  // +0x18, 2 fn, slots called 0x4
    u8 unk_1C[0xc];
    void * m_28;  // +0x28, 1 fn
    u8 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_2d;  // +0x2d, classgrow: game access sites
    u8 unk_2E[0x3e];
    u32 m_6c;  // +0x6c, classgrow: game access sites
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
