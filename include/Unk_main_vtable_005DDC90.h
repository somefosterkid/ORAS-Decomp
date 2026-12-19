// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDC90_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDC90_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDC90_Poly {
    virtual void vf0(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: ...::SceneCalculateGroup
class Unk_main_vtable_005DDC90 {
public:
    Unk_main_vtable_005DDC90();  // ctorgen g6t1011: code.bin:00382A4C (stores the vptr, in no vtable slot)
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x8];
    Unk_main_vtable_005DDC90_Poly *m_c;  // +0xc, 2 fn, slots called 0x0
    Unk_main_vtable_005DDC90_Poly *m_10;  // +0x10, 2 fn, slots called 0x0
    Unk_main_vtable_005DDC90_Poly *m_14;  // +0x14, 2 fn, slots called 0x0
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
