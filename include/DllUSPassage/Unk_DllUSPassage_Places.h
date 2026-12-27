#ifndef INCLUDE_DLLUSPASSAGE_UNK_DLLUSPASSAGE_PLACES_H
#define INCLUDE_DLLUSPASSAGE_UNK_DLLUSPASSAGE_PLACES_H

#include "types.h"
#include "VecTemplate.h"

// Built by the static initializer DllUSPassage:0x0000273C: four equal positions (+0x10) and an angle (+0x40) that is
// built before them. Names guessed.
struct Unk_DllUSPassage_Place {
    Vec3T<f32> m_pos;
    __forceinline Unk_DllUSPassage_Place(f32 x, f32 y, f32 z) : m_pos(x, y, z) {}
};

struct Unk_DllUSPassage_Places {
    static Unk_DllUSPassage_Place s_points[4];
    static Unk_DllUSPassage_Place s_angle;
};

#endif
