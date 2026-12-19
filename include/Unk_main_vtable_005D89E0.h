// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D89E0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D89E0_H

#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D89E0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 18 slots
// RTTI: ...::JobDataStoreFileServer
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D8840, 6 slots)
class Unk_main_vtable_005D89E0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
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
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1, u32 a2, u32 a3);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17(u32 a1, u32 a2);  // slot 17 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x16];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x10];
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 4 fn
    u8 unk_70[0x8];
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x3];
    Unk_main_vtable_005D89E0_Poly *m_7c;  // +0x7c, 4 fn, slots called 0xc
    u8 unk_80[0x10];
    u8 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    u8 unk_91[0x27];
    Unk_Rec_main_vtable_005D89E0_B8 m_b8;  // fieldinfer: +0xb8, 1 fn (membertypes: game copies 3 words as one object)
    u32 m_c4;  // fieldinfer: +0xc4, 1 fn (asm)
    u8 unk_C8[0x1c];
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u32 m_e8;  // +0xe8, 2 fn
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u8 unk_F4[0x4];
    u8 m_f8;  // +0xf8, 1 fn
    u8 unk_FC[0x8];
    u32 m_104;  // fieldinfer: +0x104, 1 fn (asm)
};

// 32-bit layout: at least 0xf9 bytes (highest member seen); allocation sites disagree or are absent
#endif
