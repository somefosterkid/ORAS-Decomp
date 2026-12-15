// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7628_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7628_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7628_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 6 slots
class Unk_main_vtable_005D7628 {
public:
    virtual ~Unk_main_vtable_005D7628();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x10];
    Unk_main_vtable_005D7628_Poly *m_28;  // +0x28, 3 fn, slots called 0x4
    u8 unk_2C[0x16c];
    void * m_198;  // +0x198, 1 fn
    u8 unk_19C[0x178];
    u32 m_314;  // +0x314, 1 fn
};

// 32-bit layout: at least 0x318 bytes (highest member seen); allocation sites disagree or are absent
#endif
