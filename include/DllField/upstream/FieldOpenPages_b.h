#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDOPENPAGES_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDOPENPAGES_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldOpenPages.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldOpenPages.h"

// Pages that open an app and wait for it, and the parts they show.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

struct Vec3_FieldOpenPages_b {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Quad_FieldOpenPages_b {
    u32 unk_0[4];
};

class Unk_Heap;
class Unk_Character;

class Unk_DllField_Counter_FieldOpenPages_b {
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
    virtual u32 vf34();
};

class Unk_DllField_Solver {
public:
    virtual void vf00();
    virtual void vf04();
    virtual bool vf08(const Unk_DllField_Quad_FieldOpenPages_b* a1, Unk_DllField_Quad_FieldOpenPages_b* a2, u32 a3, f32 a4, f32 a5, Vec3_FieldOpenPages_b* a6, Vec3_FieldOpenPages_b* a7, u32 a8);
    virtual bool vf0C(Unk_DllField_Quad_FieldOpenPages_b* a1, const void* a2, u32 a3, f32 a4, f32 a5, u32 a6, Vec3_FieldOpenPages_b* a7, Vec3_FieldOpenPages_b* a8, u32 a9, u32 a10);
};

struct Unk_DllField_PressWork {
    u8 pad_0[0x78];
    void* unk_78;
    u8 pad_7C[0x8];
    Unk_DllField_Counter_FieldOpenPages_b* unk_84;
    u8 pad_88[0xE0];
    u32* unk_168;
    u32 unk_16C[4];
};

struct Unk_DllField_HeapHold {
    u32 unk_0;
    Unk_Heap* unk_4;
};

struct Unk_DllField_AskWork {
    u8 pad_0[0x5C];
    void* unk_5C;
    u8 pad_60[0x18];
    Unk_DllField_HeapHold* unk_78;
};

struct Unk_DllField_OpenPage {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_DllField_Opened* unk_20;
    u8 pad_24[0x4];
    Unk_DllField_OpenParam* unk_28;
    u32 unk_2C;
    u8 pad_30[0x9];
    u8 unk_39;
    u8 pad_3A[0x2];
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u8 pad_48[0xC];
    u32 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
};

struct Unk_DllField_FadeWork_FieldOpenPages_b {
    u8 pad_0[0x138];
    void* unk_138;
    u8 pad_13C[0x4];
    u8 unk_140[4];
};

struct Unk_DllField_ScriptWork_FieldOpenPages_b {
    u8 pad_0[0x90];
    Unk_DllField_FadeWork_FieldOpenPages_b* unk_90;
};

struct Unk_DllField_Script_FieldOpenPages_b {
    u8 pad_0[0x44];
    Unk_DllField_ScriptWork_FieldOpenPages_b* unk_44;
};

struct Unk_DllField_PaneWork_FieldOpenPages_b {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x24];
    void* unk_C0;
    u8 pad_C4[0x108];
    u32 unk_1CC;
};

struct Unk_DllField_Solved {
    u32 unk_0;
    Unk_DllField_Solver* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_DllField_Quad_FieldOpenPages_b unk_10;
    Vec3_FieldOpenPages_b unk_20;
    Vec3_FieldOpenPages_b unk_2C;
};

struct Unk_DllField_Runner {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA74];
    u32 unk_AAC;
    u8 pad_AB0[0x4];
    u32 unk_AB4;
};

struct Unk_DllField_RunWork_FieldOpenPages_b {
    u8 pad_0[0x1C];
    Unk_DllField_Runner* unk_1C;
    u8 pad_20[0x18];
    Unk_DllField_Run_FieldOpenPages* unk_38;
};

#endif
