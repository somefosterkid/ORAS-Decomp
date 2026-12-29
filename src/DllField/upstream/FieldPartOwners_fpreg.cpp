//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartOwners.cpp
#include "types.h"
#include "DllField/upstream/FieldPartOwners.h"
#include "DllField/upstream/FieldPartOwners_b.h"
//! DllField:0x000B5A74 f_DllField_000B5A74
extern "C" u32 f_DllField_000B5A74(Unk_DllField_TextPage* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = f_DllField_000B5740(a0);
        break;
    case 2:
        a0->unk_50 = f_DllField_00070880(a0) ? 2 : 1;
        break;
    }
    if (a0->unk_50 == 3) {
        return 0x56;
    }
    if (a0->unk_50 != 1) {
        return 0;
    }
    if (a0->unk_64 != 0) {
        void* list = f_DllField_000005C8(a0->unk_60);
        u32 kind = a0->unk_40->vf10();
        Unk_DllField_Quad4 text;
        text = a0->unk_40->vf00();
        f_DllField_000051C8(list, &text, kind, 0);
        f_DllField_00003AF0(a0->unk_24, 1);
        f_DllField_00000880(a0->unk_64);
    }
    return 0x53;
}
