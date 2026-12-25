#ifndef DLLFIELD_FIELDPOSESLOT_H
#define DLLFIELD_FIELDPOSESLOT_H

#include "types.h"

// The 44-byte record kept by sub_DllField_00086780: eight floats, then three words; names unknown.
struct FieldPoseFloats {
    f32 f[8];

    void Set(const FieldPoseFloats &s) {
        f32 f0 = s.f[0]; f32 f1 = s.f[1]; f32 f2 = s.f[2]; f32 f3 = s.f[3];
        f32 f4 = s.f[4]; f32 f5 = s.f[5]; f32 f6 = s.f[6]; f32 f7 = s.f[7];
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6; f[7] = f7;
    }
};

struct FieldPoseWords {
    s32 w[3];
};

struct FieldPose {
    FieldPoseFloats a;
    FieldPoseWords b;
};

// 56-byte working object: three header words, then the record
struct FieldPoseWork {
    s32 h0;
    s32 h1;
    s32 h2;
    FieldPose rec;
};

// the owner: two words, the record at +8, a flag byte at +0x34
struct FieldPoseSlot {
    s32 a;
    s32 b;
    FieldPose rec;
    s8 flag;
};

#endif
