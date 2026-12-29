//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageSetup.cpp
#include "types.h"
#include "DllField/upstream/FieldPageSetup.h"
//! DllField:0x000B4840 f_DllField_000B4840
extern "C" Unk_AtB4840* f_DllField_000B4840(Unk_AtB4840* a0, void* a1, u32 a2, u32 a3, u32 a4, const Unk_DllField_Key16_FieldPageSetup* a5, u32 a6, u32 a7, u32 a8, u32 a9) {
    f_DllField_00070CA8(a0, a1, a2, a3, a9);
    Unk_DllField_Ask20* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Ask20));
    ask->unk_C = a2;
    ask->unk_10 = a7;
    ask->unk_14 = a8;
    ask->unk_18 = a5;
    ask->unk_0 = a6;
    ask->unk_4 = a0->unk_18->unk_40;
    ask->unk_8 = a0->unk_18->unk_38;
    a0->unk_20 = f_DllField_00005160(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    a0->unk_38 = a4;
    void* member = f_DllField_000005E8(a0->unk_18->unk_38, *a5);
    if (member != 0) {
        f_DllField_00003BA8(a0->unk_14, 2);
        f_DllField_00003BB0(a0->unk_14, 2);
        if (f_DllField_00003C70(member)) {
            f_DllField_00003BA8(a0->unk_14, 3);
        f_DllField_00003BB0(a0->unk_14, 3);
        } else if (f_DllField_00003CA8(member)) {
            f_DllField_00003BA8(a0->unk_14, 4);
        f_DllField_00003BB0(a0->unk_14, 4);
        } else {
            f_DllField_00003BA8(a0->unk_14, 5);
        f_DllField_00003BB0(a0->unk_14, 5);
        }
    }
    return a0;
}
