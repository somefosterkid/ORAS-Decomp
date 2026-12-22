// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSTATUS_VTABLE_00011310_H
#define INCLUDE_UNK_DLLSTATUS_VTABLE_00011310_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStatus_vtable_00011310_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllStatus; vtable of 7 slots
// RTTI: app::status::Model
//   base app::status::IDrawer at +0x0 (Unk_DllStatus_vtable_000113A8)
//   base app::util::Controller at +0x8 (Unk_main_vtable_005DD470)
//   base ...::BoxPokeModelListener at +0x10
// secondary vptr at +0x8 (vtable DllStatus:00011334, 2 slots)
// secondary vptr at +0x10 (vtable DllStatus:00011344, 5 slots)
class Unk_DllStatus_vtable_00011310 {
public:
    virtual ~Unk_DllStatus_vtable_00011310();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    s32 m_4;  // +0x4, landlint_m2c owner fold
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0x4];
    void *m_1c;  // +0x1c, classgrow: game access sites
    u8 m_20;  // +0x20, classgrow: game access sites
    u8 unk_21[0x1];
    u16 m_22;  // +0x22, classgrow: game access sites
    s8 m_24;  // +0x24, classgrow: game access sites
    u8 unk_25[0x3];
    void *m_28;  // +0x28, classgrow: game access sites
    u8 unk_2C[0x8];
    u32 m_34;  // +0x34, classgrow: game access sites
    u8 unk_38[0x1c];
    void * m_54;  // +0x54, 1 fn
    Unk_DllStatus_vtable_00011310_Poly *m_58;  // +0x58, 3 fn, slots called 0x4
    Unk_DllStatus_vtable_00011310_Poly *m_5c;  // +0x5c, 2 fn, slots called 0x4,0x10
    Unk_DllStatus_vtable_00011310_Poly *m_60;  // +0x60, 1 fn, slots called 0x18
    u32 m_64;  // +0x64, 1 fn
    void * m_68;  // +0x68, 1 fn
    u8 m_6c;  // +0x6c, 1 fn
    u8 unk_6D[0x97];
    u8 m_104[8];  // +0x104, landlint_m2c owner fold, count: room up to the next known field
    void *m_10c;  // +0x10c, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 1 fn
    u32 m_118;  // +0x118, 1 fn
    u8 m_11c;  // +0x11c, 1 fn
    u8 m_11d;  // +0x11d, 1 fn
};

// 32-bit layout: at least 0x11e bytes (highest member seen); allocation sites disagree or are absent
#endif
