// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD2F8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD2F8_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DD2F8_Poly {
    virtual void vf0(u32 a1, u32 a2, u32 a3);
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1);
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    virtual void vf5();  // slot 5 (slotsig g6t956: game call sites)
    virtual void vf6(u16 a1, s32 a2, s32 a3);  // slot 6 (slotsig g6t956: game call sites)
    virtual s32 vf7(u16 a1, s32 a2);  // slot 7 (slotsig g6t956: game call sites)
    virtual s32 vf8(u16 a1, s32 a2);  // slot 8 (slotsig g6t956: game call sites)
};

class Unk_main_vtable_005D66D0;
class Unk_main_vtable_005DE89C;
class Unk_main_vtable_005E0348;

// module code.bin; vtable of 16 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DD2F8 {
public:
    Unk_main_vtable_005DD2F8();  // ctor code.bin:003541E4
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_main_vtable_005DD2F8();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2);  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)

    typedef void (Unk_main_vtable_005DD2F8::*State)();
    void sub_0033DE28();
    void sub_00353A2C();
    void sub_003535D8();
    s32 sub_004C5F58();
    u8 unk_4[0xc];
    void *m_10;  // +0x10, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005DD2F8_Poly *m_14;  // +0x14, 4 fn, slots called 0x8,0xc
    u8 unk_18[0x14];
    u8 m_2c;  // +0x2c, 2 fn
    s8 m_2d;  // +0x2d, 6 fn
    u8 unk_2E[0x22];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x4];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x5];
    u8 m_65;  // +0x65, 1 fn
    u8 m_66;  // +0x66, 1 fn
    u8 unk_67[0x3];
    u8 m_6a;  // fieldinfer: +0x6a, 1 fn (asm)
    u8 unk_6B[0x5];
    f32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 2 fn
    void *m_78;  // fieldinfer: +0x78, 2 fn (asm)
    void *m_7c;  // +0x7c, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_80[0x4];
    void *m_84;  // +0x84, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    Unk_main_vtable_005D66D0 *m_88;  // +0x88, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    void *m_8c;  // +0x8c, 1 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_90;  // fieldinfer: +0x90, 7 fn (asm)
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    s16 m_9c;  // +0x9c, 1 fn
    s16 m_9e;  // +0x9e, 1 fn
    u8 unk_A0[0x2];
    s16 m_a2;  // fieldinfer: +0xa2, 1 fn (asm)
    s16 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    u8 unk_A6[0x2];
    s16 m_a8;  // +0xa8, 1 fn
    s16 m_aa;  // +0xaa, 1 fn
    u8 m_ac;  // fieldinfer: +0xac, 2 fn (asm)
    u8 unk_AD[0x3];
    u32 m_b0;  // fieldinfer: +0xb0, 5 fn (asm)
    Unk_main_vtable_005DD2F8_Poly *m_b4;  // +0xb4, 2 fn, slots called 0x4,0x8
    u8 unk_B8[0x2];
    u8 m_ba;  // fieldinfer: +0xba, 1 fn (asm)
    u8 unk_BB[0x1];
    State m_state;  // +0xbc/+0xc0, pointer to member (ptr, adj)
    u32 m_c4;  // +0xc4, 3 fn
    s16 m_c8;  // +0xc8, 1 fn
    s16 m_ca;  // fieldinfer: +0xca, 1 fn (asm)
    u16 m_cc;  // fieldinfer: +0xcc, 1 fn (asm)
    u16 m_ce;  // fieldinfer: +0xce, 9 fn (asm)
    u8 unk_D0[0x4];
    f32 m_d4;  // fieldinfer: +0xd4, 1 fn (asm)
    u8 unk_D8[0x8];
    u32 m_e0;  // fieldinfer: +0xe0, 2 fn (asm)
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u8 m_e8;  // fieldinfer: +0xe8, 2 fn (asm)
    u8 unk_E9[0x3];
    s16 m_ec;  // fieldinfer: +0xec, 2 fn (asm)
    u16 m_ee;  // fieldinfer: +0xee, 6 fn (asm)
    s16 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    s16 m_f2;  // fieldinfer: +0xf2, 1 fn (asm)
    u16 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u16 m_f6;  // fieldinfer: +0xf6, 1 fn (asm)
    s16 m_f8;  // fieldinfer: +0xf8, 1 fn (asm)
    s16 m_fa;  // fieldinfer: +0xfa, 1 fn (asm)
    u16 m_fc;  // fieldinfer: +0xfc, 1 fn (asm)
    u16 m_fe;  // fieldinfer: +0xfe, 1 fn (asm)
    u32 m_100;  // fieldinfer: +0x100, 1 fn (asm)
    u32 m_104;  // fieldinfer: +0x104, 2 fn (asm)
    u8 m_108;  // +0x108, 2 fn
    u8 m_109;  // fieldinfer: +0x109, 6 fn (asm)
    u8 m_10a;  // fieldinfer: +0x10a, 1 fn (asm)
    u8 m_10b;  // +0x10b, 1 fn
    u32 m_10c;  // fieldinfer: +0x10c, 1 fn (asm)
    void *m_110;  // +0x110, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    u8 unk_114[0x4];
    Unk_main_vtable_005E0348 *m_118;  // +0x118, 2 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_11c;  // +0x11c, 2 fn
    Unk_main_vtable_005DE89C *m_120;  // +0x120, 2 fn  // fieldinfer: was u32, 6 fn (asm)
    s16 m_124;  // fieldinfer: +0x124, 2 fn (asm)
};

// 32-bit layout: at least 0x124 bytes (highest member seen); allocation sites disagree or are absent
#endif
