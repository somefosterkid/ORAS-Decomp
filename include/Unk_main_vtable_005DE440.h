// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE440_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE440_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE440_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005DE440 {
public:
    virtual ~Unk_main_vtable_005DE440();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    Unk_main_vtable_005DE440_Poly *m_8;  // +0x8, 3 fn, slots called 0x0,0x4
    u8 unk_C[0x4];
    Unk_main_vtable_005DE440_Poly *m_10;  // +0x10, 3 fn, slots called 0xc
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
