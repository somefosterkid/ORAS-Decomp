// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5D84_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5D84_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5D84_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 5 slots
// RTTI: nn::nex::ProductFacade
//   base ...::PseudoSingleton at +0x0 (Unk_main_vtable_005D65D8)
class Unk_main_vtable_005D5D84 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    f32 m_4;  // +0x4, 1 fn
    f32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x5];
    s8 m_11;  // +0x11, 2 fn
    u8 m_12;  // +0x12, 2 fn
    u8 unk_13[0x1];
    Unk_main_vtable_005D5D84_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
