// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F978_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F978_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BattleMatchUIListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexCommunityListener.h"


// module DllBattleMatch; vtable of 10 slots
// RTTI: ...::ProcCheckCommunity
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
//   base ...::NexCommunityListener at +0x58
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
class Unk_DllBattleMatch_vtable_0001F978 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BattleMatchUIListener, public Unk_DllBattleMatch_NexCommunityListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F978();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void UiEvent2();  // slot 7: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 2)
    virtual void vf8(u32 a1);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_5c;  // classgrow: game access sites: was void *
    u32 m_60;  // +0x60, 1 fn
    u8 m_64;  // +0x64, 1 fn
    u8 unk_65[0x3];
    void * m_68;  // +0x68, 3 fn
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
