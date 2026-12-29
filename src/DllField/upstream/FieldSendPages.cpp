// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSendPages.cpp
#include "types.h"
#include "DllField/upstream/FieldSendPages.h"

#pragma pack(push, 4)
#pragma pack(pop)
//! DllField:0x000BC534 f_DllField_000BC534
extern "C" bool f_DllField_000BC534(Unk_DllField_PageA_FieldSendPages* a0) {
    Unk_DllField_Param38_FieldSendPages* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Param38_FieldSendPages));
    if (!f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_6C))) {
        return false;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_6C);
    ask->unk_10 = 1;
    ask->unk_28 = 0xBE;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = a0->unk_60;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_70 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00000808(&a0->unk_8);
    return true;
}

//! DllField:0x000BE4F4 f_DllField_000BE4F4
extern "C" bool f_DllField_000BE4F4(Unk_DllField_PageA_FieldSendPages* a0) {
    Unk_DllField_Param38_FieldSendPages* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Param38_FieldSendPages));
    if (!f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_70))) {
        return false;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_70);
    ask->unk_10 = 1;
    ask->unk_28 = 0xBE;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = a0->unk_60;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = 1;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_7C = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    f_DllField_00000808(&a0->unk_8);
    return true;
}
