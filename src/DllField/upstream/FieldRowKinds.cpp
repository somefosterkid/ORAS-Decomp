// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldRowKinds.cpp
#include "types.h"
#include "DllField/upstream/FieldRowKinds.h"

static void DropS(Unk_DllField_SGone*& gone) {
    if (gone != 0) {
        gone->vf04();
        gone = 0;
    }
}
//! DllField:0x00098C3C f_DllField_00098C3C
extern "C" void f_DllField_00098C3C(Unk_At98C3C* a0) {
    Unk_DllField_SState* state = f_DllField_00004230(a0->unk_0);
    if (state->unk_94 != 1) {
        switch (state->unk_24) {
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
        f_DllField_0007CB64(a0, 5, 0);
        FreeS(a0->unk_15C, 0);
        FreeS(a0->unk_15C, 1);
        FreeS(a0->unk_160, 0);
        FreeS(a0->unk_160, 1);
        f_DllField_00004248(a0->unk_0, 5, 0, 0, -1);
    } else {
        f_DllField_0007CA74(a0, 1, 2, 0);
        f_DllField_0007CA74(a0, 1, 6, 1);
        FreeS(a0->unk_160, 0);
        FreeS(a0->unk_160, 1);
    }
}

//! DllField:0x000D0C34 f_DllField_000D0C34
extern "C" u32 f_DllField_000D0C34(Unk_AtD0C34* a0) {
    f_DllField_000053F8(f_DllField_00003DC8(), a0->unk_2C);
    if (a0->unk_D8 != 0) {
        f_DllField_00005800(a0->unk_D8, 0);
        f_DllField_00003A88(a0->unk_D8, 0);
        a0->unk_D8 = 0;
    }
    f_DllField_00005808(a0->unk_1C->unk_60->unk_1C->unk_1EC, 0);
    if (a0->unk_80 == 2 && a0->unk_48 != 0 && f_DllField_000B1584(a0->unk_48)) {
        return 0;
    }
    if (!f_DllField_000CBD64(a0, a0->unk_80)) {
        return 0;
    }
    if (a0->unk_78 != 0) {
        f_DllField_00000240(f_DllField_00005790(a0->unk_78));
        a0->unk_78 = 0;
    }
    DropS(a0->unk_7C);
    if (a0->unk_110 != 0) {
        f_DllField_00005810(a0->unk_110);
        f_DllField_00005818(a0->unk_110);
        if (a0->unk_110 != 0) {
            a0->unk_110->vf04();
        }
        a0->unk_110 = 0;
    }
    f_DllField_0006BABC(a0, a0->unk_80, 0);
    for (s32 i = 0; i < 4; i++) {
        f_DllField_00001368(a0->unk_34, a0->unk_68[i]);
    }
    for (s32 i = 0; i < 2; i++) {
        f_DllField_00001360(a0->unk_34, a0->unk_58[i]);
        if (a0->unk_60[i] != 0) {
            f_DllField_000002D8(a0->unk_60[i]);
            a0->unk_60[i] = 0;
        }
    }
    a0->unk_1C->unk_174 = 0;
    DropS(a0->unk_10C);
    DropS(a0->unk_44);
    DropS(a0->unk_40);
    f_DllField_00000558(a0->unk_3C);
    f_DllField_00000558(a0->unk_38);
    return 1;
}
