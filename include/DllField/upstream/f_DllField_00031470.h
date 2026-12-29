#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00031470_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00031470_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00031470.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_00031470__DllField_0x00031470.cpp
#include "types.h"

// The step of an event that puts a character's part in place, once its files are there.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3_f_DllField_00031470 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Place38_f_DllField_00031470 {
    u8 unk_0[0x38];
};

class Unk_DllField_Part_f_DllField_00031470 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 on);
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 layer, f32 value);
};

struct Unk_DllField_Buffer24 {
    u8 unk_0[0x24];
};

struct Unk_DllField_Scene_f_DllField_00031470 {
    u8 unk_0[0x34];
    void* parts;
};

struct Unk_DllField_MapHolder {
    u8 unk_0[0x7C];
    void* map;
};

struct Unk_DllField_World {
    u8 unk_0[0x100];
    Unk_DllField_Scene_f_DllField_00031470* scene;
    u8 unk_104[8];
    Unk_DllField_MapHolder* holder;
};

struct Unk_DllField_State_f_DllField_00031470 {
    u8 unk_0[0x28];
    void* kind;
};

struct Unk_DllField_Game_f_DllField_00031470 {
    u8 unk_0[0x1C];
    Unk_DllField_State_f_DllField_00031470* state;
    u8 unk_20[0x28];
    Unk_DllField_World* world;
};

struct Unk_DllField_Owner_f_DllField_00031470 {
    u8 unk_0[0xC];
    void* body;
};

struct Unk_DllField_PartEvent {
    u8 unk_0[0x18];
    void* files;
    u32 step;
    u32 file;
    void* memory;
    u8 unk_28[4];
    Unk_DllField_Owner_f_DllField_00031470* owner;
    u8 unk_30[0xC];
    u32 heap;
    void* buffer;
    Unk_DllField_Part_f_DllField_00031470* part;
    Unk_DllField_Buffer24 first;
    Unk_DllField_Buffer24 second;
};

#endif
