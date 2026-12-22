// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B10_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B10_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5B10_Poly {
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
    virtual void vf11(u32 a1);
    virtual void vf12();
    virtual void vf13(u32 a1);
};

// module DllBattle; vtable of 9 slots
// RTTI: btl::app::ActionSelect
//   base btl::app::IActionSelect at +0x0
//   base btl::app::BallIcon at +0x100 (Unk_DllBattle_vtable_000E5EAC)
// secondary vptr at +0x100 (vtable DllBattle:000E5B18, 2 slots)
class Unk_DllBattle_vtable_000E5B10 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5B10_Poly *m_20;  // +0x20, 2 fn, slots called 0x2c,0x34
    u8 m_24;  // +0x24, 4 fn
    u8 unk_25[0xf];
    u32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x98];
    Unk_DllBattle_vtable_000E5B10_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    f32 m_d4;  // +0xd4, 1 fn
    f32 m_d8;  // +0xd8, 1 fn
    f32 m_dc;  // +0xdc, 1 fn
    f32 m_e0;  // +0xe0, 1 fn
    f32 m_e4;  // +0xe4, 1 fn
    f32 m_e8;  // +0xe8, 1 fn
    f32 m_ec;  // +0xec, 1 fn
    f32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 m_fc;  // +0xfc, 4 fn
    u8 unk_FD[0x3];
    u32 m_100;  // +0x100, 1 fn
    u8 unk_104[0x4];
    u32 m_108;  // +0x108, 1 fn
    u8 unk_10C[0x4];
    void * m_110;  // +0x110, 6 fn
    u32 m_114;  // +0x114, 1 fn
    Unk_DllBattle_vtable_000E5B10_Poly *m_118;  // +0x118, 6 fn, slots called 0x4
    u32 m_11c;  // +0x11c, 4 fn
    u8 m_120;  // +0x120, 4 fn
    u8 m_121;  // +0x121, 3 fn
    u8 m_122;  // +0x122, 3 fn
    u8 m_123;  // +0x123, 3 fn
    u8 m_124;  // +0x124, 1 fn
    u8 unk_125[0x3];
    void * m_128;  // +0x128, 1 fn
};

// 32-bit layout: at least 0x12c bytes (highest member seen); allocation sites disagree or are absent
#endif
