//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFreeParts.cpp
#include "types.h"
#include "DllField/upstream/FieldFreeParts.h"
//! DllField:0x00083FE8 f_DllField_00083FE8
extern "C" void f_DllField_00083FE8(Unk_At83FE8* a0, const Vec3* a1) {
    if (a0->unk_1D8) {
        a0->unk_150.x = a1->x;
        a0->unk_150.y = a1->y;
        a0->unk_150.z = a1->z;
        if (a0->unk_2A0.x != a1->x || a0->unk_2A0.y != a1->y || a0->unk_2A0.z != a1->z) {
            a0->unk_29C = 1;
            a0->unk_2A0 = *a1;
        }
    } else {
        MoveAll(&a0->unk_1F4, a1);
    }
}
