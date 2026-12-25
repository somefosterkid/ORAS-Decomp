#ifndef DLLBACKGROUND_BACKGROUND_H
#define DLLBACKGROUND_BACKGROUND_H

#include "types.h"
#include "Unk_Deletable.h"
#include "Vec3.h"
#include "Unk_Time64.h"
#include "DllBackGround/BackGroundView.h"

// Names guessed; only offsets are from the binary. Generated field list: see mkhdr.py (not committed).
struct BGHelper : Unk_Deletable {
    virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 a); virtual void v17(); virtual void v18(s32 a); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 v23(const char *name); // +0x5C index of a node
    virtual void v24(); virtual bool v25(s32 i, Mtx34 *out); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual f32 GetValD0(s32 i); // +0xD0
    virtual void SetD4(s32 i, f32 v); // +0xD4
     virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57();
    virtual f32 GetValE8(s32 i); // +0xE8
};

// a polymorphic child (names guessed; slots 7 and 18 take the signed flag)
struct BGUnit : Unk_Deletable {
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(s8 a); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(s8 a);
};

struct BGEntry {
    u8 m_kind;
    u8 m_pad01[3];
    BGUnit *m_a; // +0x04
    Unk_Deletable *m_b; // +0x08
    s32 m_c; // +0x0C frames left
    Vec3 m_pos; // +0x10
    Vec3 m_rot; // +0x1C
    Vec3 m_scale; // +0x28
    Vec3 m_scaleStep; // +0x34
    Vec3 m_rotStep; // +0x40
    Vec3 m_vel; // +0x4C
};

struct BGSub {
    u8 m_flag[2]; // +0x00 per-slot state
    u8 m_pad02[2];
    f32 m_f[2]; // +0x04
    Vec3 m_ref; // +0x0C the point the object is shown around
    u8 m_18; // +0x18
    s8 m_19; // +0x19
    u8 m_pad1A[2];
};

struct BGVec8 {
    f32 v[6];
    f32 v6; // +0x18
    u32 m_idx; // +0x1C of the vector, 0x138 in the object
};

struct Unk_Rec28_Source;

struct BGResOwner {
    u32 m_0;
    Unk_Rec28_Source *m_4; // +0x04
};

struct BackGround {
    virtual ~BackGround();
    s32 m_04; // +0x04 a handle, handed to file requests
    struct BGResOwner *m_08; // +0x08
    struct BGResOwner *m_0c; // +0x0C
    void *m_10; // +0x10
    u8 m_pad14[4];
    void *m_18; // +0x18
    u32 m_1c; // +0x1C
    void *m_20; // +0x20
    u8 m_pad24[4];
    void *m_28; // +0x28 a slot released through its address
    Unk_Deletable *m_2c; // +0x2C
    BGHelper *m_30; // +0x30
    Unk_Deletable *m_34[4]; // +0x34
    Unk_Deletable *m_44[4]; // +0x44
    Unk_Deletable *m_54; // +0x54
    BGHelper *m_58; // +0x58
    Unk_Deletable *m_5c; // +0x5C
    BGHelper *m_60; // +0x60
    void *m_64; // +0x64 a slot released through its address
    Unk_Deletable *m_68; // +0x68
    BGHelper *m_6c; // +0x6C
    Unk_Deletable *m_70[4]; // +0x70
    Unk_Deletable *m_80[4]; // +0x80
    BGLayer *m_90; // +0x90
    Unk_Deletable *m_94[2]; // +0x94
    Unk_Deletable *m_9c[2]; // +0x9C
    Unk_Deletable *m_a4; // +0xA4
    Unk_Deletable *m_a8; // +0xA8
    u8 m_ac; // +0xAC positions changed
    u8 m_ad; // +0xAD
    u8 m_padAE[2];
    Vec3 m_b0; // +0xB0
    Vec3 m_bc; // +0xBC position
    u8 m_padC8[12];
    u8 m_d4; // +0xD4
    u8 m_d5; // +0xD5
    u8 m_d6; // +0xD6
    s8 m_d7; // +0xD7
    s8 m_d8; // +0xD8
    u8 m_d9; // +0xD9
    u8 m_da; // +0xDA
    u8 m_padDB[1];
    void *m_dc; // +0xDC
    void *m_e0; // +0xE0
    void *m_e4; // +0xE4
    BGCamInfo *m_e8; // +0xE8
    void *m_ec; // +0xEC
    u8 m_padF0[4];
    u32 m_f4; // +0xF4
    void *m_f8; // +0xF8
    void *m_fc; // +0xFC
    void *m_100; // +0x100
    void *m_104; // +0x104
    u8 m_108; // +0x108
    u8 m_109; // +0x109
    u8 m_pad10A[2];
    f32 m_10c; // +0x10C
    Unk_Time64 m_110; // +0x110
    bool m_118; // +0x118
    bool m_119; // +0x119
    u8 m_11a; // +0x11A
    u8 m_pad11B[1];
    BGVec8 m_11c; // +0x11C
    s32 m_13c; // +0x13C state
    u8 m_140; // +0x140
    u8 m_141; // +0x141
    u8 m_pad142[2];
    void *m_144[3]; // +0x144
    Unk_Deletable *m_150; // +0x150
    Unk_Deletable *m_154; // +0x154
    BGEntry *m_158; // +0x158
    s32 m_15c; // +0x15C index
    s32 m_160; // +0x160 frames since the last emission
    Unk_Deletable *m_164[3]; // +0x164
    BGUnit *m_170[3]; // +0x170
    u8 m_17c; // +0x17C
    u8 m_17d; // +0x17D
    u8 m_pad17E[2];
    s32 m_180[2][16]; // +0x180
    BGSub m_200; // +0x200
    s32 m_21c; // +0x21C
    u32 m_220[6]; // +0x220
    void *m_238[6]; // +0x238 heap blocks
    bool m_250; // +0x250
    bool m_251; // +0x251
    u8 m_pad252[2];
    u32 m_254; // +0x254 load state
    u8 m_258; // +0x258
    u8 m_pad259[11];
    u8 m_264; // +0x264
    u8 m_pad265[3];
    u32 m_268; // +0x268

    void SetVec(const BGVec8 *p);
    void f_000006AC(u32 a);
    void f_00001E24(u32 a);
    void f_00000660(u32 a, u32 b);
    void f_000006E4();
    void f_00001E60();
    void f_00001B08(u32 a);
    void f_000005F8(u32 a);
    u32 f_00000F80();
    u32 f_00001854();
    void f_00000FE8(u32 a);
    void f_00001630(f32 v);
    void f_0000434C();
    void f_00002370();
    void f_000016C4();
    void f_00001BAC(s8 v);
    void f_0000072C(u32 a);
    void f_000008F4();
    void f_00001074(u32 a);
    void f_000022B8();
    s32 f_000024A8(u32 a, u32 b);
    void f_00001EAC();
    void f_000004F4(s32 a);
    void f_00000834();
    void SetD4One(s32 i);
    void SetD9();
    void f_00001C7C();
    void f_00003674(s32 all);
};

#endif
