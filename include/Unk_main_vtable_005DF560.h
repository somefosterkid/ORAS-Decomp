// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF560_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF560_H

#include "types.h"
#include "DllBattle/BtlPackedWords.h"


class Unk_DllField_flow_000781B8_A0;
struct Unk_main_flow_0019C348_A2;
struct Unk_main_Nearby_003F323C;

// module code.bin; vtable of 2 slots
struct Unk_DllBox_PaneEntry_00012938;
class Unk_main_vtable_005DF560 {
public:
    virtual void vf0(u32 a1, u32 a2);  // slot 0 (parameters: lower bound from code)
    virtual u32 vf1();  // slot 1
    u32 m_4;  // +0x4, 1 fn
    union {
        u32 m_8;  // +0x8, flag word
        u8 unk_8[0x4];
    };
    u16 m_c;  // fieldinfer: +0xc, 5 fn (asm)
    u16 m_e;  // fieldinfer: +0xe, 2 fn (asm)
    u16 m_10;  // +0x10 (g6t397: was u32; +0x12 is a u16 in every user)
    u16 m_12;  // +0x12 (g6t397: 16-bit load, the 0 test of the 0x1f/0xb slot loops)
    u16 m_14;  // +0x14 (g6t397: 16-bit load in the matched 004DC110, which switches on it)
    u16 m_16;  // fieldinfer: +0x16, 1 fn (asm)
    u8 unk_18[0x1];
    u8 m_19;  // typeinfer: +0x19, 1 fn
    u8 unk_1A[0x2];
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    union {
        u8 unk_28[0x94];
        struct {
            u8 unk_28a[0x40];
            u32 m_68;  // +0x68: low 3 bits tested by 0x65CC
        };
    };
    u16 m_bc;  // +0xbc
    u8 unk_BE[0x2];
    f32 m_c0;  // +0xc0, position x, y, z
    f32 m_c4;
    f32 m_c8;
    u8 unk_CC[0x1c];
    u16 m_e8;  // +0xe8, 1 fn
    u8 unk_EA[0x2];
    f32 m_ec;  // +0xec
    f32 m_f0;  // +0xf0
    f32 m_f4;  // +0xf4, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_f8;  // +0xf8, 1 fn
    u32 m_fc;  // +0xfc, 1 fn
    u32 m_100;  // +0x100, 1 fn
    u32 m_104;  // +0x104, 1 fn
    f32 m_108;  // +0x108, 1 fn  // fieldinfer: was u32, 11 fn (asm)
    Unk_DllField_flow_000781B8_A0 *m_10c;  // +0x10c, 1 fn  // fieldinfer: was u32, 4 fn (asm)
    f32 m_110;  // +0x110, 1 fn  // fieldinfer: was u32, 11 fn (asm)
    f32 m_114;  // fieldinfer: +0x114, 1 fn (asm)
    f32 m_118;  // +0x118, 1 fn
    f32 m_11c;  // typeinfer: +0x11c, 4 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_120[0x2];
    u8 m_122;  // typeinfer: +0x122, 2 fn
    u8 unk_123[0x6];
    u8 m_129;  // typeinfer: +0x129, 1 fn
    u16 m_12a;  // typeinfer: +0x12a, 1 fn
    f32 m_12c;  // fieldinfer: +0x12c, 1 fn (asm)
    u8 m_130;  // typeinfer: +0x130, 2 fn
    u8 unk_131[0x6];
    u8 m_137;  // typeinfer: +0x137, 1 fn
    u16 m_138;  // typeinfer: +0x138, 1 fn
    u8 unk_13A[0x4];
    u8 m_13e;  // typeinfer: +0x13e, 2 fn
    u8 unk_13F[0x1];
    f32 m_140;  // fieldinfer: +0x140, 1 fn (asm)
    f32 m_144;  // typeinfer: +0x144, 1 fn
    f32 m_148;  // +0x148 (g6t397)  // fieldinfer: was u32, 16 fn (asm)
    u8 m_14c;  // typeinfer: +0x14c, 2 fn
    u8 unk_14D[0x1];
    u16 m_14e;  // typeinfer: +0x14e, 3 fn
    u16 m_150;  // typeinfer: +0x150, 3 fn
    u8 m_152;  // typeinfer: +0x152, 3 fn
    u8 Get152() const;  // removed getter of m_152
    u8 m_153;  // typeinfer: +0x153, 5 fn
    u8 unk_154[0x3];
    u8 m_157;  // typeinfer: +0x157, 2 fn
    u8 unk_158[0x4];
    u16 m_15c;  // typeinfer: +0x15c, 2 fn
    u8 unk_15E[0x2];
    u16 m_160;  // typeinfer: +0x160, 2 fn
    u16 m_162;  // typeinfer: +0x162, 2 fn
    void * m_164;  // typeinfer: +0x164, 1 fn
    u8 m_168;  // typeinfer: +0x168, 2 fn
    u8 m_169;  // typeinfer: +0x169, 2 fn
    u8 m_16a;  // typeinfer: +0x16a, 1 fn
    u8 m_16b;  // typeinfer: +0x16b, 2 fn
    u8 unk_16C[0x9c];
    u16 m_208;  // typeinfer: +0x208, 2 fn
    u16 m_20a;  // typeinfer: +0x20a, 2 fn
    u8 m_20c;  // typeinfer: +0x20c, 2 fn
    u8 unk_20D[0x3];
    void * m_210;  // typeinfer: +0x210, 1 fn
    u8 unk_214[0x1dc];
    Unk_DllBox_PaneEntry_00012938 *m_3f0;  // typeinfer: +0x3f0, 1 fn
    Unk_DllBox_PaneEntry_00012938 *m_3f4;  // +0x3f4 (g6t204: from the per-function layouts)
    Unk_DllBox_PaneEntry_00012938 *m_3f8;  // +0x3f8 (g6t204: from the per-function layouts)
    Unk_DllBox_PaneEntry_00012938 *m_3fc;  // +0x3fc (g6t204: from the per-function layouts)
    Unk_DllBox_PaneEntry_00012938 *m_400;  // +0x400 (g6t204: from the per-function layouts)
    u8 unk_404[0xf0];
    u8 m_4f4;  // +0x4f4 (DllBox ECCC)
    u8 m_4f5;  // +0x4f5 (DllBox ECCC, FF80)
    u8 m_4f6;  // +0x4f6 width
    u8 m_4f7;  // +0x4f7 height
    u8 m_4f8;  // +0x4f8
    u8 unk_4F9[0x32b];
    u32 m_824;  // typeinfer: +0x824, 1 fn
    u32 m_828;  // typeinfer: +0x828, 1 fn
    u8 unk_82C[0x38];
    u32 m_864;  // typeinfer: +0x864, 1 fn
    u32 m_868;  // typeinfer: +0x868, 1 fn
    u32 m_86c;  // typeinfer: +0x86c, 1 fn
    u8 unk_870[0x17];
    u8 m_887;  // fieldinfer: +0x887, 2 fn (asm)
    u8 unk_888[0x2];
    u8 m_88a;  // fieldinfer: +0x88a, 1 fn (asm)
    u8 unk_88B[0x3];
    u8 m_88e;  // fieldinfer: +0x88e, 1 fn (asm)
    u8 m_88f;  // fieldinfer: +0x88f, 1 fn (asm)
    s8 m_890;  // fieldinfer: +0x890, 1 fn (asm)
    s8 m_891;  // fieldinfer: +0x891, 1 fn (asm)
    s8 m_892;  // fieldinfer: +0x892, 1 fn (asm)
    u8 unk_893[0x9];
    void *m_89c;  // fieldinfer: +0x89c, 2 fn (asm)
    Unk_main_flow_0019C348_A2 *m_8a0;  // +0x8a0
    Unk_main_Nearby_003F323C *m_8a4;  // +0x8a4
    f32 m_8a8;  // +0x8a8 (g6t397)  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_8AC[0x8];
    void *m_8b4;  // fieldinfer: +0x8b4, 16 fn (asm)
    u32 m_8b8;  // fieldinfer: +0x8b8, 2 fn (asm)
    Unk_main_flow_0019C348_A2 *m_8bc;  // fieldinfer: +0x8bc, 2 fn (asm)
    u8 unk_8C0[0x12c];
    void *m_9ec;  // fieldinfer: +0x9ec, 1 fn (asm)
    u16 m_9f0;  // fieldinfer: +0x9f0, 1 fn (asm)
    u16 m_9f2;  // fieldinfer: +0x9f2, 1 fn (asm)
    u16 m_9f4;  // fieldinfer: +0x9f4, 1 fn (asm)
    u16 m_9f6;  // fieldinfer: +0x9f6, 4 fn (asm)
    u8 m_9f8;  // typeinfer: +0x9f8, 1 fn
    u8 unk_9F9[0x3];
    u32 m_9fc;  // typeinfer: +0x9fc, 1 fn
    u32 m_a00;  // +0xa00 (g6t397)
    u8 unk_A04[0xc];
    void *m_a10;  // fieldinfer: +0xa10, 1 fn (asm)
    void *m_a14;  // fieldinfer: +0xa14, 1 fn (asm)
    void * m_a18;  // typeinfer: +0xa18, 1 fn
    u8 m_a1c;  // fieldinfer: +0xa1c, 3 fn (asm)
    u8 unk_A1D[0x3];
    u32 m_a20;  // fieldinfer: +0xa20, 1 fn (asm)
    u8 unk_A24[0x8];
    u8 m_a2c;  // fieldinfer: +0xa2c, 2 fn (asm)
    u8 unk_A2D[0x394f];
    union {
        u32 m_437c;  // +0x437c (g6t397: Ghidra's param_1[0x3c].m_ec, stride 0x11c; add r7,r6,#0x4000 + #0x37c in 0006AB04; flag word, tested &0x40000000/&0x20000000)
        BtlUsedBits m_437c_bits;  // g6t1073: packed fields
    };
    // g6t377: fields +0xCA4..+0x126B removed: field::mmodel::MoveModel is 0xAB0 bytes (MoveModel.h); they were
    // battle-side objects glued to this class by typelink through mistyped DllBattle sources
};

// 32-bit layout: at least 0x11c bytes (highest member seen); allocation sites disagree or are absent
#endif
