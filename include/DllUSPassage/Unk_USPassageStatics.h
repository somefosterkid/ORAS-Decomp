#ifndef DLLUSPASSAGE_UNK_USPASSAGESTATICS_H
#define DLLUSPASSAGE_UNK_USPASSAGESTATICS_H

#include "types.h"
#include "Vec3.h"

// A Vec3 with an inline constructor: the passage's static points are stored directly by it. The name is a guess.
struct Unk_USPassagePoint : public Vec3 {
    Unk_USPassagePoint(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

#endif
