// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSPARRING_VTABLE_00019638_H
#define INCLUDE_UNK_DLLSPARRING_VTABLE_00019638_H

#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_000198A8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSparring_vtable_00019638_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 a1, u32 a2);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(u32 a1, u32 a2);
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21(u32 a1, u32 a2);
    virtual void vf22();
    virtual void vf23(u32 a1, u32 a2);
};

// module DllSparring; vtable of 50 slots
// RTTI: ...::SparringPlayerActor
//   base actor::ActorBase at +0x0 (Unk_DllSparring_vtable_000198A8)
class Unk_DllSparring_vtable_00019638 : public Unk_DllSparring_vtable_000198A8 {
public:
    virtual ~Unk_DllSparring_vtable_00019638();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    virtual void vf8();  // slot 8 (overrides the base)
    Unk_DllSparring_vtable_00019638_Poly *m_a8;  // +0xa8, 1 fn, slots called 0x30,0x44,0x54,0x5c
    Unk_DllSparring_vtable_00019638_Poly *m_ac;  // +0xac, 1 fn, slots called 0x30,0x44,0x54
    f32 m_b0;  // +0xb0, classgrow: game access sites
    f32 m_b4;  // +0xb4, 1 fn
    f32 m_b8;  // +0xb8, 1 fn
    f32 m_bc;  // +0xbc, 1 fn
    f32 m_c0;  // +0xc0, 1 fn
    f32 m_c4;  // +0xc4, 1 fn
    f32 m_c8;  // +0xc8, 1 fn
    f32 m_cc;  // +0xcc, 1 fn
    f32 m_d0;  // +0xd0, 1 fn
    f32 m_d4;  // +0xd4, 1 fn
    u8 unk_D8[0x14];
    f32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 m_fc;  // +0xfc, 1 fn
    u8 unk_FD[0x3];
    u32 m_100;  // +0x100, 1 fn
    f32 m_104;  // +0x104, 2 fn
    f32 m_108;  // +0x108, 2 fn
    u32 m_10c;  // +0x10c, 2 fn
    f32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 2 fn
    f32 m_118;  // +0x118, 1 fn
    u8 unk_11C[0x4];
    f32 m_120;  // +0x120, classgrow: game access sites
    u8 unk_8C[0x90];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0x11c bytes (highest member seen); allocation sites disagree or are absent
#endif
