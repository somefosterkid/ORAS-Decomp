// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5618_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5618_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5618_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 2 slots
// RTTI: (long name, see classgraph.json)
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D5618 : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005D5618();  // slots 0,1
    u8 unk_4[0x4];
    Unk_main_vtable_005D5618_Poly *m_8;  // +0x8, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
