#ifndef UNK_VEC4F_H
#define UNK_VEC4F_H

#include "types.h"

// Four floats (a vector or a colour; the name is a guess). The copy loads all four before it
// stores any: armcc 4.1 then gives vldmia/vstmia {s0-s3} (docs/g6/IDIOMS.md, g6t47). The
// implicit copy would be ldm/stm of core registers instead.
struct Unk_Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    void Set(f32 nx, f32 ny, f32 nz, f32 nw) { x = nx; y = ny; z = nz; w = nw; }
    Unk_Vec4f& operator=(const Unk_Vec4f& o) { Set(o.x, o.y, o.z, o.w); return *this; }
};

#endif
