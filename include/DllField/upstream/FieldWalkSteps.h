#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWALKSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWALKSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWalkSteps.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_StepP {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;

    void NextStep() {
        if (unk_C + 1 >= 0) {
            unk_C++;
        }
    }
};

struct Unk_DllField_C3_FieldWalkSteps : Vec3 {
    Unk_DllField_C3_FieldWalkSteps() {}
    Unk_DllField_C3_FieldWalkSteps(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_DllField_C3_FieldWalkSteps(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Unk_DllField_C3_FieldWalkSteps& operator+=(const Vec3& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
};

#endif
