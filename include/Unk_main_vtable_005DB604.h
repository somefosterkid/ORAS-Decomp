// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB604_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB604_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DB604_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

// module code.bin; vtable of 11 slots
// RTTI: nw::gfx::ParticleModel
//   base nw::gfx::Model at +0x0 (Unk_main_vtable_005DBC74)
class Unk_main_vtable_005DB604 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    u8 unk_4[0x8];
    Unk_main_vtable_005DB604_Poly *m_c;  // +0xc, 2 fn, slots called 0x18,0x1c
    void * m_10;  // +0x10, 1 fn
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x10];
    s8 m_30;  // +0x30, 1 fn
    u8 unk_31[0x7];
    u32 m_38;  // +0x38, 2 fn
    u8 unk_3C[0x4c];
    u32 m_88;  // +0x88, 2 fn
    u8 unk_8C[0x60];
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u8 unk_FC[0x30];
    u8 m_12c;  // +0x12c, 1 fn
    u8 unk_12D[0x3];
    u32 m_130;  // +0x130, 1 fn
    u8 unk_134[0xec];
    u32 m_220;  // +0x220, 1 fn
    u8 unk_224[0x4];
    Unk_main_vtable_005DB604_Poly *m_228;  // +0x228, 2 fn, slots called 0x8,0xc
    u32 m_22c;  // +0x22c, 2 fn
    u32 m_230;  // +0x230, 2 fn
    u32 m_234;  // +0x234, 1 fn
    u8 unk_238[0x4];
    Unk_main_vtable_005DB604_Poly *m_23c;  // +0x23c, 2 fn, slots called 0x8,0xc
    u32 m_240;  // +0x240, 2 fn
    u32 m_244;  // +0x244, 2 fn
    u32 m_248;  // +0x248, 1 fn
    u32 m_24c;  // +0x24c, 1 fn
};

// 32-bit layout: at least 0x250 bytes (highest member seen); allocation sites disagree or are absent
#endif
