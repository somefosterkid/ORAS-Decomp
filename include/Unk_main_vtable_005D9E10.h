// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D9E10_H
#define INCLUDE_UNK_MAIN_VTABLE_005D9E10_H

#include "types.h"
#include "MemberRecords.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D9E10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
};

// module code.bin; vtable of 17 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
//   base ...::HttpEventListener at +0x68
// secondary vptr at +0x68 (vtable code.bin:005D9C6C, 6 slots)
class Unk_main_vtable_005D9E10 {
public:
    virtual ~Unk_main_vtable_005D9E10();  // slots 0,1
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
    virtual void vf15(u32 a1, u32 a2);  // slot 15 (parameters: lower bound from code)
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 1 fn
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
    u32 m_6c;  // +0x6c, 2 fn
    u8 unk_70[0x4];
    Unk_main_vtable_005D9E10_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
    void * m_78;  // +0x78, 1 fn
    u8 unk_7C[0x8];
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;  // fieldinfer: +0x88, 1 fn (asm)
    u8 unk_8C[0x14];
    u8 m_a0;  // fieldinfer: +0xa0, 2 fn (asm)
    u8 unk_A1[0x27];
    Unk_Rec_main_vtable_005D9E10_C8 m_c8;  // fieldinfer: +0xc8, 2 fn (membertypes: game copies 3 words as one object)
    u32 m_d4;  // fieldinfer: +0xd4, 1 fn (asm)
    u8 unk_D8[0x30];
    void *m_108;  // +0x108, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, 1 fn
    u32 m_114;  // +0x114, 1 fn
    void * m_118;  // +0x118, 1 fn
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0x20];
    u32 m_140;  // +0x140, 1 fn
    u32 m_144;  // +0x144, 1 fn
    u8 unk_148[0x4];
    void * m_14c;  // +0x14c, 2 fn
    u32 m_150;  // +0x150, 1 fn
    u8 unk_154[0x4];
    u32 m_158;  // +0x158, 1 fn
    u8 m_15c;  // +0x15c, 1 fn
    u8 unk_15D[0x3];
    void *m_160;  // fieldinfer: +0x160, 1 fn (asm)
    u8 m_164;  // +0x164, 1 fn
};

// 32-bit layout: at least 0x165 bytes (highest member seen); allocation sites disagree or are absent
#endif
