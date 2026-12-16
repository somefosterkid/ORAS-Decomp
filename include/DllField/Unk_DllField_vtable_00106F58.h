// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106F58_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllField; vtable of 8 slots
class Unk_DllField_vtable_00106F58 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    u32 m_4;  // +0x4, 2 fn
    Unk_DllField_vtable_00106F58_Poly *m_8;  // +0x8, 4 fn, slots called 0x18
    u8 unk_C[0x18];
    void * m_24;  // +0x24, 8 fn
    u8 unk_28[0x1];
    u8 m_29;  // +0x29, 4 fn
    u8 m_2a;  // +0x2a, 2 fn
};

// 32-bit layout: at least 0x2b bytes (highest member seen); allocation sites disagree or are absent
#endif
