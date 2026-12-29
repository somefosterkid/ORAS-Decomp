#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTWALKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTWALKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartWalks.cpp: the declarations of that file; names are guesses
#include "types.h"

// Steps of a character that goes to its part of the map, and a command that opens a map.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Flags140_FieldPartWalks;
struct Unk_DllField_JCtx;

extern "C" {
void* f_DllField_00000278(u32 a0);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_00000BE8(void* a0);
u8 f_DllField_00000C30(void* a0);
void f_DllField_00000DC0(void* a0, void* a1);
Unk_DllField_JCtx* f_DllField_00001048();
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
f32 f_DllField_000013F8(void* a0);
void f_DllField_00001A90(void* a0, void* a1);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00002940(void* a0);
void f_DllField_00002B80(void* a0, u32 a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9);
bool f_DllField_00003620(void* a0, void* a1, void* a2);
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void* f_DllField_00003FC8(void* a0, void* a1, void* a2, u32 a3, f32 a4, f32 a5, f32 a6, u32 a7);
bool f_DllField_00004E08(void* a0, void* a1, void* a2, u32 a3);
Unk_DllField_Flags140_FieldPartWalks* f_DllField_0008AED4(void* a0, u32 a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
void f_DllField_00090314(void* a0, void* a1, void* a2);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_DllField_StepI {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[0x2C];
};

struct Unk_DllField_Flags140_FieldPartWalks {
    u8 pad_0[0x140];
    u32 unk_140;
};

struct Unk_DllField_J36C0_FieldPartWalks {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_DllField_JPart {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_JHold {
    u8 pad_0[0x10C];
    Unk_DllField_JPart* unk_10C;
};

struct Unk_AtA5320 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_JHold* unk_34;
};

struct Unk_AtA50BCe_FieldPartWalks {
    u8 pad_0[8];
    Unk_DllField_J36C0_FieldPartWalks* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
    u8 unk_30;
    u8 pad_31[0x1F];
    s16 unk_50;
};

struct Unk_AtA51E0 {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u8 pad_10[0x24];
    Unk_DllField_JHold* unk_34;
    u8 pad_38[0xBE];
    u8 unk_F6;
};

struct Unk_DllField_JF0 {
    u8 pad_0[0xF0];
    u16 unk_F0;
};

struct Unk_DllField_JLevel {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_JF0* unk_48;
};

struct Unk_DllField_JCtx {
    u8 pad_0[0xC];
    Unk_DllField_JLevel* unk_C;
};

#endif
