#ifndef UNK_SINCOSPAIR_H
#define UNK_SINCOSPAIR_H
#include "types.h"

// sine and cosine of one angle, passed to the axis rotations in s0 / s1
struct Unk_SinCosPair
{
    f32 s;
    f32 c;
};
#endif
