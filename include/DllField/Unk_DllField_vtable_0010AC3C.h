// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AC3C_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AC3C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AC3C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllField; vtable of 5 slots
class Unk_DllField_vtable_0010AC3C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x18];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllField_vtable_0010AC3C_Poly *m_20;  // +0x20, 4 fn, slots called 0xc
    u8 unk_24[0x4];
    void * m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x8];
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x1];
    u16 m_3a;  // +0x3a, 1 fn
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
