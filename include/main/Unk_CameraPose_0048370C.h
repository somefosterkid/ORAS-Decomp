#ifndef G6_UNK_CAMERAPOSE_0048370C_H
#define G6_UNK_CAMERAPOSE_0048370C_H

#include "types.h"
#include "MathTypes.h"

// Names are guesses, from what 0x0048370C does with them.

// One camera pose of the two that are blended.
struct Unk_CameraPose_0048370C {
    Vec3 m_pos;
    Vec3 m_target;
    Mtx33f m_rot;
    f32 m_dist;
};

// The switches that pick how the two poses are blended.
struct Unk_CameraBlend_0048370C {
    u8 m_0;
    u8 m_unk01[0x27];
    u8 m_28;
    u8 m_unk29[0x33];
    u8 m_5c;
};

#endif
