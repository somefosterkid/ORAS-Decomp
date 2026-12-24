// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D66D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D66D0_H

#include "Vec2f.h"
#include "main/Unk_sub_0010F3C4.h"
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAD0C.h"
#include "main/IntrusiveList.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D66D0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5(u32 a1, u32 a2, u32 a3);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1);
    virtual void vf12();
    virtual void vf13(u32 a1, u32 a2, u32 a3);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(u32 a1, u32 a2, u32 a3);
    virtual void vf20(u32 a1, u32 a2, u32 a3);
    virtual void vf21(u32 a1, u32 a2, u32 a3);
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(u32 a1, u32 a2, u32 a3);
    virtual void vf29(u32 a1, u32 a2, u32 a3);
};

class Unk_main_vtable_005DAC48;
class Unk_main_vtable_005E1930;
namespace nw { namespace gfx { class CameraNode; } }

// module code.bin; vtable of 2 slots
// base object Unk_main_vtable_005D52E4 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005D6F64 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005D7628 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DA7C0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DAD0C at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DAC48 at +0x78 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DAC48 at +0x110 (its constructor is called on this before the vptr store)
// the argument block of 0x00178FC0
struct Unk_Param_00178FC0 {
    u32 m_0;
    Vec2f m_4;
    u32 m_c;
};

class Unk_main_vtable_005D66D0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    void * m_4;  // +0x4, 16 fn
    u32 m_8;  // +0x8, 18 fn
    u32 m_c;  // +0xc, 2 fn
    void * m_10;  // +0x10, 1 fn
    Unk_main_vtable_005D66D0_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
    void * m_18;  // typeinfer: +0x18, 2 fn
    u8 m_1c;  // typeinfer: +0x1c, 1 fn
    u8 m_1d;  // typeinfer: +0x1d, 1 fn
    u8 m_1e;  // fieldinfer: +0x1e, 1 fn (asm)
    u8 unk_1F[0x1];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u32 m_28;  // typeinfer: +0x28, 14 fn
    u32 m_2c;  // fieldinfer: +0x2c, 4 fn (asm)
    void * m_30;  // typeinfer: +0x30, 1 fn
    void * m_34;  // typeinfer: +0x34, 1 fn
    void * m_38;  // typeinfer: +0x38, 1 fn
    u8 m_3c;  // +0x3c, classgrow: game access sites
    u8 unk_3D[0x3];
    Unk_Tick_00178848 m_40;  // +0x40: time value from 0x00178848 (8 bytes)
    u32 m_48;  // typeinfer: +0x48, 1 fn
    void *m_4c;  // typeinfer: +0x4c, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    Vec2f m_50;  // +0x50, 3 fn: copied as one pair (0x00178FC0)
    u32 m_58;  // +0x58, 3 fn
    u32 m_5c;  // typeinfer: +0x5c, 1 fn
    u32 m_60;  // typeinfer: +0x60, 1 fn
    u8 m_64;  // typeinfer: +0x64, 3 fn
    u8 m_65;  // typeinfer: +0x65, 3 fn
    u8 m_66;  // typeinfer: +0x66, 1 fn
    u8 unk_67[0x1];
    Unk_main_vtable_005DAC48 *m_68;  // +0x68, 55 fn; handed to 35 callees whose parameter is this class (g6t484)
    Unk_main_vtable_005DAC48 *m_6c;  // +0x6c, 56 fn, slots called 0x10,0x18,0x1c,0x20,0x24,0x28,0x2c,0x30,0x60,0x6c
    Unk_main_vtable_005D66D0_Poly *m_70;  // +0x70, 29 fn, slots called 0x8,0xc,0x10,0x14,0x34,0x4c,0x50,0x54,0x70,0x74
    Unk_main_vtable_005D66D0_Poly *m_74;  // +0x74, 24 fn, slots called 0x4
    void * m_78;  // +0x78, 16 fn
    Unk_main_vtable_005DAD0C *m_7c;  // +0x7c, 20 fn
    Unk_main_vtable_005D66D0_Poly *m_80;  // +0x80, 20 fn, slots called 0x2c,0x70
    void * m_84;  // +0x84, 10 fn
    Unk_main_vtable_005DAC48 *m_88;  // +0x88, 22 fn; handed to 2 callees whose parameter is this class (g6t484)
    f32 m_8c;  // +0x8c, 11 fn  // fieldinfer: was u32, 4 fn (asm)
    Unk_main_vtable_005D66D0_Poly *m_90;  // +0x90, 19 fn, slots called 0x54,0x5c,0x6c
    f32 m_94;  // +0x94, 4 fn  // fieldinfer: was u32, 3 fn (asm)
    void * m_98;  // +0x98, 6 fn
    void *m_9c;  // fieldinfer: +0x9c, 2 fn (asm)
    u32 m_a0;  // +0xa0, 12 fn
    nw::gfx::CameraNode *m_a4;  // +0xa4, 3 fn
    u32 m_a8;  // +0xa8, 5 fn
    u32 m_ac;  // fieldinfer: +0xac, 1 fn (asm)
    u8 m_b0;  // +0xb0, 2 fn
    u8 unk_B1[0x3];
    f32 m_b4;  // +0xb4, 2 fn
    u32 m_b8;  // +0xb8, 15 fn
    u32 m_bc;  // +0xbc, 11 fn
    void *m_c0;  // +0xc0, 13 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_c4;  // +0xc4, 13 fn
    u32 m_c8;  // +0xc8, 10 fn
    u32 m_cc;  // +0xcc, 7 fn
    Unk_main_vtable_005DAC48 *m_d0;  // +0xd0, 15 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005DAC48 *m_d4;  // +0xd4, 18 fn
    Unk_main_vtable_005DAC48 *m_d8;  // +0xd8, 12 fn, slots called 0x4
    void * m_dc;  // +0xdc, 9 fn
    u32 m_e0;  // +0xe0, 11 fn
    u32 m_e4;  // +0xe4, 9 fn
    void * m_e8;  // +0xe8, 13 fn
    u32 m_ec;  // +0xec, 8 fn
    u32 m_f0;  // +0xf0, 13 fn
    void * m_f4;  // +0xf4, 8 fn
    f32 m_f8;  // +0xf8, 16 fn  // fieldinfer: was u32, 1 fn (asm)
    void * m_fc;  // +0xfc, 8 fn
    f32 m_100;  // +0x100, 7 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_104;  // +0x104, 6 fn
    u32 m_108;  // +0x108, 8 fn
    void * m_10c;  // +0x10c, 8 fn
    void * m_110;  // +0x110, 14 fn
    f32 m_114;  // +0x114, 19 fn  // fieldinfer: was u32, 4 fn (asm)
    void * m_118;  // +0x118, 11 fn
    void * m_11c;  // +0x11c, 6 fn
    void * m_120;  // +0x120, 12 fn
    void * m_124;  // +0x124, 9 fn
    u32 m_128;  // +0x128, 8 fn
    u32 m_12c;  // +0x12c, 2 fn
    void * m_130;  // +0x130, 13 fn
    Unk_main_vtable_005E1930 *m_134;  // +0x134, 11 fn  // fieldinfer: was u32, 4 fn (asm)
    void * m_138;  // +0x138, 6 fn
    Unk_main_vtable_005D66D0 *m_13c;  // +0x13c, 4 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_140;  // +0x140, 12 fn
    u32 m_144;  // +0x144, 2 fn
    u32 m_148;  // +0x148, 1 fn
    u32 m_14c;  // +0x14c, 2 fn
    u32 m_150;  // +0x150, 3 fn
    Unk_main_vtable_005D66D0_Poly *m_154;  // +0x154, 2 fn, slots called 0x4
    f32 m_158;  // +0x158, 6 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_15c;  // +0x15c, 9 fn  // fieldinfer: was u32, 2 fn (asm)
    void * m_160;  // +0x160, 6 fn
    f32 m_164;  // +0x164, 6 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_168;  // +0x168, 5 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_16c;  // +0x16c, 3 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005D66D0_Poly *m_170;  // +0x170, 3 fn, slots called 0x8
    f32 m_174;  // +0x174, 2 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 m_178;  // +0x178, 2 fn
    u8 unk_179[0x3];
    void * m_17c;  // typeinfer: +0x17c, 1 fn
    f32 m_180;  // fieldinfer: +0x180, 1 fn (asm)
    u32 m_184;  // +0x184, 1 fn
    void * m_188;  // typeinfer: +0x188, 1 fn
    u16 m_18c;  // fieldinfer: +0x18c, 1 fn (asm)
    u8 m_18e;  // fieldinfer: +0x18e, 1 fn (asm)
    u8 unk_18F[0x1];
    Unk_main_vtable_005D66D0_Poly *m_190;  // +0x190, 15 fn, slots called 0xc
    u32 m_194;  // +0x194, 6 fn
    Unk_main_vtable_005D66D0_Poly *m_198;  // +0x198, 20 fn, slots called 0xc
    u32 m_19c;  // +0x19c, 3 fn
    u32 m_1a0;  // +0x1a0, 4 fn
    u32 m_1a4;  // +0x1a4, 3 fn
    Unk_main_vtable_005D66D0_Poly *m_1a8;  // +0x1a8, 5 fn, slots called 0x8
    void *m_1ac;  // fieldinfer: +0x1ac, 5 fn (asm)
    u32 m_1b0;  // fieldinfer: +0x1b0, 1 fn (asm)
    u8 unk_1B4[0x4];
    f32 m_1b8;  // +0x1b8, 1 fn
    u32 m_1bc;  // fieldinfer: +0x1bc, 2 fn (asm)
    u32 m_1c0;  // +0x1c0, 1 fn
    u32 m_1c4;  // +0x1c4, 1 fn
    u32 m_1c8;  // +0x1c8, 1 fn
    u32 m_1cc;  // +0x1cc, 1 fn
    void * m_1d0;  // +0x1d0, 4 fn
    u32 m_1d4;  // +0x1d4, 1 fn
    void * m_1d8;  // +0x1d8, 6 fn
    u32 m_1dc;  // +0x1dc, 2 fn
    u32 m_1e0;  // +0x1e0, 1 fn
    u32 m_1e4;  // +0x1e4, 1 fn
    u32 m_1e8;  // +0x1e8, 1 fn
    u32 m_1ec;  // +0x1ec, 1 fn
    u32 m_1f0;  // +0x1f0, 5 fn
    Unk_main_vtable_005D66D0_Poly *m_1f4;  // +0x1f4, 1 fn, slots called 0xc
    u8 unk_1F8[0x10];
    u32 m_208;  // +0x208, 1 fn
    u32 m_20c;  // +0x20c, 1 fn
    void * m_210;  // +0x210, 2 fn
    void * m_214;  // +0x214, 3 fn
    u32 m_218;  // +0x218, 1 fn
    u8 unk_21C[0x14];
    u8 m_230;  // +0x230, 2 fn
    u8 unk_231[0xf];
    u8 m_240;  // +0x240, 3 fn
    u8 unk_241[0x3];
    u32 m_244;  // +0x244, 1 fn
    u8 m_248;  // +0x248, 2 fn
    u8 unk_249[0xf];
    u32 m_258;  // +0x258, 1 fn
    u32 m_25c;  // +0x25c, 1 fn
    u32 m_260;  // +0x260, 1 fn
    u32 m_264;  // +0x264, 1 fn
    u8 unk_268[0x10];
    u32 m_278;  // fieldinfer: +0x278, 2 fn (asm)
    u32 m_27c;  // fieldinfer: +0x27c, 2 fn (asm)
    u32 m_280;  // +0x280, 1 fn
    u32 m_284;  // +0x284, 3 fn
    u32 m_288;  // +0x288, 2 fn
    u8 unk_28C[0x4];
    u32 m_290;  // +0x290, 7 fn
    u32 m_294;  // +0x294, 7 fn
    u8 unk_298[0x18];
    u32 m_2b0;  // fieldinfer: +0x2b0, 2 fn (asm)
    u32 m_2b4;  // fieldinfer: +0x2b4, 1 fn (asm)
    u8 m_2b8;  // +0x2b8, 2 fn
    u8 unk_2B9[0xf];
    u32 m_2c8;  // +0x2c8, 2 fn
    u32 m_2cc;  // +0x2cc, 3 fn
    u32 m_2d0;  // +0x2d0, 8 fn
    u32 m_2d4;  // +0x2d4, 1 fn
    u32 m_2d8;  // +0x2d8, 1 fn
    u8 unk_2DC[0x4];
    u32 m_2e0;  // +0x2e0, 5 fn
    u32 m_2e4;  // +0x2e4, 5 fn
    u32 m_2e8;  // +0x2e8, 3 fn
    u32 m_2ec;  // +0x2ec, 2 fn
    u32 m_2f0;  // +0x2f0, 1 fn
    u32 m_2f4;  // +0x2f4, 2 fn
    f32 m_2f8;  // +0x2f8, 1 fn
    Unk_main_vtable_005D66D0_Poly *m_2fc;  // +0x2fc, 5 fn, slots called 0x4
    Unk_main_vtable_005D66D0_Poly *m_300;  // +0x300, 6 fn, slots called 0x4
    u32 m_304;  // +0x304, 4 fn
    u32 m_308;  // +0x308, 7 fn
    u32 m_30c;  // +0x30c, 5 fn
    u32 m_310;  // +0x310, 7 fn
    u32 m_314;  // +0x314, 5 fn
    u8 m_318;  // +0x318, 1 fn
    u8 unk_319[0x3];
    u32 m_31c;  // +0x31c, 1 fn
    u8 unk_320[0x1];
    u8 m_321;  // +0x321, 1 fn
    u8 unk_322[0xa];
    u32 m_32c;  // +0x32c, 1 fn
    u8 m_330;  // +0x330, 1 fn
    u8 unk_331[0x7];
    u32 m_338;  // +0x338, 1 fn
    u8 unk_33C[0x8];
    void * m_344;  // +0x344, 1 fn
    u32 m_348;  // +0x348, 1 fn
    u8 unk_34C[0xc];
    u16 m_358;  // typeinfer: +0x358, 1 fn
    u8 unk_35A[0xa];
    u16 m_364;  // typeinfer: +0x364, 1 fn
    u8 m_366;  // typeinfer: +0x366, 1 fn
    u8 m_367;  // typeinfer: +0x367, 1 fn
    u32 m_368;  // typeinfer: +0x368, 1 fn
    u8 m_36c;  // typeinfer: +0x36c, 1 fn
    u8 unk_36D[0x7];
    u32 m_374;  // +0x374, 3 fn
    u32 m_378;  // +0x378, 1 fn
    u8 unk_37C[0x4];
    u32 m_380;  // +0x380, 1 fn
    u8 unk_384[0x4];
    u32 m_388;  // typeinfer: +0x388, 1 fn
    u8 unk_38C[0x8];
    u32 m_394;  // +0x394, 1 fn
    u8 unk_398[0x4];
    u32 m_39c;  // +0x39c, 1 fn
    u32 m_3a0;  // typeinfer: +0x3a0, 1 fn
    u8 unk_3A4[0x4];
    u32 m_3a8;  // +0x3a8, 1 fn
    u8 m_3ac;  // +0x3ac, 1 fn
    u8 unk_3AD[0x2b];
    u32 m_3d8;  // +0x3d8, 7 fn
    u8 unk_3DC[0x4];
    void *m_3e0;  // +0x3e0, 6 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_3e4;  // +0x3e4, 6 fn
    u32 m_3e8;  // fieldinfer: +0x3e8, 2 fn (asm)
    Unk_main_vtable_005D66D0_Poly *m_3ec;  // +0x3ec, 8 fn, slots called 0x8,0xc
    u32 m_3f0;  // +0x3f0, 4 fn
    u32 m_3f4;  // +0x3f4, 4 fn
    u32 m_3f8;  // +0x3f8, 2 fn
    void * m_3fc;  // +0x3fc, 2 fn
    u32 m_400;  // +0x400, 2 fn
    u8 unk_404[0x4];
    u8 m_408;  // +0x408, 2 fn
    u8 unk_409[0x3];
    Unk_main_vtable_005D66D0_Poly *m_40c;  // +0x40c, 2 fn, slots called 0x4
    u8 unk_410[0xbf4];
    u32 m_1004;  // fieldinfer: +0x1004, 1 fn (asm)
    u8 unk_1008[0x48];
    u32 m_1050;  // fieldinfer: +0x1050, 3 fn (asm)
    u32 m_1054;  // fieldinfer: +0x1054, 1 fn (asm)
    u32 m_1058;  // fieldinfer: +0x1058, 1 fn (asm)
    u8 unk_105C[0x28];
    u32 m_1084;  // fieldinfer: +0x1084, 2 fn (asm)
    u8 m_1088;  // fieldinfer: +0x1088, 2 fn (asm)
    u8 unk_1089[0x6];
    u8 m_108f;  // fieldinfer: +0x108f, 1 fn (asm)
    u8 unk_1090[0xc];
    u32 m_109c;  // fieldinfer: +0x109c, 3 fn (draft)
    u8 unk_10A0[0x284a];
    u8 m_38ea;  // fieldinfer: +0x38ea, 2 fn (asm)
    u8 m_38eb;  // typeinfer: +0x38eb, 1 fn
    u8 m_38ec;  // +0x38ec, classgrow: game access sites
    u8 unk_38ED[0x2b];
    u16 m_3918;  // +0x3918, classgrow: game access sites
    u16 m_391a;  // +0x391a, classgrow: game access sites
    u8 m_391c;  // typeinfer: +0x391c, 1 fn
    u8 unk_391D[0x3];
    u32 m_3920;  // typeinfer: +0x3920, 2 fn
    void * m_3924;  // typeinfer: +0x3924, 12 fn
    void * m_3928;  // typeinfer: +0x3928, 1 fn
    nn::nex::IntrusiveList m_392c;  // +0x392c: the keyed entries (size, then the sentinel node)
    u32 m_3938;  // typeinfer: +0x3938, 1 fn
    void * m_393c;  // typeinfer: +0x393c, 1 fn
};

// 32-bit layout: at least 0x410 bytes (highest member seen); allocation size 0x2c0,d0,d8,128,1a0,318,1b0,f8,c0,98,158,88,1c0,a0,138,80 is smaller than the members seen
#endif
