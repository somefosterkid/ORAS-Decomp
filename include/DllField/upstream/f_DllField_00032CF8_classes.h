#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00032CF8_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00032CF8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00032CF8.cpp; names are guesses
#include "types.h"

struct Unk_DoorField {
    u8 pad_0[0x164];
    void* unk_164;
    u8 pad_168[8];
    void* unk_170;
};

struct Unk_PerformanceDOOR {
    u8 pad_0[0x1c];
    Unk_DoorField* unk_1c;
    u8 pad_20[0x21];
    u8 unk_41;
    u8 pad_42[2];
    f32 unk_44;
    f32 unk_48;
    f32 unk_4c;
};


#endif
