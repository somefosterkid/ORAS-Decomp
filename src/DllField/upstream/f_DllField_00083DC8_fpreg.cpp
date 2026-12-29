//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00083DC8.cpp
// file: src/main/unsorted/f_DllField_00083DC8.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00083DC8.h"

// Writes the cross product a x b to out and returns out.

//! DllField:0x00083DC8 f_DllField_00083DC8
extern "C" Vec3_83DC8* f_DllField_00083DC8(Vec3_83DC8* out, const Vec3_83DC8* a, const Vec3_83DC8* b) {
    Vec3_83DC8 t;
    t.x = (a->y * b->z) - (a->z * b->y);
    t.y = (a->z * b->x) - (a->x * b->z);
    t.z = (a->x * b->y) - (a->y * b->x);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}
