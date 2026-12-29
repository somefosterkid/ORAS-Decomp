#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGETURNS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPAGETURNS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageTurns.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"
#include "DllField/upstream/FieldPageTurns.h"

// Steps that answer once a frame: a page's keys and wait, a walk along a way, and a pose at the edge of the ground.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_MTurn;
struct Unk_DllField_BagParam;
struct Unk_DllField_MGlobQ;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000728(void* a0);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BE8(void* a0);
u32 f_DllField_00000C30(void* a0);
u32 f_DllField_00000D90(void* a0);
void f_DllField_00000DC0(void* a0, void* a1);
u32 f_DllField_00000DE0(void* a0, u32 a1);
bool f_DllField_00000DF8(void* a0, u32 a1, u32 a2);
bool f_DllField_00001358(void* a0, const Unk_DllField_BagParam* a1);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001988(void* a0, void* a1, u32 a2, u32 a3);
bool f_DllField_00001990(void* a0, void* a1);
void f_DllField_00001998(void* a0, u32 a1);
void f_DllField_000019A0(void* a0, u32 a1, u32 a2);
void f_DllField_000019A8(void* a0, u32 a1);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
u32 f_DllField_00002238(void* a0);
u32 f_DllField_00002340(void* a0);
u32 f_DllField_00002348(void* a0);
void f_DllField_00002360(void* a0, u32 a1);
u32 f_DllField_00003928(void* a0);
u32 f_DllField_00003930(void* a0);
void f_DllField_00003938(void* a0, u32 a1);
void f_DllField_00003940(void* a0, u32 a1);
bool f_DllField_00003BD8(void* a0, u32 a1);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
bool f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
u32 f_DllField_00040F3C(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_0006A9EC(void* a0);
u8 f_DllField_0006B030(void* a0);
void f_DllField_0006B1C8(void* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_0006C4E4(void* a0, u32 a1, u32 a2, u8 a3);
void f_DllField_0006C5AC(void* a0);
void f_DllField_0006C6AC(void* a0);
bool f_DllField_0006C9AC(void* a0);
void f_DllField_0006CF10(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006D650(void* a0, u32 a1);
void f_DllField_00070A80(void* a0, u32 a1, u32 a2);
void f_DllField_00088FF4(void* a0, f32 a1);
void f_DllField_0008A7D8(void* a0, u32* a1, u32* a2);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
void f_DllField_000B2540(void* a0);
bool f_DllField_000CBC20(void* a0);
}

extern const u32 data_DllField_000F3318[8][8];
extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000F3F88[];

extern "C" void* memset(void*, int, unsigned int);

struct Unk_DllField_MIn1 {
    Unk_SaveBlock* unk_0;
};

struct Unk_DllField_MIn2 {
    u8 pad_0[0x1C];
    Unk_DllField_MIn1* unk_1C;
};

struct Unk_DllField_MIn3 {
    u8 pad_0[0x60];
    Unk_DllField_MIn2* unk_60;
};

struct Unk_DllField_TurnScene {
    u8 pad_0[0xE0];
    u8 m_E0[4];
};

struct Unk_AtCEB70 {
    u8 pad_0[0x1C];
    Unk_DllField_MIn3* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_TurnScene* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    u8 pad_78[4];
    void* unk_7C;
    u8 unk_80;
    u8 pad_81[0x1B];
    u8 unk_9C;
    u8 pad_9D[3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[6];
    u8 unk_C2;
    u8 pad_C3[9];
    u8 unk_CC;
    u8 unk_CD;
    u8 pad_CE[2];
    u32 unk_D0;
    u8 pad_D4[0x44];
    u8 unk_118;
};

struct Unk_DllField_MHas18 {
    u8 pad_0[0x18];
    Unk_DllField_MBody* unk_18;
};

struct Unk_DllField_MPerson {
    u8 pad_0[0x8B4];
    Unk_DllField_MHas18* unk_8B4;
};

struct Unk_DllField_MWay {
    u8 unk_0;
    u32 unk_4;
    s8 unk_8;
};

struct Unk_At66C70 {
    Unk_DllField_MPerson* unk_0;
    u8 pad_4[8];
    Unk_DllField_MWay unk_C;
};

static bool SetM(Unk_AtCEB70* a0, u32 kind) {
    return f_DllField_00003BD8(a0->unk_1C->unk_60->unk_1C->unk_0->m_3418, kind);
}

#endif
