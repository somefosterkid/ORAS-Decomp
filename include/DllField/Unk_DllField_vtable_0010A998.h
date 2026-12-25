// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010A998_H

#include "types.h"
#include "DllField/Unk_DllField_PmnGameData.h"
#include "DllField/Unk_DllField_vtable_0010A9DC.h"
struct Unk_DllField_vtable_0010A998_4;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010A998_Poly {
    virtual ~Unk_DllField_vtable_0010A998_Poly();
};

class Unk_DllField_vtable_0010A954;
class Unk_DllField_this_000D634C;
class Unk_DllField_vtable_0010A8CC;
class Unk_DllField_vtable_0010A910;

struct FieldAnimTarget;
class Unk_main_vtable_005DE89C;
class Unk_main_vtable_005DE3BC;
struct Unk_main_00407A74;

// what FM_Base +0x8 points to
struct Unk_DllField_vtable_0010A998_8 {
    u8 unk_0[0x14];
    Unk_DllField_GameManager_000B06B4 *m_14;
};

// ...::FM_Base, the first base (+0x0 .. +0xdc); its destructor does nothing
class Unk_DllField_vtable_0010A998_Base {
public:
    Unk_DllField_vtable_0010A998_Base(Unk_DllField_vtable_0010A998_4 *context, Unk_DllField_vtable_0010A998_8 *a2, void *a3);  // DllField:0x00071524
    virtual ~Unk_DllField_vtable_0010A998_Base() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    Unk_DllField_vtable_0010A998_4 *m_4;  // fieldinfer: +0x4, 20 fn (asm)
    Unk_DllField_vtable_0010A998_8 *m_8;  // +0x8, second argument of the constructor
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    u8 unk_14[0x6];
    u16 m_1a;  // fieldinfer: +0x1a, 1 fn (asm)
    u8 unk_1C[0x7c];
    void *m_98;  // fieldinfer: +0x98, 40 fn (asm)
    u8 unk_9C[0x4];
    FieldAnimTarget *m_a0;  // +0xa0, layout 1 (0x00001300, 0x000016F0, 0x00001260)
    u8 unk_A4[0x4];
    FieldAnimTarget *m_a8;  // +0xa8, layout 2 (0x000A82B4)
    u8 unk_AC[0x4];
    u32 m_b0;  // fieldinfer: +0xb0, 1 fn (asm)
    u8 unk_B4[0xc];
    Unk_DllField_vtable_0010A998_Poly *m_c0;  // +0xc0, 4 fn, slots called 0x4
    void *m_c4;  // +0xc4, message data (0x000002B8 in 0x000A82B4)
    u32 m_c8;  // fieldinfer: +0xc8, 2 fn (asm)
    u8 unk_CC[0x4];
    void *m_d0;  // +0xd0, the word set (0x00002BE0, 0x00003E18 in 0x000AA880)
    Unk_main_vtable_005DE3BC *m_d4;  // +0xd4, third argument of the constructor, text buffer to expand into (0x000AA880)
    u8 unk_D8[0x4];
};

// what FM_Pmn +0xe8 points to (DllField:0x000AF910 clears +0x65 of its +0x1d4)
struct Unk_DllField_vtable_0010A998_E8 {
    struct Sub1D4 {
        u8 unk_0[0x65];
        u8 m_65;
    };
    u8 unk_0[0xf0];
    u16 m_f0;  // copied by the constructor
    u8 unk_f2[0xe2];
    Sub1D4 *m_1d4;
};
// module DllField; vtable of 6 slots
// RTTI: ...::FM_Pmn
//   base ...::FM_Base at +0x0 (Unk_DllField_vtable_0010B06C)
//   base ...::PMN_UiListener at +0xdc
//   base ...::PMN_UiRequest at +0xe0
//   base ...::TvNaviListener at +0xe4
// secondary vptr at +0xdc (vtable DllField:0010A9A0, 1 slots)
// secondary vptr at +0xe0 (vtable DllField:0010A9AC, 1 slots)
// secondary vptr at +0xe4 (vtable DllField:0010A9B8, 1 slots)
class Unk_DllField_vtable_0010A998 : public Unk_DllField_vtable_0010A998_Base, public Unk_DllField_PMN_UiListener,
                                     public Unk_DllField_PMN_UiRequest, public Unk_DllField_TvNaviListener {
public:
    Unk_DllField_vtable_0010A998(Unk_DllField_vtable_0010A998_4 *context, void *a2, Unk_DllField_vtable_0010A998_E8 *a3, void *a4,
                                 Unk_DllField_vtable_0010A998_8 *a5, void *a6, Unk_DllField_PlayMenuListener_000B06B4 *a7);  // DllField:0x000B0C44
    virtual ~Unk_DllField_vtable_0010A998();  // slots 0,1
    Unk_DllField_vtable_0010A998_E8 *m_e8;  // +0xe8
    void *m_ec;  // +0xec, constructor argument
    u16 m_f0;  // +0xf0, classgrow: game access sites
    u8 unk_F2[0x2];
    void *m_f4;  // +0xf4, 0x0010E080(m_fc) (constructor)
    u8 m_f8;  // +0xf8, classgrow: game access sites
    u8 m_f9;  // fieldinfer: +0xf9, 1 fn (asm)
    u8 unk_FA[0x2];
    Unk_DllField_GameManager_000B06B4 *m_fc;  // +0xfc, game manager (constructor)
    Unk_DllField_GameData_000B06B4 *m_100;  // +0x100, game data (constructor)
    void *m_104;  // +0x104, owner of the search levels (0x004EBB0C(owner, id) -> level, 0x004EB490)
    void *m_108;  // +0x108, save data +0x16ab8 (constructor)
    void *m_10c;  // +0x10c, 1 fn  // fieldinfer: was u32, 10 fn (asm)
    Unk_main_00407A74 *m_110;  // +0x110, encounter state (its accessors 0x00407C38 .. 0x00407ED0)
    void *m_114;  // fieldinfer: +0x114, 2 fn (asm)
    u16 m_118;  // +0x118, classgrow: game access sites
    u16 m_11a;  // fieldinfer: +0x11a, 1 fn (asm)
    u32 m_11c;  // +0x11c, classgrow: game access sites
    u32 m_120;  // fieldinfer: +0x120, 6 fn (asm)
    u32 m_124;  // +0x124, classgrow: game access sites
    u32 m_128;
    u32 m_12c;  // +0x12c, 0 (constructor)
    u8 m_130;  // +0x130, 1 (constructor)
    Unk_DllField_vtable_0010A954 *m_134;  // +0x134, PMN_ZukanNavi (created by DllField:0x000B06B4)
    Unk_DllField_vtable_0010A8CC *m_138;  // +0x138, 1 fn  // fieldinfer: was u32, 6 fn (asm)
    void *m_13c;  // +0x13c, third navi (vtable 0010A878, created by DllField:0x000B06B4)
    Unk_DllField_vtable_0010A910 *m_140;  // +0x140, PMN_PlayNavi (created by DllField:0x000B06B4)
    u8 m_144;  // +0x144, 0 (constructor); every navi copies it
    Unk_DllField_vtable_0010A9DC m_148;  // +0x148 .. +0x18c, PMN_Ui
    u32 m_18c;  // fieldinfer: +0x18c, 1 fn (asm)
    u32 m_190;  // fieldinfer: +0x190, 1 fn (asm)
    void *m_194;  // +0x194, classgrow: game access sites
    u32 m_198;  // fieldinfer: +0x198, 1 fn (asm)
    u32 m_19c;  // fieldinfer: +0x19c, 1 fn (asm)
    u8 m_1a0;  // fieldinfer: +0x1a0, 2 fn (asm)
    u8 unk_1A1[0xb];
    u32 m_1ac;  // +0x1ac, 0 (constructor)
    u8 m_1b0;  // +0x1b0, classgrow: game access sites
    u8 unk_1B1[0x3];
    u32 m_1b4;  // +0x1b4, 1 fn
    u8 m_1b8;  // +0x1b8, classgrow: game access sites
    u8 m_1b9;  // fieldinfer: +0x1b9, 1 fn (asm)
    u8 unk_1BA[0x2];
    u32 m_1bc;  // +0x1bc, step (3 after DllField:0x000AF910)
    u16 m_1c0;  // +0x1c0, classgrow: game access sites
    u16 m_1c2;  // fieldinfer: +0x1c2, 2 fn (asm)
    u8 m_1c4;  // +0x1c4, classgrow: game access sites
    u8 unk_1C5[0x3];
    u32 m_1c8;  // fieldinfer: +0x1c8, 6 fn (asm)
    u32 m_1cc;  // fieldinfer: +0x1cc, 5 fn (asm)
    u16 m_1d0;  // fieldinfer: +0x1d0, 2 fn (asm)
    u16 m_1d2;  // fieldinfer: +0x1d2, 2 fn (asm)
    u32 m_1d4;  // fieldinfer: +0x1d4, 3 fn (asm)
    u32 m_1d8;  // fieldinfer: +0x1d8, 1 fn (asm)
    u32 m_1dc;  // fieldinfer: +0x1dc, 1 fn (asm)
    u8 unk_1E0[0x8];
    u32 m_1e8;  // fieldinfer: +0x1e8, 1 fn (asm)
    u8 unk_1EC[0x14];
    s32 m_200;  // +0x200, -1 (constructor)
    u8 m_204;  // fieldinfer: +0x204, 1 fn (asm)
    u8 m_205;  // fieldinfer: +0x205, 1 fn (asm)
    s8 m_206;  // fieldinfer: +0x206, 1 fn (asm)
    u8 m_207;  // fieldinfer: +0x207, 1 fn (asm)
    void *m_208;  // +0x208, 0x20-byte object made by the constructor (0x001EF224)
    u8 unk_20C[0x2];
    u16 m_20e;  // fieldinfer: +0x20e, 1 fn (asm)
    u8 unk_210[0x28];
    u32 m_238;  // fieldinfer: +0x238, 1 fn (asm)
    u8 unk_23C[0x18];
    u32 m_254;  // fieldinfer: +0x254, 1 fn (asm)
    u8 unk_258[0x8];
    void *m_260;  // fieldinfer: +0x260, 4 fn (asm)
    u32 m_264;  // fieldinfer: +0x264, 1 fn (asm)
    u8 m_268;  // fieldinfer: +0x268, 1 fn (asm)
    u8 unk_269[0xb];
    u32 m_274;  // fieldinfer: +0x274, 1 fn (asm)
    u32 m_278;  // fieldinfer: +0x278, 1 fn (asm)
    u8 m_27c;  // fieldinfer: +0x27c, 3 fn (asm)
    u8 unk_27D[0xf];
    u8 m_28c;  // fieldinfer: +0x28c, 1 fn (asm)
    u8 unk_28D[0x3];
    u32 m_290;  // fieldinfer: +0x290, 2 fn (asm)
    s8 m_294;  // fieldinfer: +0x294, 1 fn (asm)
    u8 unk_295[0x3];
    u32 m_298;  // fieldinfer: +0x298, 1 fn (asm)
    u32 m_29c;  // fieldinfer: +0x29c, 1 fn (asm)
    u32 m_2a0;  // fieldinfer: +0x2a0, 1 fn (asm)
    u32 m_2a4;  // fieldinfer: +0x2a4, 2 fn (draft)
    u8 m_2a8;  // fieldinfer: +0x2a8, 1 fn (asm)
    u8 unk_2A9[0x17];
    u8 m_2c0;  // fieldinfer: +0x2c0, 2 fn (asm)
    u8 m_2c1;  // fieldinfer: +0x2c1, 1 fn (asm)
    u8 unk_2C2[0xa];
    u16 m_2cc;  // fieldinfer: +0x2cc, 2 fn (asm)
    u16 m_2ce;  // fieldinfer: +0x2ce, 1 fn (asm)
    u8 unk_2D0[0x4];
    f32 m_2d4;  // fieldinfer: +0x2d4, 2 fn (asm)
    f32 m_2d8;  // fieldinfer: +0x2d8, 2 fn (asm)
    u8 unk_2DC[0x4];
    f32 m_2e0;  // fieldinfer: +0x2e0, 2 fn (asm)
    f32 m_2e4;  // fieldinfer: +0x2e4, 2 fn (asm)
    u8 unk_2E8[0x4];
    f32 m_2ec;  // fieldinfer: +0x2ec, 2 fn (asm)
    f32 m_2f0;  // fieldinfer: +0x2f0, 2 fn (asm)
    u8 unk_2F4[0x50];
    u32 m_344;  // fieldinfer: +0x344, 1 fn (asm)
    u8 unk_348[0x1c];
    u32 m_364;  // fieldinfer: +0x364, 1 fn (asm)
    u8 unk_368[0x14];
    u8 m_37c;  // fieldinfer: +0x37c, 1 fn (asm)
    u8 unk_37D[0x7];
    u32 m_384;  // fieldinfer: +0x384, 1 fn (asm)
    u32 m_388;  // fieldinfer: +0x388, 1 fn (asm)
    u8 unk_38C[0x1c];
    u8 m_3a8;  // fieldinfer: +0x3a8, 1 fn (asm)
    u8 unk_3A9[0x12b];
    u8 m_4d4;  // fieldinfer: +0x4d4, 1 fn (asm)
    u8 unk_4D5[0x3f];
    u32 m_514;  // fieldinfer: +0x514, 1 fn (asm)
    u8 unk_518[0x1];
    u8 m_519;  // fieldinfer: +0x519, 1 fn (asm)
    u8 unk_51A[0x2];
    u32 m_51c;  // fieldinfer: +0x51c, 1 fn (asm)
    u8 m_520;  // +0x520, 1 fn
    u8 unk_521[0x3];
    u32 m_524;  // fieldinfer: +0x524, 2 fn (asm)
    Unk_DllField_PlayMenuListener_000B06B4 *m_528;  // +0x528, constructor argument
};

// allocated with size 0x52c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllField_vtable_0010A998_size_check[(sizeof(Unk_DllField_vtable_0010A998) == 0x52c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
