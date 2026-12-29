#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003D3C3C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003D3C3C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003D3C3C.cpp; names are guesses
#include "types.h"

struct Unk_Vec3_sub_003D3C3C {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Place_sub_003D3C3C {
    u8 unk_0[0x38];
};

struct Unk_Info_sub_003D3C3C {
    u16 kind;
    u8 pad_2[0x2E];
};

struct Unk_Grid {
    u8 pad_0[0x7C];
    void* cells;
};

struct Unk_Mover {
    u32 unk_0;
    u32 flags;
    u8 pad_8[0x14];
    Unk_Vec3_sub_003D3C3C facing;
    Unk_Vec3_sub_003D3C3C heading;
    Unk_Vec3_sub_003D3C3C lastFacing;
    Unk_Vec3_sub_003D3C3C lastHeading;
    u8 pad_4C[0x70];
    Unk_Info_sub_003D3C3C info;
    u8 pad_EC[0x7B4];
    Unk_Grid* grid;
};

struct Unk_Hero_sub_003D3C3C {
    u8 pad_0[0xC];
    Unk_Mover* mover;
    u8 pad_10[0x14];
    u8 form;
};

struct Unk_Field_sub_003D3C3C {
    u8 pad_0[0x60];
    void* sound;
    u8 pad_64[0xA8];
    Unk_Grid* grid;
};

struct Unk_Event_sub_003D3C3C {
    u8 pad_0[2];
    u16 id;
    Unk_Field_sub_003D3C3C* field;
};


#endif
