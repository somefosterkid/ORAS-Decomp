// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FA98_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FA98_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BattleMatchUIListener.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F0F4.h"


// module DllBattleMatch; vtable of 8 slots
// RTTI: ...::ProcSelectBtlVideo
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FAC0, 4 slots)
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
class Unk_DllBattleMatch_vtable_0001FA98 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BattleMatchUIListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FA98();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void UiEvent0(s32 choice);  // slot 5: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 0)
    virtual void UiEvent1();  // slot 6: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 1)
    virtual void vf7();  // slot 7
    Unk_DllBattleMatch_vtable_0001EE64 *m_58;  // classgrow: game access sites: was void *
    void * m_5c;  // +0x5c, 2 fn
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
