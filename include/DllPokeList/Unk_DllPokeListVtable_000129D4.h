// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_000129D4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_000129D4_H

#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A00.h"
#include "DllPokeList/PokeListWork.h"

struct PokeListPageState;


// module DllPokeList; vtable of 9 slots
// RTTI: ...::JoinOperator
//   base ...::OperatorBase at +0x0 (Unk_DllPokeListVtable_00012A00)
class Unk_DllPokeListVtable_000129D4 : public Unk_DllPokeListVtable_00012A00 {
public:
    virtual ~Unk_DllPokeListVtable_000129D4();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf7();  // slot 7 (overrides the base)
    virtual void vf8();  // slot 8 (overrides the base)
    u8 unk_10[0xc];
    PokeListPageState * m_1c;  // +0x1c: the page list state, 5 fn
    u8 unk_20[0x4];
    PokeListWork * m_24;  // +0x24, 3 fn
    u8 m_28;  // +0x28, 1 fn
    u8 m_29;  // +0x29, 1 fn
    u8 unk_2A[0x9];
    u8 m_33;  // +0x33, 1 fn
    u8 m_34;  // +0x34, 1 fn
    u8 m_35;  // +0x35, 1 fn
    u8 m_36;  // +0x36, 3 fn
    u8 unk_37[0x1];
    u32 m_38;  // +0x38, 2 fn
    f32 m_3c;  // +0x3c, 3 fn
    f32 m_40;  // +0x40, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_44;  // +0x44, 2 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
