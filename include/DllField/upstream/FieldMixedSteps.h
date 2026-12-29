#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDMIXEDSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDMIXEDSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMixedSteps.cpp: the declarations of that file; names are guesses
#include "types.h"

// Assorted small steps of the map code: positions, list rows and part switches. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Key4;
class Unk_DllField_Part6D;
struct Unk_DllField_Game1C;
struct Unk_DllField_Tab1;
struct Unk_DllField_Tab2;
struct Unk_DllField_BitRow;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000238(void* a0);
void f_DllField_00000240(void* a0);
Unk_DllField_Game1C* f_DllField_000002A8();
void f_DllField_000002D8(void* a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void* f_DllField_000004F0(void* a0);
void f_DllField_00000520(void* a0, u32 a1);
u32 f_DllField_000005E8(void* a0, const Unk_DllField_Key4* a1);
u32 f_DllField_00000718(void* a0);
u32 f_DllField_00000888(u32 a0);
void f_DllField_000009B8(void* a0, Vec3* a1);
void* f_DllField_00000BD0(void* a0);
void f_DllField_00000D08(void* a0, void* a1);
void f_DllField_00000D10(void* a0, Vec3* a1);
u32 f_DllField_00000D88(void* a0, u16 a1);
void f_DllField_00000D98(void* a0, Vec3* a1);
void f_DllField_00000EB8(void* a0, void* a1);
u32 f_DllField_00001260(void* a0, u32 a1);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
u32 f_DllField_000013C8(void* a0);
u32 f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00001768(void* a0, u32 a1);
void f_DllField_000017A0(void* a0, const Vec3* a1);
void f_DllField_000017B0(void* a0, const Vec3& a1);
u32 f_DllField_00001990(void* a0, void* a1);
void f_DllField_00001AF8(void* a0);
void* f_DllField_00001B00(void* a0);
void f_DllField_00001E90(void* a0, f32 a1);
void f_DllField_00001EA8(void* a0, u32 a1);
f32 f_DllField_00001F58(f32 a0, f32 a1);
u32 f_DllField_00002408(void* a0);
void f_DllField_00002678(void* a0);
void f_DllField_000038E8(void* a0, Vec3* a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_00003B38(void* a0, void* a1);
u32 f_DllField_00003B58(void* a0);
u32 f_DllField_00003B60(void* a0);
void f_DllField_00003BC0(void* a0);
f32 f_DllField_00003C68(void* a0, u32 a1);
void f_DllField_000042A0(void* a0, f32 a1);
void f_DllField_000043A8(void* a0);
void f_DllField_000043C8(void* a0);
void f_DllField_000045C0(void* a0, u32 a1, u32 a2, u16 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8);
void f_DllField_00004DA0(void* a0);
void f_DllField_00004DA8(void* a0, u32 a1);
void f_DllField_00004DB8(void* a0);
void f_DllField_00005060(void* a0, const Unk_DllField_Key4* a1);
u32 f_DllField_00005B68(void* a0);
void f_DllField_00005B70(void* a0, u32 a1);
void f_DllField_000699C4(void* a0, u32 a1);
u32 f_DllField_00072EC8(void* a0);
Unk_DllField_Part6D* f_DllField_00072F3C(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0008345C(void* a0, f32* a1, f32* a2);
f32 f_DllField_00084514(void* a0, u32 a1, u32 a2);
void f_DllField_00084678(void* a0, Vec3* a1);
void f_DllField_00089650(void* a0);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

class Unk_DllField_Freed_FieldMixedSteps {
public:
    virtual ~Unk_DllField_Freed_FieldMixedSteps();
    void operator delete(void*);
};

struct Unk_DllField_Key4 {
    u32 unk_0[4];
};

struct Unk_DllField_Key3 {
    u32 unk_0[3];
};

struct Unk_DllField_Pair_FieldMixedSteps {
    f32 x;
    f32 y;
};

struct Unk_DllField_Size {
    f32 x;
    f32 y;

    };

class Unk_DllField_Part6D {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual u32 vf0C();
};

struct Unk_DllField_Save0 {
    u8* unk_0;
};

struct Unk_DllField_Game1C {
    u8 pad_0[0x1C];
    Unk_DllField_Save0* unk_1C;
};

struct Unk_At92EA8 {
    u8 pad_0[0x14];
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u8 unk_1A;
    u8 unk_1B;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E;
    u8 pad_1F[0x100D];
    u8 unk_102C[128];
};

class Unk_DllField_Line1C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(Unk_DllField_Key4* a1, Unk_DllField_Key4* a2, u32 a3, Unk_DllField_Key3* a6, Unk_DllField_Key3* a7, u32 a8, f32 a4, f32 a5);
    virtual bool vf0C(Unk_DllField_Key4* a1, void* a2, u32 a3, f32 a4, f32 a5, Unk_DllField_Key4* a6, u32 a7, u32 a8, u32 a9, u32 a10);
};

struct Unk_At1CCB8 {
    u8 pad_0[0x4];
    Unk_DllField_Line1C* unk_4;
    u8 pad_8[0x4];
    u32 unk_C;
    Unk_DllField_Key4 unk_10;
};

struct Unk_At1CD28 {
    u8 pad_0[0x4];
    Unk_DllField_Line1C* unk_4;
    u8 pad_8[0x8];
    Unk_DllField_Key4 unk_10;
    Unk_DllField_Key3 unk_20;
    Unk_DllField_Key3 unk_2C;
};

struct Unk_DllField_Tab1 {
    u8 pad_0[0x38];
    Unk_DllField_Size unk_38;
    u8 pad_40[0x48];
    Unk_DllField_Size unk_88;
    Unk_DllField_Size unk_90;
    Unk_DllField_Size unk_98;
    Unk_DllField_Size unk_A0;
};

struct Unk_DllField_Tab2 {
    u8 pad_0[0x2C];
    Unk_DllField_Size unk_2C;
    Unk_DllField_Size unk_34;
};

struct Unk_DllField_Chain4 {
    u8 pad_0[0x4];
    Unk_DllField_Save0* unk_4;
};

struct Unk_DllField_Person_FieldMixedSteps {
    u8 pad_0[0x8B4];
    Unk_DllField_Chain4* unk_8B4;
};

struct Unk_DllField_In0 {
    Unk_DllField_Person_FieldMixedSteps* unk_0;
    u8 pad_4[0x4];
    void* unk_8;
};

class Unk_DllField_Vt18 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18(u32 a1);
    u8 pad_4[0x124];
    f32 unk_128;
};

struct Unk_At38F30 {
    u8 pad_0[0x1AC];
    Unk_DllField_Vt18* unk_1AC;
    bool unk_1B0;
    bool unk_1B1;
    u8 pad_1B2[0x6E];
    u32 unk_220;
};

struct Unk_At71AFC {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x12C];
    u32 unk_1C8;
};

class Unk_DllField_Vt48 {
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
    virtual void vf44();
    virtual void vf48(u32 a1);
};

struct Unk_DllField_ListB0 {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA58];
    bool unk_A90;
};

struct Unk_AtA0998 {
    u8 pad_0[0x48];
    Unk_DllField_Vt48* unk_48;
    u8 pad_4C[0x64];
    Unk_DllField_ListB0* unk_B0;
    u8 pad_B4[0x160];
    u8 unk_214[4];
};

struct Unk_DllField_Sub100 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_Sub0100 {
    u8 pad_0[0x100];
    Unk_DllField_Sub100* unk_100;
};

struct Unk_DllField_Sub00 {
    Unk_DllField_Sub0100* unk_0;
};

struct Unk_DllField_Motion254 {
    u8 pad_0[0x254];
    void* unk_254;
};

struct Unk_AtA0B74 {
    u8 pad_0[0xAC];
    Unk_DllField_Sub00* unk_AC;
    u8 pad_B0[0x116];
    u16 unk_1C6;
    u8 unk_1C8[4];
    u8 pad_1CC[0x48];
    Unk_DllField_Motion254 unk_214;
    u32 unk_46C;
};

class Unk_At8AE0C {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(u32 a1);
    u8 pad_4[0x46];
    u16 unk_4A;
    u8 pad_4C[0xDC];
    f32 unk_128;
    u8 pad_12C[0x8C];
    u8 unk_1B8[0x14];
    bool unk_1CC;
    s8 unk_1CD;
};

struct Unk_DllField_BitRow {
    u8 pad_0[6];
    u16 unk_6;
    u8 pad_8[6];
    u16 unk_E;
    u8 pad_10[0x12];
};

struct Unk_DllField_Head14 {
    u32 unk_0;
    u8 unk_4;
    u32 unk_8;
    u32 unk_C;
    u16 unk_10;
};

struct Unk_At9B294 {
    Unk_DllField_Head14 unk_0;
    u8 pad_14[0x58];
    u32 unk_6C;
    u32 unk_70;
    u32 unk_74;
    u8 pad_78[0x12];
    u8 unk_8A;
    u8 pad_8B[0x9];
    u8 unk_94;
    u8 pad_95[0xB];
    u32 unk_A0;
};

struct Unk_At83B3C {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    Unk_DllField_Freed_FieldMixedSteps* unk_8;
    void* unk_C;
    Unk_DllField_Freed_FieldMixedSteps* unk_10;
    Unk_DllField_Freed_FieldMixedSteps* unk_14;
};

struct Unk_At2E324 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x18];
    Unk_DllField_Freed_FieldMixedSteps* unk_34;
    Unk_DllField_Freed_FieldMixedSteps* unk_38;
    Unk_DllField_Freed_FieldMixedSteps* unk_3C;
    u8 unk_40[4];
    u8 pad_44[0xC];
    u8 unk_50[4];
    u8 pad_54[0x18];
    u8 unk_6C[4];
};

struct Unk_DllField_Hold14_FieldMixedSteps {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_At713C0 {
    u8 pad_0[0x8];
    Unk_DllField_Hold14_FieldMixedSteps* unk_8;
    u8 pad_C[0xB8];
    Unk_DllField_Freed_FieldMixedSteps* unk_C4;
    void* unk_C8;
    u8 pad_CC[0x4];
    void* unk_D0;
};

struct Unk_At6D280 {
    u8 pad_0[0x8];
    Unk_DllField_Hold14_FieldMixedSteps* unk_8;
    u8 pad_C[0xBC];
    void* unk_C8;
    u8 pad_CC[0x108];
    void* unk_1D4;
    u8 pad_1D8[0x30];
    void* unk_208;
};

struct Unk_DllField_Slot50 {
    u32 unk_0;
    u8 pad_4[0x10];
    u8 unk_14;
    u8 pad_15[7];
    u8 unk_1C;
};

struct Unk_DllField_SlotRow {
    Unk_DllField_Slot50* unk_0;
    u8 pad_4[0x9C];
};

struct Unk_DllField_Slots_FieldMixedSteps {
    u8 pad_0[0x40];
    Unk_DllField_SlotRow unk_40[0x21];
};

struct Unk_DllField_Pair74 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_DllField_Pairs74 {
    u8 pad_0[0xC];
    Unk_DllField_Pair74 unk_C[7];
};

struct Unk_AtD2EA4 {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x8E];
    u16 unk_12A;
    bool unk_12C;
};

struct Unk_DllField_Work38 {
    u32 unk_0[8];
    u32 unk_20[6];
};

struct Unk_At8A1F4 {
    u8 pad_0[0x78];
    Unk_DllField_Work38 unk_78;
};

struct Unk_DllField_In7C {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_DllField_InC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_At7C9E4 {
    void* unk_0;
    u8 pad_4[0x14];
    Unk_DllField_InC* unk_18;
    u8 pad_1C[0x4];
    Unk_DllField_In7C* unk_20;
    u8 pad_24[0x44];
    Unk_DllField_Pair_FieldMixedSteps unk_68;
    Unk_DllField_Pair_FieldMixedSteps unk_70;
    u8 pad_78[0xE4];
    void* unk_15C;
};

struct Unk_DllField_Inner500 {
    u8 pad_0[0x18];
    Unk_DllField_Key4 unk_18;
    u8 pad_28[0x60];
    void* unk_88;
    u8 pad_8C[0x48];
    bool unk_D4;
    bool unk_D5;

    bool IsBusy() const { return unk_D5 || unk_D4; }
};

struct Unk_DllField_Outer500 {
    u8 pad_0[0x500];
    Unk_DllField_Inner500 unk_500;
};

#endif
