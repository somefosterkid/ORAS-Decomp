#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00095F20_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00095F20_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00095F20.cpp; names are guesses
#include "DllField/upstream/f_DllField_00095F20.h"

struct Unk_SaveData {
    u8 pad_0[0x2D4];
    u8 unk_2D4[0x12E6C];
    u8 unk_13140[0x14D98];
    u8 unk_27ED8[4];
};

struct Unk_SaveBox {
    Unk_SaveData* unk_0;
};

struct Unk_PostGift {
    u8 pad_0[4];
    Unk_Heap* unk_4;
    Unk_SaveBox* unk_8;
    void* unk_C;
    void* unk_10;
};


#endif
