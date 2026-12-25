#ifndef UNK_LAYOUTPOSE_H
#define UNK_LAYOUTPOSE_H

#include "types.h"
#include "Vec3.h"

// Two floats built by a header-inline constructor.
struct Unk_FloatPair {
    f32 m_x;
    f32 m_y;
    // forced: files built for size (//@flags: Os) store the floats directly as well (DllField 0x000EB228, 0x000EB104)
    __forceinline Unk_FloatPair(f32 x, f32 y) : m_x(x), m_y(y) {}
};

// Position, scale (1, 1) and rotation of a layout, as file-scope tables of DllNuts and DllBattle build it, and one
// word that no static initializer writes. Names guessed from the values.
// V is the vector class with the constructor: Vec3Init, or Vec3T<f32> (VecTemplate.h).
template <class V> struct Unk_LayoutPoseOf {
    V m_position;
    Unk_FloatPair m_scale;
    V m_rotation;
    s32 m_20;
};
typedef Unk_LayoutPoseOf<Vec3Init> Unk_LayoutPose;

#endif
