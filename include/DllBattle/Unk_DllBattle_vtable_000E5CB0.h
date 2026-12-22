// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CB0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CB0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5CB0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattle; vtable of 11 slots
// RTTI: ...::TargetSelect2vs2
//   base btl::app::ITargetSelect at +0x0
//   base btl::app::BallIcon at +0xdc (Unk_DllBattle_vtable_000E5EAC)
// secondary vptr at +0xdc (vtable DllBattle:000E5CC0, 2 slots)
class Unk_DllBattle_vtable_000E5CB0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x4];
    u8 m_24;  // +0x24, 4 fn
    u8 unk_25[0xab];
    Unk_DllBattle_vtable_000E5CB0_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    u8 unk_D4[0x2];
    u8 m_d6;  // +0xd6, 2 fn
    u8 m_d7;  // +0xd7, 2 fn
    u8 unk_D8[0x1];
    u8 m_d9;  // +0xd9, 4 fn
    u8 unk_DA[0x2];
    u32 m_dc;  // +0xdc, 1 fn
    u8 unk_E0[0x4];
    void * m_e4;  // +0xe4, 5 fn
    u32 m_e8;  // +0xe8, 1 fn
    Unk_DllBattle_vtable_000E5CB0_Poly *m_ec;  // +0xec, 6 fn, slots called 0x4
    u32 m_f0;  // +0xf0, 4 fn
    u8 m_f4;  // +0xf4, 4 fn
    u8 m_f5;  // +0xf5, 4 fn
    u8 m_f6;  // +0xf6, 4 fn
    u8 unk_F7[0x1];
    void * m_f8;  // +0xf8, 1 fn
};

// 32-bit layout: at least 0xfc bytes (highest member seen); allocation sites disagree or are absent
#endif
