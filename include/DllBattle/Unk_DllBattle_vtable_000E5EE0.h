// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5EE0_Poly {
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
    virtual void vf12(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::ItemList
//   base btl::app::IItemList at +0x0
class Unk_DllBattle_vtable_000E5EE0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x8];
    void * m_c;  // +0xc, 2 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5EE0_Poly *m_20;  // +0x20, 1 fn, slots called 0x30
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0xab];
    Unk_DllBattle_vtable_000E5EE0_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u32 m_d4;  // +0xd4, 2 fn
    u32 m_d8;  // +0xd8, 1 fn
    u32 m_dc;  // +0xdc, 2 fn
    u8 m_e0;  // +0xe0, 2 fn
    u8 unk_E1[0x3];
    u32 m_e4;  // +0xe4, 1 fn
    void * m_e8;  // +0xe8, 6 fn
    u32 m_ec;  // +0xec, 2 fn
    Unk_DllBattle_vtable_000E5EE0_Poly *m_f0;  // +0xf0, 4 fn, slots called 0x4
    u32 m_f4;  // +0xf4, 3 fn
    u8 unk_F8[0x210];
    u32 m_308;  // +0x308, 2 fn
    u8 m_30c;  // +0x30c, 2 fn
    u8 m_30d;  // +0x30d, 1 fn
    u8 m_30e;  // +0x30e, 1 fn
    u8 m_30f;  // +0x30f, 2 fn
};

// 32-bit layout: at least 0x310 bytes (highest member seen); allocation sites disagree or are absent
#endif
