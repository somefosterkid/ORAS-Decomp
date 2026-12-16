// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AFE8_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AFE8_H

#include "types.h"
#include "Unk_main_vtable_005E0374.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AFE8_Poly {
    virtual void vf0(u32 a1, u32 a2);
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
};

// module DllField; vtable of 5 slots
class Unk_DllField_vtable_0010AFE8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    u8 unk_4[0x14];
    void * m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 2 fn
    void * m_20;  // +0x20, 4 fn
    Unk_main_vtable_005E0374 *m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0xc];
    Unk_DllField_vtable_0010AFE8_Poly *m_3c;  // +0x3c, 1 fn, slots called 0x8
    u8 unk_40[0x10];
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0xb];
    u8 m_5c;  // +0x5c, 1 fn
    u8 unk_5D[0x7];
    u32 m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x4c];
    u32 m_bc;  // +0xbc, 1 fn
    u8 m_c0;  // +0xc0, 1 fn
};

// 32-bit layout: at least 0xc1 bytes (highest member seen); allocation sites disagree or are absent
#endif
