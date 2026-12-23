// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FB68_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FB68_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"
#include "DllBattleMatch/Unk_DllBattleMatch_NexRankingClientListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FB68_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 7 slots
// RTTI: ...::ProcRankingOpponent
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base (long name, see classgraph.json) at +0x54
class Unk_DllBattleMatch_vtable_0001FB68 : public Unk_DllBattleMatch_vtable_00020068, public Unk_DllBattleMatch_NexRankingClientListener {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FB68();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void Ranking7(const Unk_DllBattleMatch_RankEntryList *list);  // slot 5: overrides Unk_DllBattleMatch_NexRankingClientListener (its slot 7)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    u32 m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 2 fn
    Unk_DllBattleMatch_vtable_0001FB68_Poly *m_60;  // +0x60, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x64 bytes (highest member seen); allocation sites disagree or are absent
#endif
