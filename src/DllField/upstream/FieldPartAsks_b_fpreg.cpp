//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldPartAsks.h"
#include "DllField/upstream/FieldPartAsks_b.h"

static bool All60(Unk_At2FFF8* a0, u32 part) {
    u32 count = f_DllField_00001BE8(a0->unk_40[part]);
    for (u32 i = 0; i < count; i++) {
        if (!a0->unk_40[part]->vf60(i)) {
            return false;
        }
    }
    return true;
}

static bool SecondB(Unk_At2FFF8* a0, Unk_DllField_XField* field) {
    if (!All60(a0, 0)) {
        return false;
    }
    void* list = f_DllField_000E5D98(field)->unk_34;
    a0->unk_40[0]->vf1C(0);
    f_DllField_00001BF0(list, a0->unk_40[0]);
    return true;
}

static bool FirstC(Unk_At2FFF8* a0) {
    if (f_DllField_00030670(a0) == 1) {
        f_DllField_00000328(0xA00A0, 0, -1, 0);
        return true;
    }
    return false;
}
//! DllField:0x00030584 f_DllField_00030584
extern "C" bool f_DllField_00030584(Unk_At2FFF8* a0, Unk_DllField_XHold48* a1) {
    Unk_DllField_XField* field = a1->unk_48;
    switch (a0->unk_28) {
    case 0:
        if (FirstC(a0)) {
            a0->unk_28++;
        }
        break;
    case 1:
        if (SecondB(a0, field)) {
            a0->unk_28++;
        }
        break;
    case 2:
        return true;
    }
    return false;
}
