// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0008F450.cpp
#include "DllField/upstream/f_DllField_0008F450.h"

extern "C" {
void f_DllField_00091614(Unk_DllField_RailCopy* a0, void* a1, void* a2, const void* a3);
bool f_DllField_000A06A0(Unk_DllField_RailCopy* a0, s32 a1, s32 a2);
void f_DllField_00086C60(Unk_DllField_RailCopy* a0, void* a1);
void f_DllField_00086BB0(Unk_DllField_Walk_f_DllField_0008F450* a0, u32 a1);
void f_DllField_00086AF4(Unk_DllField_RailCopy* a0, void* a1, void* a2, const void* a3);
void f_DllField_00086AD4(Unk_DllField_RailCopy* a0, void* a1);
}
//! DllField:0x0008F450 f_DllField_0008F450
static void Move(Vec3* place, f32 x, f32 z) {
    place->x += x;
    place->z += z;
}

extern "C" bool f_DllField_0008F450(Unk_DllField_Walk_f_DllField_0008F450* walk, s32 x, s32 z) {
    Unk_DllField_RailCopy copy;
    bool moved;
    if (walk->unk_8.unk_0 == 0) {
        f_DllField_00086AF4(&copy, walk->unk_0, walk->unk_4, &walk->unk_8);
        Move(&copy.unk_10, x, z);
        moved = true;
        f_DllField_00086AD4(&copy, &walk->unk_8);
    } else {
        f_DllField_00091614(&copy, walk->unk_0, walk->unk_4, &walk->unk_8);
        moved = f_DllField_000A06A0(&copy, x, z);
        f_DllField_00086C60(&copy, &walk->unk_8);
    }
    f_DllField_00086BB0(walk, 1);
    walk->unk_34 = !moved;
    return moved;
}
