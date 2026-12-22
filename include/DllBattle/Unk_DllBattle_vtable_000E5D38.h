// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D38_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D38_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5D38_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1, u32 a2);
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

// module DllBattle; vtable of 10 slots
// RTTI: ...::TripleWazaSelect
//   base btl::app::IWazaSelect at +0x0 (Unk_DllBattle_vtable_000E5AE4)
//   base btl::app::BallIcon at +0xe8 (Unk_DllBattle_vtable_000E5EAC)
//   base ...::IButtonCallback at +0xf0
// secondary vptr at +0xe8 (vtable DllBattle:000E5D44, 2 slots)
// secondary vptr at +0xf0 (vtable DllBattle:000E5D54, 5 slots)
class Unk_DllBattle_vtable_000E5D38 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5D38_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 4 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 unk_38[0x98];
    Unk_DllBattle_vtable_000E5D38_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    u32 m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u32 m_dc;  // +0xdc, 1 fn
    u16 m_e0;  // +0xe0, 1 fn
    u8 m_e2;  // +0xe2, 1 fn
    u8 m_e3;  // +0xe3, 4 fn
    u8 unk_E4[0x1];
    s8 m_e5;  // +0xe5, 1 fn
    u8 unk_E6[0x2];
    u32 m_e8;  // +0xe8, 1 fn
    u8 unk_EC[0x4];
    u32 m_f0;  // +0xf0, 1 fn
    void * m_f4;  // +0xf4, 7 fn
    u32 m_f8;  // +0xf8, 1 fn
    Unk_DllBattle_vtable_000E5D38_Poly *m_fc;  // +0xfc, 6 fn, slots called 0x4
    u32 m_100;  // +0x100, 2 fn
    u8 m_104;  // +0x104, 4 fn
    u8 m_105;  // +0x105, 4 fn
    u8 m_106;  // +0x106, 4 fn
    u8 unk_107[0x1];
    void * m_108;  // +0x108, 1 fn
};

// 32-bit layout: at least 0x10c bytes (highest member seen); allocation sites disagree or are absent
#endif
