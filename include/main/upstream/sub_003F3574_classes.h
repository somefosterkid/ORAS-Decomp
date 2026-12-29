#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003F3574_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003F3574_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003F3574.cpp; names are guesses
#include "types.h"

struct Unk_Vec3_sub_003F3574 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Place_sub_003F3574 {
    u8 unk_0[0x38];
};

struct Unk_Info_sub_003F3574 {
    u16 kind;
    u8 pad_2[0x2E];
};

struct Unk_Mover_sub_003F3574 {
    u8 pad_0[0x7C];
    void* grid;
};

struct Unk_Map_sub_003F3574 {
    u32 unk_0;
    u32 flags;
};


#endif
