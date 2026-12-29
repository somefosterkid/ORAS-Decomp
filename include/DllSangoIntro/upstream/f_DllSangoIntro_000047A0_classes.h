#ifndef INCLUDE_DLLSANGOINTRO_UPSTREAM_F_DLLSANGOINTRO_000047A0_CLASSES_H
#define INCLUDE_DLLSANGOINTRO_UPSTREAM_F_DLLSANGOINTRO_000047A0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSangoIntro_000047A0.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_NaviBody {
    u8 pad_0[0x129A0];
    u8 light[4];
};

struct Unk_NaviOwner {
    u8 pad_0[0x10];
    Unk_NaviBody** body;
};

struct Unk_IntroNavi {
    u8 pad_0[0x18];
    Unk_NaviOwner* owner;
    s32 step;
    u8 pad_20[8];
    s32 count;
    u8 pad_2C[0x18];
    u32 shown;
    u8 pad_48[4];
    void* loader;
    u8 pad_50[0x20];
    void* layout;
    void* window;
    u8 pad_78[0x28];
    void* model;
    u16 modelStep;
};


#endif
