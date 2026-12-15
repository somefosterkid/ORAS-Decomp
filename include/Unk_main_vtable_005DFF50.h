// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DFF50_H
#define INCLUDE_UNK_MAIN_VTABLE_005DFF50_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DFF50_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DFF50 {
public:
    virtual ~Unk_main_vtable_005DFF50();  // slots 0,1
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0xc];
    Unk_main_vtable_005DFF50_Poly *m_18;  // +0x18, 1 fn, slots called 0x4
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
