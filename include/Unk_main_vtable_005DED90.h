// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DED90_H
#define INCLUDE_UNK_MAIN_VTABLE_005DED90_H

#include "types.h"
struct Unk_main_vtable_005DED90_D8;
struct Unk_main_Heap;
struct Unk_main_JointData_003ADA70;
struct Unk_main_Joint_005DED90;
class Unk_main_vtable_005DED34;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DED90_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 pad_4[0xBC];
    Unk_main_vtable_005DED90_Poly *m_c0;  // +0xc0: next in the m_e0 list
};

// the member at +0x4 of proj::motion::Motion: cleared by its own constructor (DllSequence 0x00000D64..0x00000D88)
struct Unk_main_vtable_005DED90_4 {
    Unk_main_vtable_005DED90_4()
    {
        m_0 = 0; m_c = 0; m_10 = 0.0f; m_14 = 0.0f; m_18 = 0.0f; m_1c = 1.0f; m_20 = 0;
    }
    u16 m_0;
    u8 unk_2[0xA];
    u32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;  // 1.0f
    u16 m_20;
    u8 m_22;  // typeinfer: 3 fn
    u8 unk_23[0x1];
};

class Unk_main_vtable_005E1930;

// module code.bin; vtable of 10 slots
// RTTI: proj::motion::Motion
//   base ...::MotionModel at +0x0 (Unk_main_vtable_005DED08)
class Unk_main_vtable_005DED90 {
public:
    // g6t1001: inlined at its allocations (code.bin 0x0047302C), in the game's store order
    Unk_main_vtable_005DED90()
    {
        m_28 = 0; m_2c = 0; m_30 = 0; m_40 = 0; m_44 = 0; m_4a = 0; m_50 = 0; m_54 = 0; m_5c = 0; m_60 = 0;
        m_77 = 0; m_78 = 0; m_7c = 0; m_80 = 0; m_84 = 0; m_d8 = 0; m_dc = 0; m_e0 = 0;
        m_104 = 0; m_108 = 0; m_10c = 0; m_134 = 0.0f; m_138 = 0.0f; m_14b = 0; m_14c = 0; m_14d = 0;
        m_88 = 0;
        m_e4[0] = 0; m_e4[1] = 0; m_e4[2] = 0; m_e4[3] = 0; m_e4[4] = 0; m_e4[5] = 0; m_e4[6] = 0; m_e4[7] = 0;
    }
    virtual ~Unk_main_vtable_005DED90();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1, f32 f0);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2, u32 a3);  // slot 8 (parameters: lower bound from code)
    virtual void vf9();  // slot 9
    Unk_main_vtable_005DED90_4 m_4;  // +0x4: its own constructor runs on the address of the member (DllSequence 0x00000D64)
    u32 m_28;
    u32 m_2c;
    const Unk_main_JointData_003ADA70 *m_30;
    u8 unk_34[0x8];
    Unk_main_Heap *m_3c;  // +0x3c: allocations of the replace motions
    Unk_main_Joint_005DED90 *m_40;  // +0x40: joints, m_4c bytes apart
    u32 m_44;  // +0x44, 1 fn
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 unk_49[0x1];
    u16 m_4a;  // +0x4a, 1 fn
    u16 m_4c;  // +0x4c, 2 fn
    u16 m_4e;  // +0x4e, 1 fn
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u8 *m_54;  // +0x54, 2 fn (delete[])
    u32 m_58;  // +0x58, 2 fn
    u32 m_5c;
    u8 *m_60;  // +0x60, 2 fn (delete[])
    u8 unk_64[0x10];
    u8 m_74;  // +0x74, 2 fn
    u8 unk_75[0x2];
    u8 m_77;
    u32 m_78;  // +0x78, 2 fn
    u8 m_7c;  // +0x7c, 2 fn
    u8 unk_7D[0x3];
    u32 m_80;
    u32 m_84;  // +0x84, 1 fn
    u32 m_88;
    u32 m_8c;  // +0x8c, 1 fn
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    u32 m_9c;  // +0x9c, 1 fn
    u32 m_a0;  // +0xa0, 1 fn
    u32 m_a4;  // +0xa4, 1 fn
    u32 m_a8;  // +0xa8, 1 fn
    u32 m_ac;  // +0xac, 1 fn
    u32 m_b0;  // +0xb0, 1 fn
    u32 m_b4;  // +0xb4, 1 fn
    u32 m_b8;  // +0xb8, 1 fn
    u32 m_bc;  // +0xbc, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    u32 m_c4;  // +0xc4, 1 fn
    u32 m_c8;  // +0xc8, 3 fn
    u32 m_cc;  // +0xcc, 2 fn
    u32 m_d0;  // +0xd0, 3 fn
    u32 m_d4;  // +0xd4, 1 fn
    Unk_main_vtable_005DED90_D8 *m_d8;  // +0xd8, 11 fn
    u32 m_dc;  // +0xdc, 2 fn
    Unk_main_vtable_005DED90_Poly *m_e0;  // +0xe0, 1 fn, slots called 0x18
    Unk_main_vtable_005DED34 *m_e4[8];
    u32 m_104;  // +0x104, 1 fn
    u32 m_108;  // +0x108, 1 fn
    u32 m_10c;
    void *m_110;  // +0x110, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_114[0x4];
    u32 m_118;  // +0x118, 1 fn
    f32 m_11c;  // +0x11c, 1 fn
    f32 m_120;  // +0x120, 2 fn
    f32 m_124;  // +0x124, 3 fn
    f32 m_128;  // +0x128, 1 fn
    f32 m_12c;  // +0x12c, 2 fn
    f32 m_130;  // +0x130, 2 fn
    f32 m_134;  // +0x134, 1 fn
    f32 m_138;  // +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
    u32 m_140;  // +0x140, 1 fn
    u16 m_144;  // +0x144, 1 fn
    u8 unk_146[0x2];
    u8 m_148;  // +0x148, 2 fn
    u8 m_149;  // +0x149, 1 fn
    u8 m_14a;  // +0x14a, 1 fn
    u8 m_14b;  // +0x14b, 7 fn
    u8 m_14c;  // +0x14c, 3 fn
    u8 m_14d;  // +0x14d, 3 fn
};

// 32-bit layout: at least 0x14e bytes (highest member seen); allocation sites disagree or are absent
#endif
