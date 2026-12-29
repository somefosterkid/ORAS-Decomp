//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldFrameEnds.cpp
#include "types.h"
#include "DllField/upstream/FieldFrameEnds.h"
//! DllField:0x00079240 f_DllField_00079240
extern "C" void f_DllField_00079240(Unk_At79240* a0) {
    f_DllField_000040E0(a0->unk_30);
    if (a0->unk_BC0 != 0) {
        f_DllField_000040F0(a0->unk_BC0);
    }
    a0->unk_34->vf10(0);
    a0->unk_34->vf10(5);
    if (a0->unk_AB8 != 0) {
        a0->unk_AAC->vf48();
        if (a0->unk_AC0 != 0) {
            a0->unk_AC0(a0->unk_AC4);
        }
        a0->unk_34->vf10(2);
        a0->unk_34->vf10(7);
        a0->unk_AAC->vf48();
        if (a0->unk_ABC != 0) {
            a0->unk_ABC(a0->unk_AC4);
        }
    }
    if (a0->unk_A90 != 0) {
        f_DllField_000040F8(a0->unk_34, 3, 0xFF);
        f_DllField_00004100(a0->unk_34, 3, a0->unk_AA4, 0);
    } else {
        f_DllField_000040F8(a0->unk_34, 3, 0xDE);
        f_DllField_00004100(a0->unk_34, 3, a0->unk_AA4, 0);
    }
    if (a0->unk_AA0->unk_E8 != 2) {
        f_DllField_00004108(a0->unk_AA0, 1);
    }
    if (a0->unk_AEC != 0) {
        f_DllField_00004110(a0->unk_AEC);
    }
    for (u32 i = 0; i < 2; i++) {
        f_DllField_00004118(a0->unk_AE4[i], 0xFFFF);
    }
}
