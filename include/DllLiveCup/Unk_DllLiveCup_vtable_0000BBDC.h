// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BBDC_H
#define INCLUDE_UNK_DLLLIVECUP_VTABLE_0000BBDC_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllLiveCup_vtable_0000BBDC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module DllLiveCup; vtable of 16 slots
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::ResultViewLower
//   base ...::ViewBase at +0x0
//   base ...::UIInputListener at +0x80
// secondary vptr at +0x80 (vtable DllLiveCup:0000BC24, 7 slots)
class Unk_DllLiveCup_vtable_0000BBDC {
public:
    Unk_DllLiveCup_vtable_0000BBDC(u32 a1);  // ctor DllLiveCup:000010CC
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllLiveCup_vtable_0000BBDC();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    u8 unk_4[0xc];
    u32 m_10;  // +0x10, 1 fn
    Unk_DllLiveCup_vtable_0000BBDC_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    void * m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    u8 unk_74[0x4];
    void *m_78;  // fieldinfer: +0x78, 1 fn (asm)
    u8 unk_7C[0x4];
    u32 m_80;  // +0x80, 2 fn
    Unk_DllLiveCup_vtable_0000BBDC_Poly *m_84;  // +0x84, 2 fn, slots called 0xc
    u8 unk_88[0x8];
    void *m_90;  // fieldinfer: +0x90, 1 fn (asm)
    void *m_94;  // fieldinfer: +0x94, 1 fn (asm)
    void *m_98;  // fieldinfer: +0x98, 1 fn (asm)
    void *m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    void *m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    void *m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    void *m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    void *m_ac;  // fieldinfer: +0xac, 1 fn (asm)
    u8 unk_B0[0x5];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
