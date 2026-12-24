// A 3x3 rotation built in registers by DllField:0x00066F80: named members (armcc keeps them apart), copied into an
// Mtx33f for the calls. Names are guesses.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_ROTMTX_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_ROTMTX_H

#include "types.h"
#include "MathTypes.h"

struct Unk_DllField_RotMtx {
    f32 m00, m01, m02;
    f32 m10, m11, m12;
    f32 m20, m21, m22;

    __forceinline void CopyTo(Mtx33f *m) const {
        m->m[0][0] = m00;
        m->m[0][1] = m01;
        m->m[0][2] = m02;
        m->m[1][0] = m10;
        m->m[1][1] = m11;
        m->m[1][2] = m12;
        m->m[2][0] = m20;
        m->m[2][1] = m21;
        m->m[2][2] = m22;
    }
};

#endif
