// g6t8229: copies the 3x3 rotation of a 3x4 matrix and leaves the translation, a header template. The callers end in
// "bl 0x0054EB24; pop {.., pc}", which armcc gives only for a weak copy. Callers are built without automatic inlining
// (//@flags: noai). Name guessed.
#ifndef INCLUDE_NW_COPYROTATION_H
#define INCLUDE_NW_COPYROTATION_H

#include "types.h"
#include "MathTypes.h"

template <class M> void sub_0054EB24(M *dst, const M *src);
template <class M> void sub_0054EB24(M *dst, const M *src)
{
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
}

#endif
