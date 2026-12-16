// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB66C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB66C_H

#include "types.h"
#include "Unk_main_vtable_005DBC74.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB66C_Poly {
    virtual void vf0(u32 a1);
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::SkeletalModel; base nw::gfx::Model at +0x0 (Unk_main_vtable_005DBC74)
class Unk_main_vtable_005DB66C : public Unk_main_vtable_005DBC74 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    u8 unk_214[0x14];
    Unk_main_vtable_005DB66C_Poly *m_228;  // +0x228, 1 fn, slots called 0x0
    u8 unk_22C[0x4];
    u8 m_230;  // +0x230, 1 fn
};

// 32-bit layout: at least 0x231 bytes (highest member seen); allocation sites disagree or are absent
#endif
