// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012BE4_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012BE4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012BE4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 2 slots
// RTTI: app::pokelist::LocalWork
class Unk_DllPokeListVtable_00012BE4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllPokeListVtable_00012BE4_Poly *m_4;  // +0x4, 1 fn, slots called 0x4
    void * m_8;  // +0x8, 1 fn
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
