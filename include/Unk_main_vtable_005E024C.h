// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E024C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E024C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E024C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
};

// module code.bin; vtable of 7 slots
// RTTI: netapp::battle_match::NetSystem; base xynet::XyNetInterface at +0x0; base gflnet::nex::NexUtilityListener at +0x4; base gflnet::err::ErrSessionLeftListener at +0x8
// secondary vptr at +0x4 (vtable code.bin:005E0080, 1 slots)
// secondary vptr at +0x8 (vtable code.bin:005E008C, 1 slots)
class Unk_main_vtable_005E024C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 m_c;  // +0xc, 2 fn
    u8 m_d;  // +0xd, 1 fn
    u8 unk_E[0xa];
    Unk_main_vtable_005E024C_Poly *m_18;  // +0x18, 2 fn, slots called 0x8
    u8 unk_1C[0x1c];
    u32 m_38;  // +0x38, 1 fn
    u8 m_3c;  // +0x3c, 1 fn
    u8 m_3d;  // +0x3d, 1 fn
    u8 m_3e;  // +0x3e, 1 fn
    u8 m_3f;  // +0x3f, 2 fn
    u8 unk_40[0x54];
    Unk_main_vtable_005E024C_Poly *m_94;  // +0x94, 1 fn, slots called 0x4
    u32 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, 1 fn
    void * m_a0;  // +0xa0, 1 fn
    u8 unk_A4[0xf];
    u8 m_b3;  // +0xb3, 1 fn
    u8 m_b4;  // +0xb4, 1 fn
    u8 m_b5;  // +0xb5, 1 fn
    u8 m_b6;  // +0xb6, 1 fn
};

// 32-bit layout: at least 0xb7 bytes (highest member seen); allocation sites disagree or are absent
#endif
