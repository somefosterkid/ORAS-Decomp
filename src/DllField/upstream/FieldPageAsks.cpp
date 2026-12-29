// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldPageAsks.h"

extern const Unk_DllField_Row3_FieldPageAsks data_DllField_000FBBD8[5];
//! DllField:0x000BE20C f_DllField_000BE20C
extern "C" u32 f_DllField_000BE20C(Unk_DllField_Page_FieldPageAsks* a0) {
    bool pressed = f_DllField_00003D70(f_DllField_00003D60()) != 0;
    u32 wait = 10;
    if (pressed || f_DllField_00003D68(f_DllField_00003D60())) {
        f_DllField_000054F8(f_DllField_00003D60(), 0);
        a0->unk_A4 = wait;
        return 12;
    }
    if (f_DllField_00070880(a0)) {
        if (a0->unk_AD == 0) {
            return 8;
        }
        f_DllField_000054E8(a0->unk_7C, 0xBB);
        f_DllField_00005570(a0->unk_7C, 0);
        return 11;
    }
    a0->unk_7C = 0;
    f_DllField_000708C4(a0, &a0->unk_20);
    a0->unk_7C = 0;
    AskC(a0, 0xB9);
    return 9;
}

//! DllField:0x000C1090 f_DllField_000C1090
extern "C" u32 f_DllField_000C1090(Unk_AtC1090* a0) {
    if (!f_DllField_00003CB8(a0->unk_18->unk_1C->unk_0->m_14F68)) {
        Unk_DllField_Param18_FieldPageAsks* ask = reinterpret_cast<Unk_DllField_Param18_FieldPageAsks*>(a0->unk_28);
        memset(ask, 0, sizeof(Unk_DllField_Param18_FieldPageAsks));
        ask->unk_0 = a0->unk_2C;
        ask->unk_11 = false;
        ask->unk_4 = f_DllField_00000278(0xED);
        ask->unk_8 = f_DllField_00000278(0xEE);
        a0->unk_20 = f_DllField_00003CC0(a0->unk_1C, ask);
        a0->unk_20->vf8(a0->unk_1C);
        return 10;
    }
    Unk_DllField_Param58* ask = reinterpret_cast<Unk_DllField_Param58*>(a0->unk_28);
    memset(ask, 0, sizeof(Unk_DllField_Param58));
    ask->unk_C = a0->unk_60 == 4 ? 3 : 1;
    ask->unk_0 = a0->unk_2C;
    ask->unk_4 = a0->unk_6C;
    ask->unk_8 = a0->unk_70;
    ask->unk_48 = &a0->unk_54;
    ask->unk_54 = 1;
    a0->unk_20 = a0->unk_D0 = f_DllField_00003A80(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00003A88(a0->unk_24, 1);
    return 2;
}
