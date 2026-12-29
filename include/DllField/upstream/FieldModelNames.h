#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDMODELNAMES_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDMODELNAMES_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldModelNames.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_NPair;

struct Unk_DllField_NPair {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllField_NTwo {
    Unk_DllField_NPair unk_0;
    Unk_DllField_NPair unk_8;
};

struct Unk_At886AC {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    Unk_DllField_NTwo unk_C;
    u32 unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    u8 pad_38[4];
    void* unk_3C;
    void* unk_40;
    u8 pad_44[4];
    void** unk_48;
    u32 unk_4C;
    void* unk_50;
};

#endif
