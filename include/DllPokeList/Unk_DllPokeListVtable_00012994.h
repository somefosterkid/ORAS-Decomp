// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012994_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012994_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 2 slots
class Unk_DllPokeListVtable_00012994 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x10];
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0xb8];
    Unk_DllPokeListVtable_00012994_Poly *m_dc;  // +0xdc, 1 fn, slots called 0x4
    Unk_DllPokeListVtable_00012994_Poly *m_e0;  // +0xe0, 1 fn, slots called 0x4
    Unk_DllPokeListVtable_00012994_Poly *m_e4;  // +0xe4, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0xe8 bytes (highest member seen); allocation sites disagree or are absent
#endif
