// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_000188A4_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_000188A4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_000188A4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a1, u32 a2, u32 a3);
    virtual void vf11(u32 a1, u32 a2);
};

// module DllSequence; vtable of 12 slots
// RTTI: xy_system::sequence::CommandFieldModelCreate; base xy_system::sequence::ICommand at +0x0
class Unk_DllSequence_vtable_000188A4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u8 unk_4[0x8];
    void * m_c;  // +0xc, 6 fn
    u32 m_10;  // +0x10, 2 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 2 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
    u8 unk_2C[0x4];
    u32 m_30;  // +0x30, 1 fn
    Unk_DllSequence_vtable_000188A4_Poly *m_34;  // +0x34, 4 fn, slots called 0x28,0x2c
};

// 32-bit layout: at least 0x38 bytes (highest member seen); allocation sites disagree or are absent
#endif
