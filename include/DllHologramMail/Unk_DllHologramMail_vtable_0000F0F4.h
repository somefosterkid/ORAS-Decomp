// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F0F4_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000F0F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000F0F4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6(u32 a1, u32 a2, u32 a3);
    virtual void vf7(u32 a1);
    virtual void vf8();
    virtual void vf9();
};

class Unk_DllTownmap_flow_000044F8_A0;
struct Unk_main_vtable_005DCC80_Target;
struct Unk_sub_main_0035123C_Arg0;
// what m_c0 points to: the handle at +4 is valid while m_8 is set
struct Unk_DllHologramMail_vtable_0000F0F4_Work {
    u32 m_0;
    Unk_sub_main_0035123C_Arg0 *m_4;
    u8 m_8;
};
// one element of m_c4 (8 bytes in the 32-bit game)
struct Unk_DllHologramMail_vtable_0000F0F4_Entry {
    s8 m_0;
    u8 unk_1[3];
    class Unk_main_vtable_005DE3BC *m_4;
};

// module DllHologramMail; vtable of 25 slots
// RTTI: ...::NetworkMailListView
//   base ...::MailListView at +0x0 (Unk_DllHologramMail_vtable_0000EE4C)
// secondary vptr at +0x74 (vtable DllHologramMail:0000F160, 4 slots)
// secondary vptr at +0x78 (vtable DllHologramMail:0000F178, 1 slots)
class Unk_DllHologramMail_vtable_0000F0F4 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllHologramMail_vtable_0000F0F4();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17(u32 a1, u32 a2, u32 a3);  // slot 17 (parameters: lower bound from code)
    virtual void vf18();  // slot 18
    virtual void vf19(u32 a1);  // slot 19 (parameters: lower bound from code)
    virtual void vf20(u32 a1, u32 a2);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    virtual void vf22(u32 a1);  // slot 22 (parameters: lower bound from code)
    virtual void vf23(u32 a1, u32 a2);  // slot 23 (parameters: lower bound from code)
    virtual void vf24();  // slot 24
    u8 unk_4[0x10];
    Unk_DllHologramMail_vtable_0000F0F4_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x10];
    u8 m_2c;  // +0x2c, 2 fn
    u8 m_2d;  // +0x2d, 4 fn
    u8 unk_2E[0x12];
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    u32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    void *m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    void *m_58;  // +0x58, 2 fn
    Unk_main_vtable_005DCC80_Target * m_5c;  // +0x5c, 6 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x9];
    f32 m_70;  // +0x70, 1 fn
    void *m_74;  // +0x74, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u32 m_78;  // +0x78, 1 fn
    void * m_7c;  // +0x7c, 1 fn
    Unk_DllHologramMail_vtable_0000F0F4_Poly *m_80;  // +0x80, 4 fn, slots called 0x8,0x10,0x14,0x18
    u32 m_84;  // fieldinfer: +0x84, 2 fn (asm)
    void * m_88;  // +0x88, 5 fn
    Unk_DllHologramMail_vtable_0000F0F4_Poly *m_8c;  // +0x8c, 4 fn, slots called 0x18,0x1c,0x24
    u32 m_90;  // +0x90, 1 fn
    void *m_94;  // +0x94, classgrow: game access sites
    void * m_98;  // +0x98, 3 fn
    u32 m_9c;  // +0x9c, 1 fn
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    Unk_DllTownmap_flow_000044F8_A0 *m_a4;  // +0xa4, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    u8 m_a8;  // +0xa8, 2 fn
    u8 m_a9;  // +0xa9, 4 fn
    u8 unk_AA[0x2];
    Unk_DllHologramMail_vtable_0000F0F4_Poly *m_ac;  // +0xac, 5 fn, slots called 0x4
    u32 m_b0;  // +0xb0, 1 fn
    void *m_b4;  // +0xb4, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    Unk_DllHologramMail_vtable_0000F0F4_Poly *m_b8;  // +0xb8, 3 fn, slots called 0x4
    void * m_bc;  // +0xbc, 4 fn
    Unk_DllHologramMail_vtable_0000F0F4_Work * m_c0;  // +0xc0, 4 fn
    Unk_DllHologramMail_vtable_0000F0F4_Entry *m_c4;  // +0xc4, 2 fn, m_c8 entries
    u32 m_c8;  // +0xc8, 3 fn
    u8 m_cc;  // +0xcc, 1 fn
    u8 m_cd;  // +0xcd, 1 fn
    u8 m_ce;  // +0xce, 1 fn
    u8 unk_CF[0x1];
};

// 32-bit layout: at least 0xcf bytes (highest member seen); allocation sites disagree or are absent
#endif
