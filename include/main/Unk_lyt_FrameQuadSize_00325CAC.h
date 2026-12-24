#ifndef UNK_LYT_FRAMEQUADSIZE_00325CAC_H
#define UNK_LYT_FRAMEQUADSIZE_00325CAC_H
#include "types.h"
// Quad size used by the window frame drawing at 0x00325CAC: arrays of it are built through the array
// constructor helper, so the type has a user-provided empty constructor. Names are guesses.
struct Unk_lyt_FrameQuadSize {
    f32 width;
    f32 height;
    Unk_lyt_FrameQuadSize() {}
};
#endif
