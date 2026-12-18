// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA9B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA9B0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA9B0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// module code.bin; vtable of 14 slots
// RTTI: nn::nex::JobHttp
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005DA9B0 {
public:
    virtual ~Unk_main_vtable_005DA9B0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17);  // slot 13 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x16];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x1];
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x18];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 3 fn
    Unk_main_vtable_005DA9B0_Poly *m_6c;  // +0x6c, 1 fn, slots called 0x4
    u8 unk_70[0x18];
    u8 m_88;  // +0x88, 1 fn
    u8 unk_89[0x3];
    Unk_main_vtable_005DA9B0_Poly *m_8c;  // +0x8c, 1 fn, slots called 0xc,0x10
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
};

// 32-bit layout: at least 0x98 bytes (highest member seen); allocation sites disagree or are absent
#endif
