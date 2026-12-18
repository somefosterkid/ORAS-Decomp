// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5A18_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5A18_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5A18_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::UpdatePolicy
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D5A18 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D5A18();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    void * m_14;  // +0x14, 1 fn
    u8 unk_18[0x4];
    Unk_main_vtable_005D5A18_Poly *m_1c;  // +0x1c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
