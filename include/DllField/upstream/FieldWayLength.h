#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYLENGTH_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYLENGTH_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWayLength.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_MotionP;
struct Unk_DllField_PlaceQ;

struct Unk_DllField_MotionP {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};

struct Unk_DllField_StepP_FieldWayLength {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;

    void NextStep() {
        if (unk_C + 1 >= 0) {
            unk_C++;
        }
    }
};

struct Unk_DllField_PlaceQ {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

#endif
