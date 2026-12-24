#ifndef INCLUDE_MAIN_UNK_CAMERAFIT_00485E9C_H
#define INCLUDE_MAIN_UNK_CAMERAFIT_00485E9C_H
// The records of code.bin 0x00485E9C, which fits a camera to a model's bounds. Names are guesses.
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"

// the bounds 0x00480074 returns
struct Unk_Bounds_00485E9C {
    Vec3 m_min;
    Vec3 m_max;
};
// what the caller may ask for
struct Unk_CameraFit_00485E9C {
    Mtx34 m_view;
    f32 m_fovy;
    f32 m_aspect;
    f32 m_offsetX;
    f32 m_offsetY;
};
#endif
