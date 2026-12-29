#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0004BE20_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0004BE20_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0004BE20.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllField_Map;

struct Unk_DllField_Scene {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllField_Hero_f_DllField_0004BE20 {
    u8 pad_0[0x1c];
    Unk_DllField_Scene* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_Map* unk_48;
};

struct Unk_DllField_Ctx_f_DllField_0004BE20 {
    u8 pad_0[0xc];
    Unk_DllField_Hero_f_DllField_0004BE20* unk_C;
};

struct Unk_DllField_Map {
    u8 pad_0[0x1a0];
    void* unk_1A0;
};

struct Unk_DllField_Own {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_DllField_Place_f_DllField_0004BE20 {
    u32 unk_0;
    u8 unk_4;
    void* unk_8;
};

struct Unk_DllField_State {
    u8 pad_0[0x1f4];
    Unk_DllField_Place_f_DllField_0004BE20 place;
};

struct Unk_DllField_Part_f_DllField_0004BE20 {
    u8 pad_0[0xb7c];
    void* unk_B7C;
};

#endif
