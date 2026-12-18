// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7790_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7790_H

#include "types.h"
#include "Unk_main_vtable_005D6B90.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7790_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 18 slots
// RTTI: ...::JobSimpleHttpClient
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D75F0, 6 slots)
class Unk_main_vtable_005D7790 : public Unk_main_vtable_005D6B90 {
public:
    virtual ~Unk_main_vtable_005D7790();  // slots 0,1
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
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2, u32 a3);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1, u32 a2);  // slot 17 (parameters: lower bound from code)
    u8 unk_20[0x2];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x1d];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x10];
    u32 m_6c;  // +0x6c, 4 fn
    u8 unk_70[0x8];
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x3];
    Unk_main_vtable_005D7790_Poly *m_7c;  // +0x7c, 4 fn, slots called 0xc
    u8 unk_80[0x10];
    u8 m_90;  // +0x90, 1 fn
    u8 unk_91[0x27];
    u32 m_b8;  // +0xb8, 1 fn
    u32 m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    f32 m_c4;  // +0xc4, 1 fn
    u8 unk_C8[0x1c];
    u32 m_e4;  // +0xe4, 2 fn
    u32 m_e8;  // +0xe8, 2 fn
    u8 unk_EC[0x4];
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
};

// 32-bit layout: at least 0xf8 bytes (highest member seen); allocation sites disagree or are absent
#endif
