#ifndef DLLSKYTRIP_MTX33FMUL_H
#define DLLSKYTRIP_MTX33FMUL_H

#include "types.h"
#include "MathTypes.h"

extern "C" void sub_DllSkyTrip_00000188(s32 a, s32 b, s32 c);

// out = a * b; out must be neither of the inputs.
__forceinline void Mtx33fMul(Mtx33f *out, const Mtx33f &a, const Mtx33f &b) {
    if (out == &a || out == &b) {
        sub_DllSkyTrip_00000188(0, 0, 0);
    }
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            f32 v = a.m[i][0] * b.m[0][j] + a.m[i][1] * b.m[1][j];
            v += a.m[i][2] * b.m[2][j];
            out->m[i][j] = v;
        }
    }
}

#endif
