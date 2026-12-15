// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010B040_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010B040_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010B040_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module DllField; vtable of 9 slots
class Unk_DllField_vtable_0010B040 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    u32 m_4;  // +0x4, 1 fn
    u8 m_8;  // +0x8, 1 fn
    u8 unk_9[0x3];
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 2 fn
    void * m_28;  // +0x28, 1 fn
    Unk_DllField_vtable_0010B040_Poly *m_2c;  // +0x2c, 5 fn, slots called 0x4,0x14
};

// allocated with size 0x30 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllField_vtable_0010B040) == 0x30, "object size from the allocation sites");
#endif
#endif
