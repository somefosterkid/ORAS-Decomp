// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012B54_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012B54_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012B54_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 2 slots
// RTTI: app::pokelist::Manager
class Unk_DllPokeListVtable_00012B54 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x1c];
    Unk_DllPokeListVtable_00012B54_Poly *m_20;  // +0x20, 2 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B54_Poly *m_24;  // +0x24, 2 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B54_Poly *m_28;  // +0x28, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x2c bytes (highest member seen); allocation sites disagree or are absent
#endif
