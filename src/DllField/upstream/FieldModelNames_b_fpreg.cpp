//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldModelNames.cpp
#include "types.h"
#include "DllField/upstream/FieldModelNames.h"
#include "DllField/upstream/FieldModelNames_b.h"

static void EachN(void* model, void* from) {
    u32 count = f_DllField_000018E8(model);
    Unk_DllField_NIter12 it;
    f_DllField_00001A50(&it);
    for (u32 i = 0; i < count; i++) {
        if (f_DllField_000020A8(model, i) > 0) {
            s32 at = f_DllField_000020B0(model, i, data_DllField_000F7098);
            if (at >= 0) {
                f_DllField_000020B8(model, i, at, &it);
                if (f_DllField_000020C0(&it, 0) != 0) {
                    f_DllField_000020C8(model, from, i);
                }
            }
        }
    }
    f_DllField_00001A68(&it);
}
//! DllField:0x00043DE0 f_DllField_00043DE0
extern "C" void f_DllField_00043DE0(Unk_At43DE0* a0, void* a1) {
    switch (a0->unk_4) {
    case 2:
        for (u32 i = 0; i < a0->unk_C->vf6C(); i++) {
            void* model = a0->unk_C->vf70(i);
            if (model != 0) {
                EachN(model, a1);
            }
        }
        break;
    case 1:
        EachN(a0->unk_8, a1);
        break;
    }
}
