// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldMixedSteps.cpp
#include "types.h"
#include "DllField/upstream/FieldMixedSteps.h"
//! DllField:0x000A0B74 f_DllField_000A0B74
extern "C" void f_DllField_000A0B74(Unk_AtA0B74* a0) {
    a0->unk_1C6 = 0;
    void* list = a0->unk_AC->unk_0->unk_100->unk_34;
    if (a0->unk_46C != 0) {
        f_DllField_00000EB8(list, &a0->unk_214);
        Unk_DllField_Motion254* motion = &a0->unk_214;  // needed for the match
        if (motion->unk_254 != 0) {
            f_DllField_00000240(motion->unk_254);
            motion->unk_254 = 0;
        }
        f_DllField_000043A8(motion);
        f_DllField_00089650(motion);
        f_DllField_00001768(a0->unk_1C8, 0);
        a0->unk_46C = 0;
    }
    f_DllField_00004DB8(a0);
}
