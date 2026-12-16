// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5618_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5618_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5618_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 2 slots
// RTTI: N2nn3nex12ItemRegisterINS0_13DOCallContextEE8IteratorE; base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D5618 {
public:
    Unk_main_vtable_005D5618();  // ctor code.bin:0020F09C code.bin:0052C324
    Unk_main_vtable_005D5618(u32 a1);  // ctor code.bin:0020E264 code.bin:0020ED68
    virtual ~Unk_main_vtable_005D5618();  // slots 0,1
    void * m_4;  // +0x4, 1 fn
    Unk_main_vtable_005D5618_Poly *m_8;  // +0x8, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0xc bytes (highest member seen); allocation sites disagree or are absent
#endif
