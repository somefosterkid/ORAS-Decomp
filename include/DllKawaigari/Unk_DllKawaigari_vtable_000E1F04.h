// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1F04_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1F04_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllKawaigari_vtable_000E1F04_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
};

// module DllKawaigari; vtable of 4 slots
// RTTI: kawaigari::LoveAppear
//   base kawaigari::LoveBase at +0x0 (Unk_DllKawaigari_vtable_000E2074)
class Unk_DllKawaigari_vtable_000E1F04 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    Unk_DllKawaigari_vtable_000E1F04_Poly *m_4;  // +0x4, 2 fn, slots called 0x18
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0x2];
    u8 m_e;  // +0xe, 1 fn
};

// 32-bit layout: at least 0xf bytes (highest member seen); allocation sites disagree or are absent
#endif
