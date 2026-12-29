#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldParts.cpp: the declarations of that file; names are guesses
#include "Vec3.h"
#include "DllField/upstream/FieldParts.h"

struct Unk_DllField_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_DllField_Light_FieldParts_b {
    u8 pad_0[0x2D0];
    Unk_DllField_Color unk_2D0;
    f32 unk_2E0;
    bool unk_2E4;
};

struct Unk_DllField_Player_FieldParts_b {
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf48(u32 value);
};

struct Unk_DllField_PlayerPair {
    u8 pad_0[0x204];
    Unk_DllField_Player_FieldParts_b* unk_204;
    Unk_DllField_Player_FieldParts_b* unk_208;
    u8 pad_20C[0xC];
    u32 unk_218;
};

class Unk_Character;

struct Unk_DllField_Step_FieldParts_b {
    Unk_Character* m_character;
    u32 unk_4;
    u16 unk_8;
    u8 m_direction;
    u8 unk_B;
    u32 m_step;
};

struct Unk_Unit;
struct Unk_Archive;

struct Unk_Heap;

struct Unk_DllField_MotionOwner_FieldParts_b {
    u8 pad_0[0x1B0];
    Unk_DllField_Motion* m_motion;
    bool unk_1B4;
    bool unk_1B5;
    u8 pad_1B6[0x1A];
    u8 unk_1D0[4];
};

struct Unk_ScriptRunner;

struct Unk_DllField_ScriptTable {
    u8 pad_0[0x10];
    Unk_ScriptRunner** m_runners;
    u32 unk_14;
    u32 unk_18;
};

#endif
