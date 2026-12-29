#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDTURNMODEL_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDTURNMODEL_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldTurnModel.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Turns a model toward an actor.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Map7C_FieldTurnModel;
struct Unk_DllField_Place38_FieldTurnModel;
struct Unk_DllField_Tile;
struct Unk_DllField_Key16_FieldTurnModel;
struct Unk_DllField_Pair_FieldTurnModel;
struct Unk_DllField_Row20f;
struct Unk_DllField_KeyC_FieldTurnModel;
struct Unk_DllField_Load28_FieldTurnModel;
struct Unk_DllField_Data5278_FieldTurnModel;
struct Unk_DllField_Pane28_FieldTurnModel;
struct Unk_DllField_Row24f_FieldTurnModel;
struct Unk_DllField_Row18f_FieldTurnModel;
struct Unk_DllField_Obj4230;
struct Unk_DllField_HasB4_FieldTurnModel;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u16* sub_main_0011FBB8(void* a0, u32 a1);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B40(void* a0);
void f_DllField_00000D08(void* a0, Unk_DllField_Place38_FieldTurnModel* a1);
u32 f_DllField_00002480(void* a0);
Unk_DllField_Obj4230* f_DllField_00004230(void* a0);
void f_DllField_000042A8(void* a0, u32 a1, u32 a2);
void f_DllField_000042B0(void* a0, const Vec3* a1, const Vec3* a2);
void f_DllField_000042B8(void* a0, f32 a1);
void f_DllField_0008345C(Unk_DllField_Place38_FieldTurnModel* a0, f32* a1, f32* a2);
void f_DllField_00090314(Unk_DllField_Place38_FieldTurnModel* a0, void* a1, Unk_DllField_Map7C_FieldTurnModel* a2);
}

extern const Unk_DllField_Row24f_FieldTurnModel data_DllField_000F9630[];
extern const s32 data_DllField_000F36E0[][2][2];
extern const Unk_DllField_Row18f_FieldTurnModel data_DllField_000FCF8C;
extern const u32 data_DllField_000FAB38[4];
extern const s32 data_DllField_000F3760[5];

struct Unk_DllField_Map7C_FieldTurnModel {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_Place38_FieldTurnModel {
    u32 unk_0[14];
};

struct Unk_DllField_Tile {
    u16 unk_0;
    u8 pad_2[0x2];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_DllField_Key16_FieldTurnModel {
    u32 unk_0;
    unsigned long long unk_8;
};

struct Unk_DllField_Pair_FieldTurnModel {
    u32 unk_0;
    f32 unk_4;
};

struct Unk_DllField_Row20f {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};

struct Unk_DllField_KeyC_FieldTurnModel {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_DllField_Load28_FieldTurnModel {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    u32 unk_24;

    Unk_DllField_Load28_FieldTurnModel() : unk_0(16), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_DllField_Data5278_FieldTurnModel {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_DllField_Pane28_FieldTurnModel {
    u8 pad_0[0x28];
    Vec3 unk_28;
    u8 pad_34[0x83];
    u8 unk_B7;
};


struct Unk_DllField_Row24f_FieldTurnModel {
    u32 unk_0;
    f32 unk_4;
    f32 unk_8;
    u32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u32 unk_18;
    f32 unk_1C;
    u32 unk_20;
};

struct Unk_DllField_Row18f_FieldTurnModel {
    f32 unk_0;
    u8 pad_4[0x10];
    s32 unk_14;
};

struct Unk_DllField_Obj4230 {
    u8 pad_0[0x88];
    Vec3 unk_88;
    u8 pad_94[0x8];
    void* unk_9C;
};

struct Unk_DllField_G0 {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x20];
    void* unk_24;
};

struct Unk_DllField_G1C {
    u8 pad_0[0x1C];
    Unk_DllField_G0* unk_1C;
};

struct Unk_DllField_HasCc {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At7CD68 {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x14];
    Unk_DllField_HasCc* unk_18;
    u8 pad_1C[0x4];
    Unk_DllField_Map7C_FieldTurnModel* unk_20;
    u8 pad_24[0x8];
    Unk_DllField_G1C* unk_2C;
};

struct Unk_DllField_In4C_FieldTurnModel {
    u8 pad_0[0x30];
    u32 unk_30;
    u8 pad_34[0x18];
    f32 unk_4C;
};

struct Unk_DllField_HasB4_FieldTurnModel {
    u8 pad_0[0x30];
    f32 unk_30[7];
    f32 unk_4C;
    u8 pad_50[0x64];
    Unk_DllField_In4C_FieldTurnModel* unk_B4;
};

#endif
