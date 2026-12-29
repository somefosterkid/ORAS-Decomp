// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOpeners.cpp
#include "types.h"
#include "DllField/upstream/FieldPartOpeners.h"
#include "DllField/upstream/FieldPartOpeners_b.h"
//! DllField:0x000C7DD8 f_DllField_000C7DD8
extern "C" u32 f_DllField_000C7DD8(Unk_AtC7DD8* a0) {
    switch (a0->unk_12C) {
    case 0:
        f_DllField_0006E4DC(a0, 2, 1);
        ShowText(a0, a0->unk_D0, a0->unk_14C, a0->unk_10C, a0->unk_290, 0x100);
        a0->unk_12C++;
        break;
    case 1:
        if (a0->unk_124 == 0) {
            if (f_DllField_00000740(f_DllField_00002268(f_DllField_000004A8(a0->unk_8->unk_14), 0)) || f_DllField_00000310(f_DllField_00000B20(f_DllField_000004A8(a0->unk_8->unk_14), 0), 0x30, 0)) {
                a0->unk_12C++;
            }
        }
        break;
    case 2:
        f_DllField_0006E4DC(a0, 0, 1);
        *(Unk_DllField_JStages*)&a0->unk_128 = Unk_DllField_JStages(0, 0);
        f_DllField_0006DB98(a0, 0, -1);
        return f_DllField_0006E170(a0, 1, -1, -1, -1, 1);
    }
    return 5;
}
