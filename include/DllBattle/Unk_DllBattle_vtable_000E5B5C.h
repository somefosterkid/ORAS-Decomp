// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B5C_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5B5C_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"

// 24-byte rows of the category table at data_DllBattle_000D809C (only +8 is read here)
struct Unk_DllBattle_CategoryRow {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
};
extern const Unk_DllBattle_CategoryRow data_DllBattle_000D809C[];

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5B5C_Poly {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::ItemCategory
//   base btl::app::IItemCategory at +0x0
class Unk_DllBattle_vtable_000E5B5C {
public:
    virtual ~Unk_DllBattle_vtable_000E5B5C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5B5C_Poly *m_20;  // +0x20, 1 fn, slots called 0x30,0x3c
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0xa7];
    Unk_DllBattle_vtable_000E5B5C_Poly *m_cc;  // +0xcc, 3 fn, slots called 0x4
    Unk_DllBattle_vtable_000E5B5C_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u8 m_d4;  // +0xd4, 2 fn
    s8 m_d5;  // +0xd5, classgrow: game access sites
    u8 m_d6;  // +0xd6, 2 fn
    u8 unk_D7[0x1];
    gfl::grp::RenderTargetController *m_d8;  // +0xd8, 6 fn
    u32 m_dc;  // +0xdc, 2 fn
    Unk_DllBattle_vtable_000E5B5C_Poly *m_e0;  // +0xe0, 5 fn, slots called 0x4
    Unk_Tiny65_E *m_e4;  // +0xe4, 3 fn
    u8 m_e8;  // +0xe8, 2 fn
    u8 m_e9;  // +0xe9, 2 fn
    u8 m_ea;  // +0xea, 2 fn
    u8 unk_EC[0x10c];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0xeb bytes (highest member seen); allocation sites disagree or are absent
#endif
