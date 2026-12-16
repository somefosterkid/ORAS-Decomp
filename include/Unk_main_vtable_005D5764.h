// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5764_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5764_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5764_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::RVClientCore; base nn::nex::RefCountedObject at +0x0 (Unk_main_vtable_005D6B90)
class Unk_main_vtable_005D5764 {
public:
    virtual ~Unk_main_vtable_005D5764();  // slots 0,1
    u8 unk_4[0x8];
    Unk_main_vtable_005D5764_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    u8 unk_10[0x14];
    Unk_main_vtable_005D5764_Poly *m_24;  // +0x24, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
