#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDROWPICKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDROWPICKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldRowPicks.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_LGame;
struct Unk_DllField_LTime;

struct Unk_DllField_LGame {
    u8 pad_0[0x40];
    void* unk_40;
};

struct Unk_AtD0544 {
    u8 pad_0[0x70];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 unk_81;
    u8 pad_82[0x5A];
    void* unk_DC;
};

struct Unk_DllField_LTime {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_DllField_LHas28 {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllField_LHas1C {
    u8 pad_0[0x1C];
    Unk_DllField_LHas28* unk_1C;
};

struct Unk_At98234 {
    void* unk_0;
    u8 pad_4[0x28];
    Unk_DllField_LHas1C* unk_2C;
};

#endif
