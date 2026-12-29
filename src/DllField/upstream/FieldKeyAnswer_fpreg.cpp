//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeyAnswer.cpp
#include "types.h"
#include "DllField/upstream/FieldKeyAnswer.h"

static void SetRowsA(Unk_AtCF480* page, u32 kind, bool shown) {
    page->unk_A0 = kind;
    for (u32 i = 0; i < 4; i++) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}
//! DllField:0x000CF480 f_DllField_000CF480
extern "C" u32 f_DllField_000CF480(Unk_AtCF480* a0) {
    f_DllField_0006CF10(a0->unk_48, 1);
    u32 key = f_DllField_0006B910(a0->unk_48->unk_E0);
    if (key == 0x5D) {
        Unk_DllField_Hold3* hold = a0->unk_1C->unk_60;
        Unk_DllField_Named10_FieldKeyAnswer* named = hold->unk_1C->unk_1A0;
        void* store = f_DllField_000005C8(hold->unk_38);
        if (f_DllField_00000768(store, named->vf0())) {
            f_DllField_0006C7D0(a0->unk_48->unk_E0, 0);
            return 0xB;
        }
        a0->unk_B4 |= 2;
        SetRowsA(a0, 0, false);
        return 1;
    }
    if (key == 0x60) {
        a0->unk_B4 |= 0x10;
        return 0x38;
    }
    return 0x1C;
}
