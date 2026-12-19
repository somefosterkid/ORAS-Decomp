// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A78_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A78_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_main_vtable_005DD154;  // classgrow: pointee of a member
struct Unk_DllBattle_vtable_000E5A78_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::PokeStatus
//   base btl::app::IPokeStatus at +0x0
class Unk_DllBattle_vtable_000E5A78 {
public:
    virtual ~Unk_DllBattle_vtable_000E5A78();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 m_4;  // +0x4, landlint_m2c owner fold
    u8 unk_5[0x7];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 3 fn
    Unk_DllBattle_vtable_000E5A78_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 3 fn
    u32 m_30;  // +0x30, 2 fn
    u32 m_34;  // +0x34, classgrow: game access sites
    void * m_38;  // +0x38, 1 fn
    u8 unk_3C[0x94];
    Unk_DllBattle_vtable_000E5A78_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    void * m_d4;  // +0xd4, 1 fn
    f32 m_d8;  // +0xd8, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 m_dc;  // +0xdc, 2 fn
    u8 unk_DD[0x3];
    void * m_e0;  // +0xe0, 6 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_DllBattle_vtable_000E5A78_Poly *m_e8;  // +0xe8, 5 fn, slots called 0x4
    void * m_ec;  // +0xec, 4 fn
    u32 m_f0;  // +0xf0, landlint_m2c owner fold
    u8 m_f4;  // +0xf4, 2 fn
    u8 m_f5;  // +0xf5, 2 fn
    u8 m_f6;  // +0xf6, 2 fn
    u8 unk_F7[0x1];
    u8 m_f8;  // +0xf8, classgrow: game access sites
    u8 m_f9;  // +0xf9, classgrow: game access sites
    u8 unk_FA[0x2];
    u8 m_fc;  // +0xfc, classgrow: game access sites
    u8 unk_FD[0x3];
    u32 m_100;  // +0x100, classgrow: game access sites
    u8 unk_104[0x4];
    u32 m_108;  // +0x108, classgrow: game access sites
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, classgrow: game access sites
    u32 m_114;  // +0x114, classgrow: game access sites
    Unk_main_vtable_005DD154 *m_118;  // +0x118, classgrow: game access sites
    u32 m_11c;  // +0x11c, classgrow: game access sites
    u8 m_120;  // +0x120, classgrow: game access sites
    u8 m_121;  // +0x121, classgrow: game access sites
    u8 m_122;  // +0x122, classgrow: game access sites
    u8 m_123;  // +0x123, classgrow: game access sites
    u8 m_124;  // +0x124, classgrow: game access sites
    u8 unk_125[0x3];
    u32 m_128;  // +0x128, classgrow: game access sites
};

// 32-bit layout: at least 0xf7 bytes (highest member seen); allocation sites disagree or are absent
#endif
