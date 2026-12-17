// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D5304_H
#define INCLUDE_UNK_MAIN_VTABLE_005D5304_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D5304_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 5 slots
// RTTI: nn::nex::RelayStream
//   base nn::nex::Stream at +0x0
class Unk_main_vtable_005D5304 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    void * m_4;  // +0x4, 2 fn
    Unk_main_vtable_005D5304_Poly *m_8;  // +0x8, 3 fn, slots called 0x24
    u8 unk_C[0x8];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x30];
    u32 m_48;  // +0x48, 1 fn
};

// 32-bit layout: at least 0x4c bytes (highest member seen); allocation sites disagree or are absent
#endif
