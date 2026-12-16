// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019558_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019558_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00019558_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1, u32 a2);
};

// module DllSequence; vtable of 3 slots
// RTTI: ...::Player
//   base ...::SeqFileCallback at +0x0
class Unk_DllSequence_vtable_00019558 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    u8 unk_4[0x8];
    void * m_c;  // +0xc, 3 fn
    void * m_10;  // +0x10, 2 fn
    Unk_DllSequence_vtable_00019558_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_DllSequence_vtable_00019558_Poly *m_18;  // +0x18, 3 fn, slots called 0x4,0x8
    u8 unk_1C[0x4];
    void * m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u8 m_28;  // +0x28, 1 fn
};

// 32-bit layout: at least 0x29 bytes (highest member seen); allocation sites disagree or are absent
#endif
