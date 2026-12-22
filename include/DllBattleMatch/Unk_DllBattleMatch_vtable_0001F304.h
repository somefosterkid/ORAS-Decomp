// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F304_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001F304_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexRankingClientListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001F304_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 15 slots
// RTTI: ...::ProcRanking
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base (long name, see classgraph.json) at +0x54
class Unk_DllBattleMatch_vtable_0001F304 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_NexRankingClientListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001F304();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void Ranking6(const Unk_DllBattleMatch_RankStatsList *list);  // slot 11: overrides Unk_DllBattleMatch_NexRankingClientListener (its slot 6)
    virtual void Ranking7(const Unk_DllBattleMatch_RankEntryList *list);  // slot 12: overrides Unk_DllBattleMatch_NexRankingClientListener (its slot 7)
    virtual void vf13();  // slot 13
    virtual void Ranking10(const Unk_DllBattleMatch_Result *result, u32 a2);  // slot 14: overrides Unk_DllBattleMatch_NexRankingClientListener (its slot 10)
    u32 m_58;  // +0x58, 1 fn
    Unk_DllBattleMatch_vtable_0001F080 *m_5c;  // +0x5c, 2 fn
    u32 m_60;  // +0x60, 3 fn
    u8 unk_64[0x4];
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 2 fn
    Unk_DllBattleMatch_RankStats *m_70;  // +0x70, 3 fn
    Unk_DllBattleMatch_vtable_0001F304_Poly *m_74;  // +0x74, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
