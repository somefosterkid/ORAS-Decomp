#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0001CB00_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0001CB00_H

#include "types.h"
#include "MathTypes.h"

// The object whose third virtual function moves a four-float value towards a result (names are guesses).
class Unk_DllField_0001CB00_Solver {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2(const Vec4 *in, Vec4 *out, s32 a3, f32 f0, f32 f1, s32 a4, s32 a5, s32 a6);
};

class Unk_DllField_0001CB00 {
public:
    s32 Update(f32 f0, f32 f1);

    u32 m_0;
    Unk_DllField_0001CB00_Solver *m_solver;  // +0x4
    u8 unk_8[8];
    Vec4 m_value;  // +0x10
};

#endif
