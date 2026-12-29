#ifndef INCLUDE_DLLFIELDEVENTPOKERIDEACTION_UPSTREAM_F_DLLFIELDEVENTPOKERIDEACTION_000002D8_CLASSES_H
#define INCLUDE_DLLFIELDEVENTPOKERIDEACTION_UPSTREAM_F_DLLFIELDEVENTPOKERIDEACTION_000002D8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventPokeRideAction_000002D8.cpp; names are guesses
#include "types.h"

// Every type, field and helper name is a guess.
struct Unk_Shader { u32 unk_0[16]; };

struct Unk_Anim { u32 unk_0[9]; };

struct Unk_Model_f_DllFieldEventPokeRideAction_000002D8 { u8 pad_0[0xD4]; f32 unk_D4; f32 unk_D8; };

struct Unk_Hero;
struct Unk_Player_f_DllFieldEventPokeRideAction_000002D8 { u8 pad_0[0xA24]; Unk_Hero* hero; };

struct Unk_Field_f_DllFieldEventPokeRideAction_000002D8 { u8 pad_0[0xC]; Unk_Player_f_DllFieldEventPokeRideAction_000002D8* player; };

struct Unk_Ride {
    u8 pad_0[0x20];
    void* files;
    Unk_Field_f_DllFieldEventPokeRideAction_000002D8* field;
    u8 pad_28[4];
    u8 ready;
    u8 made;
    u8 pad_2E[0xA];
    void* heap;
    void* heap2;
    void* data;
    u32 pack;
    Unk_Shader shaders[6];
    Unk_Anim anims[5];
    u8 playing[5];
    u8 pad_281[3];
    Unk_Model_f_DllFieldEventPokeRideAction_000002D8 model;
};

struct Unk_Base {
    u8 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Base() : unk_0(0), unk_4(0), unk_8(0) {}
};

struct Unk_Kind_f_DllFieldEventPokeRideAction_000002D8 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Kind_f_DllFieldEventPokeRideAction_000002D8(u32 a) : unk_0(a), unk_4(0), unk_8(0) {}
};

struct Unk_ModelSetup_f_DllFieldEventPokeRideAction_000002D8 {
    Unk_Base base;
    Unk_Kind_f_DllFieldEventPokeRideAction_000002D8 kind;
    u32 unk_18;
    Unk_Kind_f_DllFieldEventPokeRideAction_000002D8 kind2;
    u32 unk_28;
    Unk_ModelSetup_f_DllFieldEventPokeRideAction_000002D8() : kind(4), unk_18(0), kind2(0), unk_28(1) {}
};


#endif
