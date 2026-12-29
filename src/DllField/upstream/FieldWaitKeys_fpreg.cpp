//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaitKeys.cpp
#include "types.h"
#include "DllField/upstream/FieldWaitKeys.h"
//! DllField:0x00006FFC f_DllField_00006FFC
extern "C" bool f_DllField_00006FFC(Unk_DllField_At6FFC* a0, void* a1) {
    if (a0->unk_80 == 0) {
        return true;
    }
    if (a0->unk_88 != -1 && !f_DllField_00000308(f_DllField_00000228(a0), 0, a0->unk_88)) {
        return true;
    }
    if (f_DllField_00000310(a1, 0x20, 0)) {
        if (a0->unk_1C1 != 0) {
            f_DllField_00000320(f_DllField_00000318(a0), 0xA8);
        } else {
            a0->unk_80->vf04();
        }
        return false;
    }
    if (f_DllField_00000310(a1, 0x10, 0)) {
        if (a0->unk_1C1 == 1) {
            if (a0->unk_120C == 0) {
                f_DllField_00000320(f_DllField_00000318(a0), 0xA5);
            } else {
                f_DllField_00000320(f_DllField_00000318(a0), 0xA8);
            }
        }
        return false;
    }
    if (f_DllField_00000310(a1, 4, 0)) {
        if (a0->unk_1C1 == 1 && a0->unk_120C == 1) {
            f_DllField_00000328(0x60004, 0, -1, 0);
            a0->unk_120C = 0;
        }
        return false;
    }
    if (f_DllField_00000310(a1, 8, 0)) {
        if (a0->unk_1C1 == 1 && a0->unk_120C == 0) {
            f_DllField_00000328(0x60004, 0, -1, 0);
            a0->unk_120C = 1;
        }
        return false;
    }
    return true;
}
