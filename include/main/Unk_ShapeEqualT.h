// g6t8229: whether two shapes are equal within a tolerance (code at 0x003EA730) as a header template: its caller
// 0x004E093C ends in "bl 0x003EAA9C; pop {.., pc}", which armcc gives only for a weak copy. Callers are built without
// automatic inlining (//@flags: noai). Names guessed.
#ifndef INCLUDE_MAIN_UNK_SHAPEEQUALT_H
#define INCLUDE_MAIN_UNK_SHAPEEQUALT_H

#include <math.h>
#include "types.h"

static inline bool sub_003EAA9C_near(f32 a, f32 b, f32 e) { return fabsf(a - b) <= e; }

template <class T> s32 sub_003EAA9C(f32 tolerance, const T *a, const T *b, f32 pointTolerance);
template <class T> s32 sub_003EAA9C(f32 tolerance, const T *a, const T *b, f32 pointTolerance)
{
    if (a->m_0 != b->m_0) {
        return 0;
    }
    switch (a->m_0) {
    case 0:
        if (sub_003EAA9C_near(a->m_4, b->m_4, pointTolerance) && sub_003EAA9C_near(a->m_8, b->m_8, tolerance) &&
            sub_003EAA9C_near(a->m_c, b->m_c, pointTolerance)) {
            return 1;
        }
        break;
    default:
        if (a->m_4i == b->m_4i && sub_003EAA9C_near(a->m_c, b->m_c, pointTolerance) &&
            sub_003EAA9C_near(a->m_10, b->m_10, pointTolerance)) {
            return 1;
        }
        break;
    }
    return 0;
}

#endif
