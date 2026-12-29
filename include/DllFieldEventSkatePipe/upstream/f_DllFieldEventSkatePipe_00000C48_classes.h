#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_00000C48_CLASSES_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_00000C48_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventSkatePipe_00000C48.cpp; names are guesses
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_00000C48.h"

struct Unk_Vec { f32 x, y, z; };

struct Unk_Quat { f32 x, y, z, w; };

// a pose turns either by three angles or by four parts; the game copies both forms
struct Unk_Pose {
    u16 unk_0;
    union { Unk_Vec unk_4; Unk_Quat unk_04; };
    Unk_Vec unk_14;
    Unk_Vec unk_20;
    Unk_Pose(const Unk_Pose& from) { unk_0 = from.unk_0; unk_4 = from.unk_4; unk_04 = from.unk_04; unk_14 = from.unk_14; unk_20 = from.unk_20; }
};

struct Unk_Spot { u8 pad_0[0x38]; };

struct Unk_FlowMap { u8 pad_0[0x7C]; void* unk_7C; };

struct Unk_FlowField { u8 pad_0[0x18]; Unk_FlowMap* unk_18; };

struct Unk_Walker { u8 pad_0[0x8B4]; Unk_FlowField* unk_8B4; };

struct Unk_Flow { u8 pad_0[0x20]; Unk_Walker* unk_20; };


#endif
