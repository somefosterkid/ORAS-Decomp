#ifndef UNK_REC8_DLLBATTLE_00000B10_H
#define UNK_REC8_DLLBATTLE_00000B10_H

#include "types.h"

// Legacy draft name retained for existing callers. This output is three floats.
// DllBattle B10 translates to AF0 in both rev2 images. Its target (00475680
// in main coordinates) writes a triple through r2 on both return paths.
// DllBattle 2D15C averages the components of two adjacent outputs.
struct Unk_Rec8_DllBattle_00000B10 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};

#endif
