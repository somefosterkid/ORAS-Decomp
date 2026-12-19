// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5DF0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5DF0_H

#include "types.h"
#include "iface/Unk_iface_btl_app_IWazaInfo.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5DF0_Poly {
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
// RTTI: ...::WazaWasureContestInfo
//   base btl::app::IWazaInfo at +0x0
class Unk_DllBattle_vtable_000E5DF0 : public Unk_iface_btl_app_IWazaInfo {
public:
    virtual ~Unk_DllBattle_vtable_000E5DF0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u8 m_4;  // +0x4, landlint_m2c owner fold
    u8 unk_5[0x7];
    u32 m_c;  // +0xc, 2 fn
    u8 unk_10[0x8];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5DF0_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x3];
    u32 m_28;  // +0x28, 2 fn
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0x9c];
    Unk_DllBattle_vtable_000E5DF0_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u32 m_d4;  // +0xd4, 1 fn
    u32 m_d8;  // +0xd8, 1 fn
    u8 m_dc;  // +0xdc, 1 fn
    u8 unk_DD[0x3];
    void * m_e0;  // +0xe0, 5 fn
    u32 m_e4;  // +0xe4, 2 fn
    Unk_DllBattle_vtable_000E5DF0_Poly *m_e8;  // +0xe8, 4 fn, slots called 0x4
    void * m_ec;  // +0xec, 4 fn
    u8 m_f0;  // +0xf0, 2 fn
    u8 m_f1;  // +0xf1, 2 fn
    u8 m_f2;  // +0xf2, 2 fn
    u8 m_f3;  // +0xf3, 2 fn
    void * m_f4;  // +0xf4, 1 fn
    u16 m_f8;  // +0xf8, 1 fn
    u8 unk_FA[0x2];
    u32 m_fc;  // +0xfc, 1 fn
    u8 unk_100[0x4];
    u8 m_104;  // +0x104, 1 fn
    u8 m_105;  // +0x105, 1 fn
};

// 32-bit layout: at least 0x106 bytes (highest member seen); allocation sites disagree or are absent
#endif
