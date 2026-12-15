// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001077F4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001077F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_001077F4_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllField; vtable of 2 slots
class Unk_DllField_vtable_001077F4 {
public:
    virtual ~Unk_DllField_vtable_001077F4();  // slots 0,1
    u32 m_4;  // +0x4, 3 fn
    Unk_DllField_vtable_001077F4_Poly *m_8;  // +0x8, 3 fn, slots called 0x4
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0x2e90];
    u32 m_2ea0;  // +0x2ea0, 1 fn
};

// 32-bit layout: at least 0x2ea4 bytes (highest member seen); allocation sites disagree or are absent
#endif
