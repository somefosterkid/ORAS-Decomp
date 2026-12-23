// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BEBC_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BEBC_H

#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_LiveCupUIListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000C13C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BEBC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 9 slots
// RTTI: ...::ProcRockCheck
//   base ...::ProcBase at +0x0 (Unk_DllLiveCup_vtable_0000C13C)
//   base ...::LiveCupUIListener at +0x4c
// secondary vptr at +0x4c (vtable DllLiveCup:0000BEE8, 4 slots)
class Unk_DllLiveCup_vtable_0000BEBC : public Unk_DllLiveCup_vtable_0000C13C, public Unk_DllLiveCup_LiveCupUIListener {
public:
    virtual ~Unk_DllLiveCup_vtable_0000BEBC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void UiEvent1();  // slot 6: overrides Unk_DllLiveCup_LiveCupUIListener (its slot 1)
    virtual void vf7();  // slot 7
    virtual void UiEvent3();  // slot 8: overrides Unk_DllLiveCup_LiveCupUIListener (its slot 3)
    void * m_50;  // +0x50, 2 fn
    void * m_54;  // +0x54, 3 fn
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_58;  // +0x58, 2 fn, slots called 0x4
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_5c;  // +0x5c, 2 fn, slots called 0x4
    u32 m_60;  // +0x60, 1 fn
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 2 fn
    Unk_DllLiveCup_vtable_0000BEBC_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    void *m_74;  // +0x74, classgrow: game access sites
    u32 m_78;  // +0x78, classgrow: game access sites
    u8 unk_7C[0xc];
    u8 m_88;  // +0x88, classgrow: game access sites
    u8 unk_89[0x731];
    u8 m_7ba;  // +0x7ba, classgrow: game access sites
    u8 m_7bb;  // +0x7bb, classgrow: game access sites
    u32 m_7bc;  // +0x7bc, classgrow: game access sites
    void *m_7c0;  // +0x7c0, classgrow: game access sites
    u32 m_7c4;  // +0x7c4, classgrow: game access sites
    u32 m_7c8;  // +0x7c8, classgrow: game access sites
    u32 m_7cc;  // +0x7cc, classgrow: game access sites
    u8 m_7d0;  // +0x7d0, classgrow: game access sites
    u8 m_7d1;  // +0x7d1, classgrow: game access sites
    u8 m_7d2;  // +0x7d2, classgrow: game access sites
    u8 m_7d3;  // +0x7d3, classgrow: game access sites
    u8 m_7d4;  // +0x7d4, classgrow: game access sites
    u8 m_7d5;  // +0x7d5, classgrow: game access sites
    u8 m_7d6;  // +0x7d6, classgrow: game access sites
    u8 m_7d7;  // +0x7d7, classgrow: game access sites
    u8 m_7d8;  // +0x7d8, classgrow: game access sites
    u8 m_7d9;  // +0x7d9, classgrow: game access sites
};

// 32-bit layout: at least 0x74 bytes (highest member seen); allocation sites disagree or are absent
#endif
