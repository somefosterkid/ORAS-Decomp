//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DA12C.cpp
// file: src/main/unsorted/f_DllField_000DA12C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000DA12C.h"

// writes the sum of the position and the offset

//! DllField:0x000DA12C f_DllField_000DA12C
extern "C" void f_DllField_000DA12C(Unk_DA12C* p, Unk_Vec3_DA12C* out) {
    Unk_Vec3_DA12C v;
    v.x = p->pos.x + p->offset.x;
    v.y = p->pos.y + p->offset.y;
    v.z = p->pos.z + p->offset.z;
    *out = v;
}
