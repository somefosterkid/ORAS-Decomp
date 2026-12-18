// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FB68_H
#define INCLUDE_UNK_DLLBATTLEMATCH_VTABLE_0001FB68_H

#include "types.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_00020068.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattleMatch_vtable_0001FB68_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllBattleMatch; vtable of 7 slots
// RTTI: ...::ProcRankingOpponent
//   base ...::ProcBase at +0x0 (Unk_DllBattleMatch_vtable_00020068)
//   base (long name, see classgraph.json) at +0x54
// secondary vptr at +0x54 (vtable DllBattleMatch:0001FB8C, 11 slots)
class Unk_DllBattleMatch_vtable_0001FB68 : public Unk_DllBattleMatch_vtable_00020068 {
public:
    virtual ~Unk_DllBattleMatch_vtable_0001FB68();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    u8 unk_54[0x4];
    u32 m_58;  // +0x58, 2 fn
    u32 m_5c;  // +0x5c, 2 fn
    Unk_DllBattleMatch_vtable_0001FB68_Poly *m_60;  // +0x60, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x64 bytes (highest member seen); allocation sites disagree or are absent
#endif
