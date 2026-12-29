//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMixedSteps.cpp
#include <math.h>
#include "types.h"
#include "DllField/upstream/FieldMixedSteps.h"
//! DllField:0x0007C9E4 f_DllField_0007C9E4
extern "C" void f_DllField_0007C9E4(Unk_At7C9E4* a0) {
    Unk_DllField_In7C* view = a0->unk_20;
    void* camera = a0->unk_18->unk_C;
    Vec3 place;
    Unk_DllField_Pair_FieldMixedSteps spot;
    u32 work[14];
    f_DllField_00090314(work, view->unk_7C, view);
    f_DllField_00000D08(camera, work);
    f_DllField_0008345C(work, &spot.x, &spot.y);
    a0->unk_70 = a0->unk_68;
    a0->unk_68 = spot;
    f_DllField_000009B8(a0->unk_15C, &place);
    f32 fromX = a0->unk_68.x;
    f32 toX = place.x;
    f32 fromZ = a0->unk_68.y;
    f32 toZ = place.z;
    f32 x = fromX - toX;
    f32 z = fromZ - toZ;
    f_DllField_000042A0(a0->unk_0, sqrtf(x * x + z * z));
}
