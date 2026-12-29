//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageSetupB.cpp
#include "types.h"
#include "DllField/upstream/FieldPageSetupB.h"
//! DllField:0x000126CC f_DllField_000126CC
extern "C" void f_DllField_000126CC(void* a0) {
    void* list = f_DllField_00000340(a0, 0);
    f32 time = data_DllField_000FCF74.unk_0;
    if (data_DllField_000FCF74.unk_14 != -1) {
        Unk_DllField_Pair_FieldPageSetupB pair;
        pair.unk_0 = 0x30;
        pair.unk_4 = time;
        u32 first = f_DllField_00000850(list, 7, 3, 1, pair);
        u32 second = f_DllField_00000850(list, 8, 1, 1, pair);
        u32 third = f_DllField_00000850(list, 9, 6, 1, pair);
        u32 fourth = f_DllField_00000850(list, 10, 0, 1, pair);
        u32 fifth = f_DllField_00000850(list, 11, 2, 1, pair);
        if (!(first == 1 && second == 1 && third == 1 && fourth == 1 && fifth == 1)) {
            f_DllField_00000330(0, 0, 0);
        }
    }
}

//! DllField:0x000BF8D4 f_DllField_000BF8D4
extern "C" Unk_AtBF8D4* f_DllField_000BF8D4(Unk_AtBF8D4* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u8 a6, const Unk_DllField_Key16_FieldPageSetupB* a7, u32 a8, u32 a9, u32 a10) {
    f_DllField_00070CA8(a0, a1, a2, a3, a10);
    a0->unk_54 = a5;
    Unk_DllField_Ask38_FieldPageSetupB* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Ask38_FieldPageSetupB));
    a0->unk_50 = f_DllField_000005E8(f_DllField_00000660(), *a7);
    if (a0->unk_50 != 0) {
        ask->unk_4 = a0->unk_2C;
        ask->unk_8 = a8;
        ask->unk_C = a9;
        ask->unk_18 = *a7;
        ask->unk_10 = 5;
        ask->unk_0 = a4;
        ask->unk_2C = 0;
        ask->unk_2D = 0;
        ask->unk_34 = a6;
        ask->unk_30 = a0->unk_18->unk_40;
        if (f_DllField_00003C70(a0->unk_50)) {
            ask->unk_28 = 0x42;
        } else {
            ask->unk_28 = f_DllField_00003CA8(a0->unk_50) ? 0x43 : 0x44;
        }
        a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
        a0->unk_20->vf8(a0->unk_1C);
        f_DllField_00000808(&a0->unk_8);
        a0->unk_38 = a6;
        a0->unk_40 = *a7;
    }
    return a0;
}
