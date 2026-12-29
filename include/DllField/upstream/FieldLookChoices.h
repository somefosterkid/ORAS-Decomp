#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDLOOKCHOICES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDLOOKCHOICES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLookChoices.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Unk_SaveBlock.h"

// Choices of looks, texts and steps in the map code, a voice picker and two starts of events. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

struct Unk_DllField_Times;
struct Unk_DllField_Look6;
struct Unk_DllField_Pose2C;
struct Unk_DllField_Pick12;
struct Unk_DllField_Mon2;
struct Unk_DllField_AA0;
struct Unk_DllField_Sc164;
struct Unk_DllField_At14;
struct Unk_DllField_Ctx;
struct Unk_DllField_ScenePart;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
u32 f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000970(void* a0, void* a1, u32 a2);
void f_DllField_00000978(void* a0, void* a1, u32 a2);
void* f_DllField_00000BD0(void* a0);
const Unk_DllField_Pose2C* f_DllField_00000BE0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
u32 f_DllField_00000D88(void* a0, u32 a1);
Unk_DllField_Ctx* f_DllField_00001048();
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001B68(void* a0, const Vec3* a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001D18(void* a0, Vec3* a1);
void f_DllField_00001D68(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
long long f_DllField_00002170();
void f_DllField_00002210(void* a0, u32 a1);
void f_DllField_00002218(void* a0, u32 a1);
u32 f_DllField_00002790(void* a0);
u32 f_DllField_00003308(void* a0);
Unk_DllField_At14* f_DllField_000035C0(void* a0, void* a1);
void f_DllField_000035C8(void* a0, void* a1);
u32 f_DllField_000038C0(void* a0);
void f_DllField_00003FB0(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004268(u32 a0);
u32 f_DllField_00004308(u32 a0);
s32 f_DllField_00004328(void* a0);
u32 f_DllField_00004330(void* a0, s32 a1);
void f_DllField_000716CC(void* a0);
void f_DllField_000776F4(void* a0, u32 a1, u32 a2);
void f_DllField_000871F4(void* a0, u32 a1);
u8 f_DllField_00087210(void* a0);
void f_DllField_00087218(void* a0, u32 a1);
void f_DllField_000AEFD0(void* a0);
Unk_DllField_AA0* f_DllField_000E5D98(void* a0);
Unk_DllField_ScenePart* f_DllField_000E5DC8(Unk_DllField_Sc164* a0);
}

extern Unk_DllField_Times data_DllField_00141690;
extern const Unk_DllField_Look6 data_DllField_000F308C[];
extern const Unk_DllField_Pick12 data_DllField_000F3FEC[];

struct Unk_DllField_Say20 {
    u8 unk_0;
    u8 pad_1[0x18];
    u8 unk_19;
    u8 pad_1A[0x1];
    u8 unk_1B;
    u8 pad_1C[0x4];
    void* unk_20;
};

struct Unk_At75CA0 {
    u8 pad_0[0x14];
    u8 unk_14;
    u8 pad_15[0xB];
    u32 unk_20;
    u8 pad_24[0x671];
    u8 unk_695;
};

class Unk_DllField_Steps {
public:
    typedef u32 (Unk_DllField_Steps::*Step)(u32 a1);
    u8 pad_0[0x6C];
    Step unk_6C[7][2];
    u16 unk_DC;
    u16 unk_DE;
};

struct Unk_DllField_Times {
    u8 pad_0[0x40];
    long long unk_40;
};

struct Unk_DllField_Bytes0 {
    Unk_SaveBlock* unk_0;
};

class Unk_DllField_VtDraw {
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
    virtual void vf28(void* a1, u32 a2, u32 a3);
};

struct Unk_At8047C {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    void* unk_8;
    Unk_DllField_VtDraw* unk_C;
    void* unk_10;
    void* unk_14;
    u8 pad_18[0x4];
    u32 unk_1C;
};

struct Unk_DllField_Look6 {
    u16 unk_0[3];
};

class Unk_DllField_VtAsk {
public:
    virtual bool vf0();
};

struct Unk_DllField_Voice {
    Unk_DllField_VtAsk* unk_0;
    u8 unk_4;
    bool unk_5;
};

struct Unk_DllField_Voices {
    u8 pad_0[0x44];
    Unk_DllField_Voice* unk_44[8];
    Unk_DllField_Voice* unk_64;
    u8 unk_68;
    u32 unk_6C;
};

class Unk_DllField_Body148 {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(u32 a1);
    u8 pad_4[0x144];
    Unk_DllField_Voices unk_148;
};

struct Unk_DllField_Pose2C {
    f32 unk_0[11];
};

struct Unk_DllField_Move38 {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u8 unk_8;
    Unk_DllField_Pose2C unk_C;
};

struct Unk_At8212C {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;
    Unk_DllField_Move38 unk_10;
};

struct Unk_DllField_Pick12 {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
};

struct Unk_DllField_Mon2 {
    u8 pad_0[0x2];
    u8 unk_2;
};

struct Unk_DllField_Save28 {
    Unk_SaveBlock* unk_0;
    u8 pad_4[0x24];
    void* unk_28;
};

struct Unk_DllField_CC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_DllField_AA0 {
    u8 pad_0[0xAA0];
    void* unk_AA0;
};

struct Unk_DllField_Sc164 {
    u8 pad_0[0x100];
    Unk_DllField_AA0* unk_100;
    u8 pad_104[0x60];
    Unk_DllField_CC* unk_164;
};

extern "C" const Vec3 data_00672DB8;

struct Unk_At331C4 {
    u8 pad_0[0x1C];
    Unk_DllField_Sc164* unk_1C;
    u8 pad_20[0x3D];
    u8 unk_5D;
};

struct Unk_At698DC {
    u8 pad_0[0x14C];
    u16 unk_14C;
    u8 pad_14E[0xE];
    u32 unk_15C;
    u32 unk_160;
};

union Unk_DllField_Either {
    f32 unk_0;
    u32 unk_4;
};

extern "C" void* data_005F46F0;

struct Unk_DllField_At14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_DllField_GC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Save28* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_DllField_Ctx {
    u8 pad_0[0xC];
    Unk_DllField_GC* unk_C;
};

struct Unk_DllField_ScenePart {
    u8 pad_0[0xC];
    void* unk_C;

    void* GetModel() const;
};

#endif
