// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/SwitchForms.cpp
#include "types.h"
#include "DllField/upstream/SwitchForms.h"

extern "C" {
bool f_DllField_00000600(void*);
bool f_DllField_00070880(Unk_DllField_RideEvent*);
}
//! DllField:0x000B4620 f_DllField_000B4620
extern "C" u32 f_DllField_000B4620(Unk_DllField_RideEvent* object) {
    if (f_DllField_00070880(object)) {
        return 0;
    }
    object->unk_48 = object->unk_28->unk_E;
    switch (object->unk_28->unk_E) {
    case 5:
        if (!f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x18 : 0x19;
        }
        return object->unk_39 == 0 ? 0x13 : 0x14;
    case 4:
        if (f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x1D : 0x1E;
        }
        return object->unk_39 == 0 ? 0x13 : 0x14;
    case 2:
        if (f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x1A : 0x1C;
        }
        return object->unk_39 == 0 ? 0x15 : 0x16;
    case 3:
        return f_DllField_00000600(object->unk_1C->unk_14->unk_24) ? 0x1B : 0x17;
    case 1:
        return 0x1F;
    }
    return 0x12;
}
