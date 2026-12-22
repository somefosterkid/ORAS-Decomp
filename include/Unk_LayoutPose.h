#ifndef UNK_LAYOUTPOSE_H
#define UNK_LAYOUTPOSE_H

#include "types.h"
#include "Vec3.h"

// Two floats built by a header-inline constructor.
struct Unk_FloatPair {
    f32 m_x;
    f32 m_y;
    Unk_FloatPair(f32 x, f32 y) : m_x(x), m_y(y) {}
};

// Position, scale (1, 1) and rotation of a layout, as file-scope tables of DllNuts and DllBattle build it, and one
// word that no static initializer writes. Names guessed from the values.
struct Unk_LayoutPose {
    Vec3Init m_position;
    Unk_FloatPair m_scale;
    Vec3Init m_rotation;
    s32 m_20;
};

#endif
