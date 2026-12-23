// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FEE8_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FEE8_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BattleMatchUIListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexCommunityListener.h"
#include "DllBattleMatch/Unk_DllBattleMatch_BossEventListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
class Unk_DllBattleMatch_vtable_0001EE64;  // classgrow: pointee of a member
struct Unk_DllBattleMatch_vtable_0001FEE8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 20 slots
// RTTI: ...::ProcUpdateRatingbattle
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base ...::BattleMatchUIListener at +0x54
//   base ...::NexCommunityListener at +0x58
//   base ...::BossEventListener at +0x5c
class Unk_DllBattleMatch_vtable_0001FEE8 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_BattleMatchUIListener, public Unk_DllBattleMatch_NexCommunityListener, public Unk_DllBattleMatch_BossEventListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FEE8();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void UiEvent2();  // slot 7: overrides Unk_DllBattleMatch_BattleMatchUIListener (its slot 2)
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void BossEvent2(u32 id, u32 last);  // slot 13: overrides Unk_DllBattleMatch_BossEventListener (its slot 2)
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18(u32 a1);  // slot 18 (parameters: lower bound from code)
    virtual void vf19(u32 a1, u32 a2);  // slot 19 (parameters: lower bound from code)
    Unk_DllBattleMatch_vtable_0001EE64 *m_60;  // classgrow: game access sites: was void *
    u32 m_64;  // +0x64, 1 fn
    Unk_DllBattleMatch_vtable_0001FEE8_Poly *m_68;  // +0x68, 3 fn, slots called 0x4
    u32 m_6c;  // +0x6c, 3 fn
    u8 m_70;  // +0x70, 5 fn
    u8 unk_71[0xbf];
    void * m_130;  // +0x130, 2 fn
    u32 m_134;  // +0x134, 1 fn
    u8 m_138;  // +0x138, 1 fn
    u8 m_139;  // +0x139, 2 fn
};

// 32-bit layout: at least 0x13a bytes (highest member seen); allocation sites disagree or are absent
#endif
