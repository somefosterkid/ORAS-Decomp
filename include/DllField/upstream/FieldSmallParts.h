#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSMALLPARTS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSMALLPARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSmallParts.cpp: the declarations of that file; names are guesses
#include "types.h"

// Small steps, getters and script commands of the field: states set, parts asked, players stopped. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Script;

class Unk_DllField_Freed_FieldSmallParts {
public:
    virtual ~Unk_DllField_Freed_FieldSmallParts();
    void operator delete(void*);
};

struct Unk_DllField_Vec_FieldSmallParts {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Words3 {
    u32 unk_0[3];
};

class Unk_DllField_V10 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C();
    virtual void vf10(void* a1);
};

class Unk_DllField_V24 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1, u32 a2);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
};

class Unk_DllField_V48 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 a1);
    virtual void vf44(u32 a1, u32 a2);
    virtual void vf48(u32 a1);
};

class Unk_DllField_VF4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1);
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual bool vfF4(u32 a1);
};

struct Unk_DllField_Holder0_FieldSmallParts {
    u8* unk_0;
};

struct Unk_DllField_Field_FieldSmallParts {
    u8 pad_0[0x4];
    Unk_DllField_Holder0_FieldSmallParts* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_DllField_Person_FieldSmallParts {
    u8 pad_0[0x8B4];
    Unk_DllField_Field_FieldSmallParts* unk_8B4;
};

struct Unk_DllField_Save1C_FieldSmallParts {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllField_Sub48_FieldSmallParts {
    u8 pad_0[0x108];
    void* unk_108;
    u8 pad_10C[0x9C];
    void* unk_1A8;
};

struct Unk_DllField_Sub64_FieldSmallParts {
    u8 pad_0[0xAF0];
    bool unk_AF0;
};

struct Unk_DllField_GameC_FieldSmallParts {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Save1C_FieldSmallParts* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_Sub48_FieldSmallParts* unk_48;
    u8 pad_4C[0x18];
    Unk_DllField_Sub64_FieldSmallParts* unk_64;
};

struct Unk_DllField_Game_FieldSmallParts {
    u8 pad_0[0xC];
    Unk_DllField_GameC_FieldSmallParts* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_DllField_CardA0 {
    u8 pad_0[0xA0];
    void* unk_A0;
    u8 pad_A4[0x4];
    void* unk_A8;
};

struct Unk_AtA8170 {
    u8 pad_0[0x10];
    Unk_DllField_CardA0* unk_10;
};

struct Unk_At2ECA4 {
    u8 pad_0[0x48];
    void* unk_48;
};

struct Unk_DllField_Has10 {
    u8 pad_0[0x10];
    Unk_DllField_V24* unk_10;
};

struct Unk_At10E3C {
    u8 pad_0[0x24];
    Unk_DllField_Has10* unk_24;
};

struct Unk_At127E0 {
    u8 pad_0[0x7C];
    Unk_DllField_V10* unk_7C;
};

struct Unk_At2CD58 {
    u8 pad_0[0x80];
    s32 unk_80;
    u8 pad_84[0x18];
    void** unk_9C;
};

struct Unk_AtDD750 {
    Unk_DllField_Person_FieldSmallParts* unk_0;
    u8 pad_4[0xC];
    u32 unk_10;
};

struct Unk_At16AB0 {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x4];
    f32 unk_18;
};

struct Unk_At9F7B4 {
    u8 pad_0[0xAA4];
    u32 unk_AA4;
    u8 pad_AA8[0x8];
    u32 unk_AB0;
    u8 pad_AB4[0x6];
    bool unk_ABA;
};

struct Unk_At38B30 {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x3];
    f32 unk_1DC;
};

struct Unk_DllField_Has110 {
    u8 pad_0[0x110];
    void* unk_110;
};

struct Unk_AtD09F4 {
    u8 pad_0[0x54];
    Unk_DllField_Has110* unk_54;
};

struct Unk_At27D64 {
    u8 pad_0[0x6C];
    u32 unk_6C;
};

struct Unk_DllField_Has64 {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_At9F5EC {
    u8 pad_0[0x30];
    Unk_DllField_Has64* unk_30;
};

struct Unk_DllField_At6994 {
    u8 pad_0[0x64];
    void* unk_64;
    u8 pad_68[0xD];
    u8 unk_75;
};

struct Unk_At75FE0 {
    u8 pad_0[0x1C0];
    u8 unk_1C0[2];
};

struct Unk_At38604 {
    u8 pad_0[0xC];
    Unk_DllField_V48* unk_C;
};

struct Unk_DllField_LevelRow {
    u8 pad_0[0x78];
    u32 unk_78;
    u8 pad_7C[0x78];
};

struct Unk_At7E99C {
    u8 pad_0[0x13C];
    Unk_DllField_LevelRow unk_13C[5];
};

struct Unk_DllField_Has10v {
    u8 pad_0[0x10];
    void* unk_10;
};

struct Unk_DllField_Has4 {
    u8 pad_0[0x4];
    Unk_DllField_Has10v* unk_4;
};

struct Unk_At92434 {
    u8 pad_0[0x24];
    Unk_DllField_Has4* unk_24;
};

struct Unk_AtE35C0 {
    void* unk_0;
    u8 pad_4[0x1];
    bool unk_5;
};

struct Unk_At87218 {
    u8 pad_0[0xB0];
    Unk_DllField_Words3 unk_B0;
    Unk_DllField_Words3 unk_BC;
    u8 pad_C8[0x1C];
    u32 unk_E4;
};

struct Unk_AtAE4CC {
    u8 pad_0[0x4C];
    void* unk_4C;
    u8 unk_50;
};

struct Unk_DllField_Part1F4 {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[7];
    Unk_DllField_V48* unk_C;
};

struct Unk_At88CCC {
    u8 pad_0[0x1F4];
    Unk_DllField_Part1F4 unk_1F4;
};

struct Unk_At934C8 {
    void* unk_0;
    u8 pad_4[0x10];
    u8 unk_14;
};

struct Unk_AtCE374 {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x5A];
    u8 unk_A6;
};

struct Unk_At14C1C {
    u8 pad_0[0x58];
    void* unk_58;
    void* unk_5C;
    u8 pad_60[0x20];
    f32 unk_80;
};

struct Unk_AtE5E1C {
    u8 pad_0[0x4];
    void* unk_4;
    void* unk_8;
};

struct Unk_At874A4 {
    u8 pad_0[0x44];
    u16 unk_44;
};

struct Unk_DllField_Has10C {
    u8 pad_0[0x10C];
    void* unk_10C;
    u8 pad_110[0x8C];
    void* unk_19C;
};

struct Unk_At5CA68 {
    u8 pad_0[0x48];
    Unk_DllField_Has10C* unk_48;
};

struct Unk_AtB2F48 {
    u8 pad_0[0x430];
    Unk_DllField_Freed_FieldSmallParts* unk_430;
};

struct Unk_At8B6E8 {
    u8 pad_0[0x4];
    Unk_DllField_V24* unk_4;
};

struct Unk_At6A8D8 {
    u8 pad_0[0x5CC];
    void* unk_5CC;
    u8 pad_5D0[0x6];
    bool unk_5D6;
};

struct Unk_AtE655C {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At3A0AC {
    void* unk_0;
    u8 pad_4[0x4];
    u16 unk_8;
    u8 pad_A[0x2];
    u32 unk_C;
};

struct Unk_DllField_State18 {
    u8 pad_0[0x18];
    u8 unk_18;
    bool unk_19;
    bool unk_1A;
    u8 pad_1B[0xD];
    bool unk_28;
};

struct Unk_At12014 {
    u8 pad_0[0x24];
    Unk_DllField_State18* unk_24;
    bool unk_28;
};

struct Unk_DllField_At6B08 {
    u8 pad_0[0x60];
    Unk_DllField_V24* unk_60;
    Unk_DllField_V24* unk_64;
};

struct Unk_DllField_Has53 {
    u8 pad_0[0x53];
    u8 unk_53;
    u8 unk_54;
};

struct Unk_DllField_Has44 {
    u8 pad_0[0x44];
    Unk_DllField_Has53* unk_44;
};

struct Unk_At706AC {
    u8 pad_0[0x24];
    Unk_DllField_Has44* unk_24;
};

struct Unk_DllField_Has1EC {
    u8* unk_0;
    u8 pad_4[0x1E8];
    void* unk_1EC;
};

struct Unk_At96B70 {
    u8 pad_0[0x8];
    Unk_DllField_Has1EC* unk_8;
    void* unk_C;
    void* unk_10;
};

struct Unk_At6D594 {
    u8 pad_0[0x68];
    void* unk_68[4];
};

struct Unk_DllField_Anims8 {
    void* unk_0;
    void* unk_4;
};

struct Unk_At7412C {
    u8 pad_0[0x98];
    Unk_DllField_Anims8 unk_98[2];
};

struct Unk_AtA76F0 {
    u8 unk_0;
    u8 pad_1[0x7];
    u32 unk_8[3];
    f32 unk_14;
    bool unk_18;
    bool unk_19;
};

struct Unk_AtE203C {
    Unk_DllField_Person_FieldSmallParts* unk_0;
    u8 pad_4[0x8];
    u16 unk_C;
};

struct Unk_At8A3D8 {
    u8 pad_0[0x48];
    void* unk_48;
    u8 pad_4C[0x51];
    u8 unk_9D;
    u8 pad_9E[0x12];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
};

struct Unk_At7AFE0 {
    u8 pad_0[0x1D0];
    u8 unk_1D0[840];
    bool unk_518;
    bool unk_519;
};

#endif
