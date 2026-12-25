// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0EF0_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0EF0_H
#include "MathTypes.h"
#include "Vec3.h"

#include "types.h"
#include "main/Unk_main_ToggleIface.h"
#include "Unk_004713FC.h"
#include "Unk_main_Member3A7FF0.h"


class Unk_main_flow_003979D4_A0;
class Unk_main_vtable_005DE1FC;

class Unk_main_vtable_005E0348;

// module code.bin; vtable of 3 slots
// base object Unk_main_vtable_005DB6D4 at +0x3c (its constructor is called on this before the vptr store)
class Unk_main_vtable_005DDA20;  // classgrow: pointee of a member
class Unk_main_vtable_005DED90;  // proj::motion::Motion
struct Unk_main_struct_003C4E64;  // the script player
class Unk_main_vtable_005E0EF0 {
public:
    virtual ~Unk_main_vtable_005E0EF0();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    u8 unk_4[0x8];
    void *m_c;  // +0xc, classgrow: game access sites
    void *m_10;  // fieldinfer: +0x10, 5 fn (asm)
    u8 m_14;  // +0x14, classgrow: game access sites
    u8 unk_15[0x3];
    void *m_18;  // +0x18, classgrow: game access sites
    void *m_1c;  // +0x1c, classgrow: game access sites
    Unk_main_vtable_005DED90 *m_20;  // +0x20: the motion being played (0x004728E8 reads its frame and end frame)
    Unk_main_vtable_005DED90 *Get20() const;  // removed getter of m_20
    void *m_24;  // +0x24, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 *m_28;  // +0x28, classgrow: game access sites
    void *m_2c;  // +0x2c, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 *m_30;  // +0x30, classgrow: game access sites
    void *m_34;  // +0x34, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 *m_38;  // +0x38, classgrow: game access sites
    void *m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 m_44;  // typeinfer: +0x44, 1 fn
    u8 unk_45[0x3];
    void *m_48;  // fieldinfer: +0x48, 2 fn (asm)
    void *m_4c;  // typeinfer: +0x4c, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    void *m_50;  // fieldinfer: +0x50, 2 fn (asm)
    void *m_54;  // typeinfer: +0x54, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    void *m_58;  // fieldinfer: +0x58, 2 fn (asm)
    void *m_5c;  // typeinfer: +0x5c, 2 fn  // fieldinfer: was u32, 4 fn (asm)
    u32 m_60;  // typeinfer: +0x60, 1 fn
    u8 unk_64[0x18];
    u32 m_7c;  // typeinfer: +0x7c, 1 fn
    void *m_80;  // typeinfer: +0x80, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    f32 m_84;  // fieldinfer: +0x84, 1 fn (asm)
    f32 m_88;  // fieldinfer: +0x88, 1 fn (asm)
    f32 m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    f32 m_90;  // fieldinfer: +0x90, 1 fn (asm)
    f32 m_94;  // fieldinfer: +0x94, 1 fn (asm)
    f32 m_98;  // fieldinfer: +0x98, 1 fn (asm)
    f32 m_9c;  // fieldinfer: +0x9c, 1 fn (asm)
    f32 m_a0;  // fieldinfer: +0xa0, 1 fn (asm)
    f32 m_a4;  // fieldinfer: +0xa4, 1 fn (asm)
    f32 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
    f32 m_ac;  // fieldinfer: +0xac, 1 fn (asm)
    f32 m_b0;  // fieldinfer: +0xb0, 1 fn (asm)
    u32 m_b4;  // fieldinfer: +0xb4, 1 fn (asm)
    u32 m_b8;  // fieldinfer: +0xb8, 1 fn (asm)
    u32 m_bc;  // fieldinfer: +0xbc, 1 fn (asm)
    u32 m_c0;  // fieldinfer: +0xc0, 1 fn (asm)
    u32 m_c4;  // fieldinfer: +0xc4, 1 fn (asm)
    u32 m_c8;  // fieldinfer: +0xc8, 1 fn (asm)
    u32 m_cc;  // fieldinfer: +0xcc, 1 fn (asm)
    u32 m_d0;  // fieldinfer: +0xd0, 1 fn (asm)
    u32 m_d4;  // fieldinfer: +0xd4, 1 fn (asm)
    u32 m_d8;  // fieldinfer: +0xd8, 1 fn (asm)
    u32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    u32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u32 m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u32 m_ec;  // fieldinfer: +0xec, 1 fn (asm)
    u32 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    u8 unk_F4[0x10];
    u32 m_104;  // fieldinfer: +0x104, 1 fn (asm)
    u32 m_108;  // fieldinfer: +0x108, 1 fn (asm)
    u32 m_10c;  // fieldinfer: +0x10c, 1 fn (asm)
    u32 m_110;  // fieldinfer: +0x110, 1 fn (asm)
    u32 m_114;  // fieldinfer: +0x114, 1 fn (asm)
    u32 m_118;  // fieldinfer: +0x118, 1 fn (asm)
    u32 m_11c;  // fieldinfer: +0x11c, 1 fn (asm)
    u32 m_120;  // fieldinfer: +0x120, 1 fn (asm)
    u32 m_124;  // typeinfer: +0x124, 1 fn
    u8 unk_128[0x80];
    Unk_main_vtable_005E0348 *m_1a8;  // fieldinfer: +0x1a8, 1 fn (asm)  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005E0348 *m_1ac;  // fieldinfer: +0x1ac, 1 fn (asm)  // fieldinfer: was u32, 2 fn (asm)
    Unk_main_vtable_005E0348 *m_1b0;  // fieldinfer: +0x1b0, 1 fn (asm)  // fieldinfer: was u32, 2 fn (asm)
    u32 m_1b4;  // fieldinfer: +0x1b4, 1 fn (asm)
    Unk_main_vtable_005DDA20 *m_1b8;  // classgrow: game access sites: was void *
    void *m_1bc;  // fieldinfer: +0x1bc, 1 fn (asm)
    u32 m_1c0;  // fieldinfer: +0x1c0, 1 fn (asm)
    void *m_1c4;  // fieldinfer: +0x1c4, 1 fn (asm)
    void *m_1c8;  // fieldinfer: +0x1c8, 1 fn (asm)
    void *m_1cc;  // fieldinfer: +0x1cc, 1 fn (asm)
    Unk_main_ToggleIface *m_1d0;

    void * m_1d4;  // typeinfer: +0x1d4, 1 fn
    void *m_1d8;  // fieldinfer: +0x1d8, 1 fn (asm)
    Unk_main_ToggleIface *m_1dc;
    void *m_1e0;  // fieldinfer: +0x1e0, 1 fn (asm)
    void *m_1e4;  // fieldinfer: +0x1e4, 9 fn (asm)
    void *m_1e8;  // fieldinfer: +0x1e8, 3 fn (asm)
    void *m_1ec;  // fieldinfer: +0x1ec, 2 fn (asm)
    union {
    u32 m_1f0v[7];  // +0x1f0
    struct {
    u32 m_1f0;  // fieldinfer: +0x1f0, 1 fn (asm)
    u32 m_1f4;  // +0x1f4, classgrow: game access sites
    u32 m_1f8;  // +0x1f8, classgrow: game access sites
    u32 m_1fc;  // +0x1fc, classgrow: game access sites
    u32 m_200;  // fieldinfer: +0x200, 3 fn (asm)
    u32 m_204;  // +0x204, classgrow: game access sites
    u32 m_208;  // fieldinfer: +0x208, 1 fn (asm)
    };
    };
    Unk_main_Elem3A7FF0 m_20c[7];  // +0x20c, destroyed by the destructor
    Vec3 m_228;  // fieldinfer: +0x228, 6 fn (asm, moved as one)
    Vec3 m_234;  // +0x234, translation: copied as one vector (0x00485E9C)
    Vec3 m_240;  // +0x240, rotation: three float stores (0x00485E9C)
    Vec3 m_24c;  // +0x24c, scale
    union {
    u8 m_keyFlags[0x14];  // +0x258, one byte per entry of data_0058A8DC (0x00475940)
    struct {
    u32 m_258;  // fieldinfer: +0x258, 1 fn (asm)
    u32 m_25c;  // fieldinfer: +0x25c, 1 fn (asm)
    u32 m_260;  // fieldinfer: +0x260, 1 fn (asm)
    u32 m_264;  // fieldinfer: +0x264, 1 fn (asm)
    u32 m_268;  // fieldinfer: +0x268, 1 fn (asm)
    };
    };
    u8 m_26c;  // typeinfer: +0x26c, 1 fn
    u8 unk_26D[0x3];
    void *m_270;  // fieldinfer: +0x270, 2 fn (asm)
    f32 m_274;  // fieldinfer: +0x274, 1 fn (asm)
    f32 m_278;  // fieldinfer: +0x278, 1 fn (asm)
    u32 m_27c;  // fieldinfer: +0x27c, 1 fn (asm)
    f32 m_280;  // fieldinfer: +0x280, 1 fn (asm)
    f32 m_284;  // fieldinfer: +0x284, 1 fn (asm)
    f32 m_288;  // fieldinfer: +0x288, 1 fn (asm)
    f32 m_28c;  // fieldinfer: +0x28c, 1 fn (asm)
    u32 m_290;  // fieldinfer: +0x290, 1 fn (asm)
    f32 m_294;  // fieldinfer: +0x294, 1 fn (asm)
    f32 m_298;  // fieldinfer: +0x298, 2 fn (asm)
    f32 m_29c;  // fieldinfer: +0x29c, 2 fn (asm)
    f32 m_2a0;  // fieldinfer: +0x2a0, 2 fn (asm)
    f32 m_2a4;  // fieldinfer: +0x2a4, 1 fn (asm)
    f32 m_2a8;  // fieldinfer: +0x2a8, 1 fn (asm)
    u16 m_2ac;  // fieldinfer: +0x2ac, 1 fn (asm)
    u16 m_2ae;  // fieldinfer: +0x2ae, 1 fn (asm)
    u32 m_2b0;  // typeinfer: +0x2b0, 1 fn
    Unk_main_vtable_005DE1FC *m_2b4;  // fieldinfer: +0x2b4, 2 fn (asm)
    void *m_2b8;  // fieldinfer: +0x2b8, 1 fn (asm)
    void * m_2bc;  // typeinfer: +0x2bc, 1 fn
    u8 m_2c0;  // typeinfer: +0x2c0, 1 fn
    u8 unk_2C1[0x3];
    u32 m_2c4;  // +0x2c4, landlint_m2c owner fold
    u32 m_2c8;  // +0x2c8, landlint_m2c owner fold
    u32 m_2cc;  // +0x2cc, landlint_m2c owner fold
    u32 m_2d0;  // fieldinfer: +0x2d0, 1 fn (asm)
    f32 m_2d4;  // fieldinfer: +0x2d4, 1 fn (asm)
    f32 m_2d8;  // fieldinfer: +0x2d8, 1 fn (asm)
    f32 m_2dc;  // fieldinfer: +0x2dc, 1 fn (asm)
    s8 m_2e0;  // +0x2e0, landlint_m2c owner fold
    u8 unk_2E1[0x7];
    f32 m_2e8;  // +0x2e8, classgrow: game access sites
    u8 unk_2EC[0x4];
    f32 m_2f0;  // +0x2f0, landlint_m2c owner fold
    f32 m_2f4;  // fieldinfer: +0x2f4, 1 fn (asm)
    f32 m_2f8;  // fieldinfer: +0x2f8, 1 fn (asm)
    f32 m_2fc;  // fieldinfer: +0x2fc, 1 fn (asm)
    f32 m_300;  // fieldinfer: +0x300, 1 fn (asm)
    f32 m_304;  // fieldinfer: +0x304, 1 fn (asm)
    f32 m_308;  // fieldinfer: +0x308, 1 fn (asm)
    f32 m_30c;  // fieldinfer: +0x30c, 1 fn (asm)
    f32 m_310;  // fieldinfer: +0x310, 1 fn (asm)
    Vec4 m_314;  // fieldinfer: +0x314, 1 fn (asm, moved as one)
    u32 m_324;  // fieldinfer: +0x324, 1 fn (asm)
    void *m_328;  // fieldinfer: +0x328, 1 fn (asm)
    s8 m_32c;  // typeinfer: +0x32c, 1 fn
    u8 unk_32D[0x3];
    u32 m_330;  // typeinfer: +0x330, 1 fn
    u8 m_334;  // typeinfer: +0x334, 1 fn
    u8 m_335;  // fieldinfer: +0x335, 1 fn (asm)
    bool m_336;  // typeinfer: +0x336, 1 fn
    u8 m_337;  // typeinfer: +0x337, 1 fn
    u8 m_338;  // typeinfer: +0x338, 1 fn
    u8 m_339;  // typeinfer: +0x339, 4 fn
    u8 m_33a;  // typeinfer: +0x33a, 2 fn
    bool m_33b;  // +0x33b: read through the +0x300 base (0x004728E8)
    u8 m_33c;  // +0x33c, 1 fn
    u8 m_33d;  // typeinfer: +0x33d, 1 fn
    u8 m_33e;  // typeinfer: +0x33e, 2 fn
    u8 m_33f;  // typeinfer: +0x33f, 2 fn
    u8 m_340;  // typeinfer: +0x340, 2 fn
    bool m_341;  // +0x341: a motion is set (0x004728E8 loads it signed)
    u8 m_342;  // typeinfer: +0x342, 1 fn
    u8 m_343;  // +0x343, landlint_m2c owner fold
    s8 m_344;  // typeinfer: +0x344, 1 fn
    u8 m_345;  // +0x345, classgrow: game access sites
    s8 m_346;  // typeinfer: +0x346, 1 fn
    u8 m_347;  // typeinfer: +0x347, 2 fn
    f32 m_348;  // typeinfer: +0x348, 4 fn  // fieldinfer: was u32, 5 fn (asm)
    u32 m_34c;  // typeinfer: +0x34c, 1 fn
    bool m_350;  // +0x350: read through the +0x300 base (0x004728E8)
    u8 m_351;  // typeinfer: +0x351, 2 fn
    u8 m_352;  // typeinfer: +0x352, 2 fn
    u8 m_353;  // typeinfer: +0x353, 1 fn
    u8 m_354;  // typeinfer: +0x354, 1 fn
    u8 unk_355[0x7];
    union {
    Unk_004713FC_ParamData m_35c;
    struct {
    u8 unk_35c[0x8];
    u32 m_364;  // typeinfer: +0x364, 1 fn
    u8 unk_368[0x4];
    s8 m_36c;  // fieldinfer: +0x36c, 1 fn (asm)
    u8 m_36d;  // fieldinfer: +0x36d, 2 fn (asm)
    u8 unk_36E[0x6];
    u32 m_374;  // +0x374, classgrow: game access sites
    void *m_378;  // +0x378, classgrow: game access sites
    u32 m_37c;  // fieldinfer: +0x37c, 3 fn (asm)
    bool m_380;  // +0x380, classgrow: game access sites
    u8 unk_381[0x3];
    u32 m_384;  // fieldinfer: +0x384, 1 fn (asm)
    u8 m_388;  // +0x388, classgrow: game access sites
    u8 unk_389[0x7];
    u32 m_390;  // fieldinfer: +0x390, 1 fn (asm)
    u8 m_394;  // +0x394, classgrow: game access sites
    u8 unk_395[0x3];
    };
    };
    union {
    Unk_004713FC_ResourceData m_398v;  // +0x398
    struct {
    f32 m_398;  // fieldinfer: +0x398, 1 fn (asm)
    f32 m_39c;  // fieldinfer: +0x39c, 1 fn (asm)
    f32 m_3a0;  // fieldinfer: +0x3a0, 1 fn (asm)
    f32 m_3a4;  // fieldinfer: +0x3a4, 1 fn (asm)
    f32 m_3a8;  // fieldinfer: +0x3a8, 1 fn (asm)
    f32 m_3ac;  // fieldinfer: +0x3ac, 1 fn (asm)
    f32 m_3b0;  // fieldinfer: +0x3b0, 1 fn (asm)
    f32 m_3b4;  // fieldinfer: +0x3b4, 1 fn (asm)
    f32 m_3b8;  // fieldinfer: +0x3b8, 1 fn (asm)
    f32 m_3bc;  // fieldinfer: +0x3bc, 1 fn (asm)
    f32 m_3c0;  // fieldinfer: +0x3c0, 1 fn (asm)
    f32 m_3c4;  // fieldinfer: +0x3c4, 1 fn (asm)
    f32 m_3c8;  // fieldinfer: +0x3c8, 1 fn (asm)
    f32 m_3cc;  // fieldinfer: +0x3cc, 1 fn (asm)
    f32 m_3d0;  // fieldinfer: +0x3d0, 1 fn (asm)
    };
    };
    u8 m_3d4;  // fieldinfer: +0x3d4, 1 fn (asm)
    u8 unk_3D5[0x3];
    u32 m_3d8;  // typeinfer: +0x3d8, 1 fn
    u32 m_3dc;  // typeinfer: +0x3dc, 1 fn
    u32 m_3e0;  // +0x3e0, classgrow: game access sites
    u8 unk_3E4[0x4];
    u32 m_3e8;  // +0x3e8, classgrow: game access sites
    f32 m_3ec;  // +0x3ec, classgrow: game access sites
    f32 m_3f0;  // typeinfer: +0x3f0, 1 fn
    u8 m_3f4;  // fieldinfer: +0x3f4, 1 fn (asm)
    u8 m_3f5;  // fieldinfer: +0x3f5, 5 fn (asm)
    u8 unk_3F6[0x2];
    u32 m_3f8;  // +0x3f8, classgrow: game access sites
    u32 m_3fc;  // +0x3fc, classgrow: game access sites
    u32 m_400;  // +0x400, classgrow: game access sites
    u32 m_404;  // +0x404, classgrow: game access sites
    u32 m_408;  // +0x408, classgrow: game access sites
    u32 m_40c;  // +0x40c, classgrow: game access sites
    u32 m_410;  // +0x410, classgrow: game access sites
    u32 m_414;  // +0x414, classgrow: game access sites
    u32 m_418;  // +0x418, classgrow: game access sites
    u8 unk_41C[0x4];
    u8 m_420;  // typeinfer: +0x420, 2 fn
    u8 unk_421[0x3];
    u8 *m_424;  // +0x424, classgrow: game access sites
    Unk_main_struct_003C4E64 *m_428;  // +0x428: the script that runs along the motion (0x004728E8)
    u32 m_42c;  // +0x42c, 1 fn
    u32 m_430;  // +0x430, 1 fn
    u8 m_434;  // typeinfer: +0x434, 1 fn
    u8 unk_435[0x3];
    u32 m_438;  // +0x438, classgrow: game access sites
    u32 m_43c;  // +0x43c, classgrow: game access sites
    Unk_main_ToggleIface *m_440[2];
    void * m_448;  // typeinfer: +0x448, 2 fn
    u8 m_44c;  // typeinfer: +0x44c, 1 fn
    u8 m_44d;  // +0x44d, classgrow: game access sites
    u8 m_44e;  // typeinfer: +0x44e, 1 fn
};

// 32-bit layout: at least 0x434 bytes (highest member seen); allocation sites disagree or are absent
#endif
