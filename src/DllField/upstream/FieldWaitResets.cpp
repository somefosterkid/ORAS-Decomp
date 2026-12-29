// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaitResets.cpp
#include "types.h"
#include "DllField/upstream/FieldWaitResets.h"

static f32 Minus(const f32& a, const f32& b) {
    return a - b;
}

static bool IsBelow(f32 way, f32 most) {
    return (way >= 0.0f ? way : -way) < most;
}
//! DllField:0x000DA8BC f_DllField_000DA8BC
extern "C" void* f_DllField_000DA8BC(Unk_AtDA8BC* a0, const Vec3* a1) {
    f32 half = 0.5f;
    f32 most = a0->unk_C * half;
    for (s32 i = 0; i < a0->unk_30; i++) {
        if (f_DllField_00001120(a0->unk_44[i]) && f_DllField_00001DE0(a0->unk_44[i]) == 4) {
            const Vec3* place = f_DllField_000010E8(a0->unk_44[i]);
            if (IsBelow(Minus(place->x, a1->x), most) && IsBelow(Minus(place->z, a1->z), most)) {
                return a0->unk_44[i];
            }
        }
    }
    return 0;
}
