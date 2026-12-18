// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7348_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7348_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7348_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::ThreadVariableList
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D7348 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D7348();  // slots 0,1
    u8 unk_4[0x4];
    Unk_main_vtable_005D7348_Poly *m_8;  // +0x8, 1 fn, slots called 0x8
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
};

// 32-bit layout: at least 0x20 bytes (highest member seen); allocation sites disagree or are absent
#endif
