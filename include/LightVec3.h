#ifndef LIGHTVEC3_H
#define LIGHTVEC3_H

#include "types.h"

// Three raw words of a light parameter (guessed name).
struct LightVec3 {
    u32 m_x;
    u32 m_y;
    u32 m_z;
};

#endif
