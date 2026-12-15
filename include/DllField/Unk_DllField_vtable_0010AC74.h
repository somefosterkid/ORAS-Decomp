// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AC74_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AC74_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AC74_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// module DllField; vtable of 6 slots
class Unk_DllField_vtable_0010AC74 {
public:
    virtual ~Unk_DllField_vtable_0010AC74();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u8 unk_10[0xc];
    void * m_1c;  // +0x1c, 3 fn
    void * m_20;  // +0x20, 4 fn
    u32 m_24;  // +0x24, 2 fn
    void * m_28;  // +0x28, 2 fn
    u8 unk_2C[0xc];
    u32 m_38;  // +0x38, 2 fn
    u8 unk_3C[0x4];
    Unk_DllField_vtable_0010AC74_Poly *m_40;  // +0x40, 1 fn, slots called 0x0,0x10
    u8 unk_44[0xc];
    u32 m_50;  // +0x50, 2 fn
    u8 m_54;  // +0x54, 1 fn
    u8 m_55;  // +0x55, 2 fn
    u8 unk_56[0x6];
    u32 m_5c;  // +0x5c, 3 fn
    u8 unk_60[0x8];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x5];
    u8 m_75;  // +0x75, 1 fn
    u8 unk_76[0x3ba];
    u32 m_430;  // +0x430, 1 fn
};

// 32-bit layout: at least 0x434 bytes (highest member seen); allocation sites disagree or are absent
#endif
