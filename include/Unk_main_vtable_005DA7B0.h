// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA7B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA7B0_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA7B0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Relay
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DA7B0 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DA7B0();  // slots 0,1
    Unk_main_vtable_005DA7B0_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    u8 unk_8[0x1];
    u8 m_9;  // +0x9, 2 fn
};

// 32-bit layout: at least 0xa bytes (highest member seen); allocation sites disagree or are absent
#endif
