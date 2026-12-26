// g6t8198: the cubic through two curve keys, a header template. Every game caller ends in "bl 0x002DB430; pop {.., pc}"
// (reports/g6t3986_weak.tsv: 12 calls at a function's end, none a tail call), so the copy in code.bin is a weak COMDAT of
// a template body. Callers are built without automatic inlining (//@flags: fpregNoai). The name is guessed from its use.
#ifndef INCLUDE_NW_HERMITEINTERPOLATE_H
#define INCLUDE_NW_HERMITEINTERPOLATE_H

#include "types.h"

// value and slope at both keys, time since the first key, length of the segment
template <class T> T sub_002DB430(T value0, T slope0, T value1, T slope1, T time, T length);
template <class T> T sub_002DB430(T value0, T slope0, T value1, T slope1, T time, T length)
{
    T t = time / length;
    T t1 = t - 1.0f;
    return value0 + (value0 - value1) * (2.0f * t - 3.0f) * (t * t) + time * t1 * (t1 * slope0 + t * slope1);
}

#endif
