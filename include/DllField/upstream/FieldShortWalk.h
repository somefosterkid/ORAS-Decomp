#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDSHORTWALK_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDSHORTWALK_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldShortWalk.cpp: the declarations of that file; names are guesses
#include "types.h"

// Short functions of the map code from 0xD8000 on: walking, lights, place flags and model steps.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Closer {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x24];
    s32 unk_50;
    u8 pad_54[4];
    u16 unk_58;
};

struct Unk_DllField_LightState {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10[4];
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

struct Unk_DllField_LightOwner {
    u8 pad_0[0xC];
    Unk_DllField_LightState unk_C;
};

class Unk_DllField_LightTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(const Unk_DllField_LightState* a1);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(const Unk_DllField_LightState* a1);
};

struct Unk_DllField_PlaceRow {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u16 unk_10[9];
};

struct Unk_DllField_PlaceFlag {
    u8 unk_0_0 : 1;
    u8 unk_0_1 : 1;
    u8 unk_0_2 : 1;
    u8 unk_0_3 : 5;
};

extern "C" void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

struct Unk_DllField_PlaceFlags {
    Unk_DllField_PlaceFlag* Get(u32 index) {
        if (index < 90) {
            return &unk_0[index];
        }
        f_DllField_00000330(0, 0, 0);
        return 0;
    }

    Unk_DllField_PlaceFlag* unk_0;
};

struct Unk_DllField_Rank {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_WalkList;

struct Unk_DllField_Walker_FieldShortWalk {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_DllField_WalkInfo {
    u8 pad_0[8];
    u16 unk_8;
};

struct Unk_DllField_WalkWork_FieldShortWalk {
    Unk_DllField_Walker_FieldShortWalk* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_DllField_Walker_FieldShortWalk* m_character;
    u32 unk_4;
    Unk_DllField_WalkInfo* unk_8;
    u32 m_area[8];
};

struct Unk_DllField_Vec_FieldShortWalk {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_ModelWork_FieldShortWalk {
    void* unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_DllField_WalkStep {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_DllField_WalkRandom {
    u8 pad_0[4];
    u8 unk_4;
    u8 unk_5;
};

struct Unk_DllField_TurnKind {
    u8 pad_0[4];
    u8 unk_4;
};

struct Unk_DllField_PokeEntry {
    const u16* unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_DllField_Save_FieldShortWalk {
    u8* unk_0;
};

struct Unk_DllField_PokeRow {
    u8 pad_0[8];
    Unk_DllField_Save_FieldShortWalk* unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_DllField_PadGame {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllField_PadContext {
    u8 pad_0[0x1C];
    Unk_DllField_PadGame* unk_1C;
};

struct Unk_DllField_TrackRow {
    u8 pad_0[4];
    u8 unk_4;
    u8 unk_5;
};

struct Unk_DllField_Track {
    u8 pad_0[0x80];
    u8 unk_80;
    u8 pad_81[3];
    Unk_DllField_TrackRow* unk_84;
    u8 pad_88[2];
    u8 unk_8A;
};

struct Unk_DllField_ColorOwner {
    u8 pad_0[0xF0];
    u16 unk_F0;
    u8 pad_F2[0x1A];
    void* unk_10C;
    u8 pad_110[0x30];
    u8 unk_140[4];
};

struct Unk_DllField_ColorTable {
    u8 pad_0[0x18];
    u32 unk_18;
};

#endif
