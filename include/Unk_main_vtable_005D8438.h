// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D8438_H
#define INCLUDE_UNK_MAIN_VTABLE_005D8438_H

#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D8438_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 17 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D8294, 6 slots)
class Unk_main_vtable_005D8438 {
public:
    virtual ~Unk_main_vtable_005D8438();  // slots 0,1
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
    virtual void vf13(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17, f32 f18, f32 f19, f32 f20, f32 f21, f32 f22);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x16];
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
    Unk_main_vtable_005D8438_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    u8 unk_78[0x4];
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    u8 unk_84[0x8];
    Unk_main_vtable_005D8438_Poly *m_8c;  // +0x8c, 1 fn, slots called 0x8,0xc,0x10
    u8 unk_90[0x40];
    Unk_Rec_main_vtable_005D8438_D0 m_d0;  // fieldinfer: +0xd0, 1 fn (membertypes: game copies 3 words as one object)
    u8 unk_DC[0x3c];
    u32 m_118;  // +0x118, 1 fn
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0x24];
    u32 m_144;  // +0x144, 1 fn
    u32 m_148;  // +0x148, 1 fn
    u8 unk_14C[0x4];
    u32 m_150;  // +0x150, 2 fn
    u8 unk_154[0xc];
    u32 m_160;  // +0x160, 1 fn
    u32 m_164;  // +0x164, 1 fn
    u16 m_168;  // +0x168, 1 fn
    u16 m_16a;  // +0x16a, 1 fn
    u8 unk_16C[0x20];
    u32 m_18c;  // +0x18c, 1 fn
    u32 m_190;  // +0x190, 1 fn
    u8 m_194;  // +0x194, 1 fn
    u8 unk_195[0x3];
    void * m_198;  // +0x198, 1 fn
    u32 m_19c;  // +0x19c, 1 fn
    u8 m_1a0;  // +0x1a0, 1 fn
    u8 m_1a1;  // +0x1a1, 1 fn
    u8 m_1a2;  // +0x1a2, 1 fn
};

// 32-bit layout: at least 0x1a3 bytes (highest member seen); allocation sites disagree or are absent
#endif
