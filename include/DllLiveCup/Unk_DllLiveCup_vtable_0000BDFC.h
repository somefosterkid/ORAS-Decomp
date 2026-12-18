// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDFC_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BDFC_H

#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_LiveCupUIListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000C13C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BDFC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllLiveCup; vtable of 8 slots
// RTTI: ...::ProcLookBack
//   base ...::ProcBase at +0x0 (Unk_DllLiveCup_vtable_0000C13C)
//   base ...::LiveCupUIListener at +0x4c
// secondary vptr at +0x4c (vtable DllLiveCup:0000BE24, 4 slots)
class Unk_DllLiveCup_vtable_0000BDFC : public Unk_DllLiveCup_vtable_0000C13C, public Unk_DllLiveCup_LiveCupUIListener {
public:
    virtual ~Unk_DllLiveCup_vtable_0000BDFC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    void * m_50;  // +0x50, 2 fn
    void * m_54;  // +0x54, 3 fn
    Unk_DllLiveCup_vtable_0000BDFC_Poly *m_58;  // +0x58, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x5c bytes (highest member seen); allocation sites disagree or are absent
#endif
