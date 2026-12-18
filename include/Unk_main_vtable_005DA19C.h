// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA19C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA19C_H

#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA19C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 17 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D9FF8, 6 slots)
class Unk_main_vtable_005DA19C {
public:
    virtual ~Unk_main_vtable_005DA19C();  // slots 0,1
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
    virtual void vf13(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18, f32 f19, f32 f20, f32 f21, f32 f22, f32 f23);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x10];
    void * m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x2];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x10];
    u32 m_68;  // +0x68, 1 fn
    u32 m_6c;  // +0x6c, 3 fn
    u8 unk_70[0x4];
    Unk_main_vtable_005DA19C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    u8 unk_78[0x8];
    u32 m_80;  // +0x80, 1 fn
    u32 m_84;  // +0x84, 1 fn
    u8 unk_88[0x8];
    Unk_main_vtable_005DA19C_Poly *m_90;  // +0x90, 1 fn, slots called 0xc,0x10
    u8 unk_94[0x3c];
    Unk_Rec_main_vtable_005DA19C_D0 m_d0;  // fieldinfer: +0xd0, 1 fn (membertypes: game copies 3 words as one object)
    u8 unk_DC[0x34];
    u32 m_110;  // +0x110, 1 fn
    u8 unk_114[0x4];
    u32 m_118;  // +0x118, 1 fn
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0xc];
    u32 m_12c;  // +0x12c, 1 fn
    u32 m_130;  // +0x130, 1 fn
    u8 unk_134[0x4];
    u32 m_138;  // +0x138, 2 fn
    u8 unk_13C[0xc];
    u32 m_148;  // +0x148, 1 fn
    u32 m_14c;  // +0x14c, 1 fn
    void * m_150;  // +0x150, 1 fn
    u32 m_154;  // +0x154, 1 fn
    u8 m_158;  // +0x158, 1 fn
    u8 m_159;  // +0x159, 1 fn
    u8 m_15a;  // +0x15a, 1 fn
};

// 32-bit layout: at least 0x15b bytes (highest member seen); allocation sites disagree or are absent
#endif
