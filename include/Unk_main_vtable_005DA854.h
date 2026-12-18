// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA854_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA854_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA854_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Router
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA854 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DA854();  // slots 0,1
    u8 unk_4[0x1];
    u8 m_5;  // +0x5, 1 fn
    u8 unk_6[0x2];
    void * m_8;  // +0x8, 1 fn
    Unk_main_vtable_005DA854_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
