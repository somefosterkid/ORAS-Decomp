// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BF84_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BF84_H

#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_LiveCupUIListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000C13C.h"


// module DllLiveCup; vtable of 8 slots
// RTTI: ...::ProcRecvCardWait
//   base ...::ProcBase at +0x0 (Unk_DllLiveCup_vtable_0000C13C)
//   base ...::LiveCupUIListener at +0x4c
// secondary vptr at +0x4c (vtable DllLiveCup:0000BFAC, 4 slots)
class Unk_DllLiveCup_vtable_0000BF84 : public Unk_DllLiveCup_vtable_0000C13C, public Unk_DllLiveCup_LiveCupUIListener {
public:
    virtual ~Unk_DllLiveCup_vtable_0000BF84();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void UiEvent1();  // slot 6: overrides Unk_DllLiveCup_LiveCupUIListener (its slot 1)
    virtual void UiEvent2();  // slot 7: overrides Unk_DllLiveCup_LiveCupUIListener (its slot 2)
    u32 m_50;  // +0x50, 1 fn
    void * m_54;  // +0x54, 4 fn
    u8 m_58;  // +0x58, 2 fn
    u8 m_59;  // +0x59, 1 fn
    u8 m_5a;  // +0x5a, 4 fn
};

// 32-bit layout: at least 0x5b bytes (highest member seen); allocation sites disagree or are absent
#endif
