// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_00020624_H
#define INCLUDE_UNK_DLLGTS_VTABLE_00020624_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_00020624_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2);
    virtual void vf7();
    virtual void vf8(u32 a1);
};

// module DllGts; vtable of 15 slots
// RTTI: ...::ResultMainSystem
//   base ...::GtsSubSystem at +0x0
//   base (long name, see classgraph.json) at +0x8
// secondary vptr at +0x8 (vtable DllGts:00020668, 10 slots)
class Unk_DllGts_vtable_00020624 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 2 fn
    void *m_c;  // fieldinfer: +0xc, 1 fn (asm)
    void * m_10;  // +0x10, 9 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 2 fn
    u8 unk_1C[0x4];
    u32 m_20;  // +0x20, 1 fn
    Unk_DllGts_vtable_00020624_Poly *m_24;  // +0x24, 9 fn, slots called 0x18,0x20
    u8 unk_28[0x18];
    u8 m_40;  // +0x40, 4 fn
    u8 m_41;  // +0x41, 1 fn
    u8 m_42;  // +0x42, 1 fn
    u8 unk_43[0x9];
    u8 m_4c;  // +0x4c, 1 fn
    u8 unk_4D[0x3];
    u32 m_50;  // +0x50, 1 fn
    u8 m_54;  // +0x54, 1 fn
    u8 unk_55[0x7];
    u32 m_5c;  // +0x5c, 1 fn
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
