//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCursorMix.cpp
#include "types.h"
#include "DllField/upstream/FieldCursorMix.h"

extern const f32 data_005A573C;
//! DllField:0x00077F30 f_DllField_00077F30
extern "C" bool f_DllField_00077F30(Unk_DllField_Cursor_FieldCursorMix* a0, const Unk_DllField_Place2C* a1) {
    Unk_DllField_Rail_FieldCursorMix* rail = a0->unk_4;
    bool good = true;
    if (a1->unk_0 == 1) {
        *reinterpret_cast<Unk_DllField_Place2C*>(&a0->unk_C) = *a1;
        f_DllField_00003FE0(rail, &a0->unk_10);
    } else if (a1->unk_0 == 0) {
        Unk_DllField_Quad_FieldCursorMix from;
        f_DllField_00003FE8(a1->unk_4, &from);
        const void* map = f_DllField_0008BBE4(a0->unk_8, &from);
        Vec3 a;
        Vec3 b;
        Unk_DllField_Quad_FieldCursorMix to;
        good = rail->vf14(&from, map, &to, &a, &b, 0);
        if (good) {
            a0->unk_10 = to;
            a0->unk_20 = a;
            a0->unk_2C = b;
        }
    }
    return good;
}
