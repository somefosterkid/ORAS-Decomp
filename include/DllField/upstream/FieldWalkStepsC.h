#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWALKSTEPSC_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWALKSTEPSC_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWalkStepsC.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_StepP_FieldWalkStepsC {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;

    void NextStep() {
        if (unk_C + 1 >= 0) {
            unk_C++;
        }
    }
};

#endif
