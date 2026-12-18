// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D55AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D55AC_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D55AC_Poly {
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::EventHandler
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D55AC : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D55AC();  // slots 0,1
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x28];
    Unk_main_vtable_005D55AC_Poly *m_34;  // +0x34, 1 fn, slots called 0x-8
    u32 m_38;  // +0x38, 1 fn
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
