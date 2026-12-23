#ifndef UNK_MAIN_CAMVIEW_00485BCC_H
#define UNK_MAIN_CAMVIEW_00485BCC_H
#include "types.h"
#include "MathTypes.h"
// The view record read by sub_main_00485BCC: a view matrix, the vertical field of view in radians, the aspect
// ratio and the point subtracted from the input x, y. The names are guesses.
struct Unk_main_CamPoint_00485BCC {
    f32 x;
    f32 y;
};
struct Unk_main_CamView_00485BCC {
    Mtx34 m_0;
    f32 m_30;
    f32 m_34;
    Unk_main_CamPoint_00485BCC m_38;
};
#endif
