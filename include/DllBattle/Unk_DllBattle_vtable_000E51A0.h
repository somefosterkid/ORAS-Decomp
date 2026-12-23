// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E51A0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E51A0_H

#include "types.h"
#include "DllBattle/BtlPair.h"

class Unk_DllBattle_vtable_000E57E0;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00107604;  // classgrow: pointee of a member
struct Unk_DllBattle_vtable_000E51A0_Poly {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24(u32 a1);
    virtual void vf25(u32 a1, u32 a2);
};

// module DllBattle; vtable of 6 slots
// RTTI: btl::BtlvUiGauge
//   base btl::BtlvUiWork at +0x0
class Unk_DllBattle_vtable_000E51A0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_vtable_000E57E0 *m_4;  // +0x4: the view; slot 25 called through it
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0x8];
    Unk_DllField_vtable_00107604 *m_14;  // classgrow: game access sites: was void *
    u8 unk_18[0xa4];
    void * m_bc;  // +0xbc, 2 fn
    void * m_c0;  // +0xc0, 2 fn
    void * m_c4;  // +0xc4, 2 fn
    void * m_c8;  // +0xc8, 2 fn
    u32 m_cc;  // +0xcc, 1 fn
    u32 m_d0;  // +0xd0, 1 fn
    u32 m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u32 m_dc;  // +0xdc, 1 fn
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 m_fc;  // +0xfc: m_100 is set (the flags m_fc..m_ff go with the places m_100..m_118)
    u8 m_fd;  // +0xfd, 1 fn
    u8 m_fe;  // +0xfe, 1 fn
    u8 m_ff;  // +0xff, 1 fn
    BtlPair m_100;
    BtlPair m_108;
    BtlPair m_110;
    BtlPair m_118;
    u32 m_120;  // +0x120, 2 fn
    f32 m_124;  // +0x124, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_128;  // +0x128, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_12c;  // +0x12c, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_130;  // +0x130, 2 fn
    f32 m_134;  // +0x134, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_138;  // +0x138, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_13c;  // +0x13c, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_140;  // +0x140, 1 fn
    f32 m_144;  // +0x144, 1 fn
    f32 m_148;  // +0x148, 1 fn
    f32 m_14c;  // +0x14c, 1 fn
    Unk_DllBattle_vtable_000E51A0_Poly *m_150;  // +0x150, 1 fn, slots called 0x4

    void Place0(const BtlPair &p) {
        m_fc = 1;
        m_100 = p;
    }
    void Place1(const BtlPair &p) {
        m_fd = 1;
        m_108 = p;
    }
    void Place2(const BtlPair &p) {
        m_fe = 1;
        m_110 = p;
    }
    void Place3(const BtlPair &p) {
        m_ff = 1;
        m_118 = p;
    }
};

// 32-bit layout: at least 0x154 bytes (highest member seen); allocation sites disagree or are absent
#endif
