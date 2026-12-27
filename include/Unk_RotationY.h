// g6t8198: the turn of a ground vector (x, z) by an angle, its four factors kept as one record: the game negates the sine
// once, apart from the products (code.bin 0x004DA314, 0x004DBA6C). The name is a guess.
#ifndef INCLUDE_UNK_ROTATIONY_H
#define INCLUDE_UNK_ROTATIONY_H

#include "types.h"

struct Unk_RotationY {
    f32 xx;
    f32 xz;
    f32 zx;
    f32 zz;
    __forceinline Unk_RotationY(f32 sine, f32 cosine) : xx(cosine), xz(sine), zx(-sine), zz(cosine) {}
};

#endif
