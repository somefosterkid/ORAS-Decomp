//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSendPages.cpp
#include "types.h"
#include "DllField/upstream/FieldSendPages.h"

#pragma pack(push, 4)
#pragma pack(pop)
//! DllField:0x00013430 f_DllField_00013430
extern "C" void f_DllField_00013430(void* a0) {
    void* list = f_DllField_00000340(a0, 0);
    u32 first = 0;
    u32 second = 0;
    u32 third = 0;
    u32 fourth = 0;
    u32 fifth = 0;
    for (u32 i = 0; i < 2; i++) {
        u32 text = data_DllField_000FCFF4[i][0];
        first += f_DllField_00000850(list, i + 5, 3, 1, data_DllField_000FCFEC[i], text);
        second += f_DllField_00000850(list, i + 7, 1, 1, data_DllField_000FCFEC[i], text);
        third += f_DllField_00000850(list, i + 9, 4, 1, data_DllField_000FCFEC[i], text);
        fourth += f_DllField_00000850(list, i + 11, 0, 1, data_DllField_000FCFEC[i], text);
        fifth += f_DllField_00000850(list, i + 13, 2, 1, data_DllField_000FCFEC[i], text);
    }
    if (!(first == 2 && second == 2 && third == 2 && fourth == 2 && fifth == 2)) {
        f_DllField_00000330(0, 0, 0);
    }
}

//! DllField:0x0006FB98 f_DllField_0006FB98
extern "C" bool f_DllField_0006FB98(Unk_DllField_PageA_FieldSendPages* a0, u32 a1, bool a2, u8 a3) {
    Unk_DllField_Param38_FieldSendPages* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Param38_FieldSendPages));
    f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_70));
    if (a2) {
        ask->unk_10 = 0;
    } else {
        ask->unk_10 = 3;
    }
    ask->unk_18 = f_DllField_000005A0(a0->unk_70);
    ask->unk_28 = a1;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = a0->unk_60;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = a3;
    ask->unk_2F = !a2;
    ask->unk_2D = !a2;
    a0->unk_20 = a0->unk_7C = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    return true;
}

//! DllField:0x0006FDB0 f_DllField_0006FDB0
extern "C" bool f_DllField_0006FDB0(Unk_DllField_PageA_FieldSendPages* a0, u32 a1, bool a2, u8 a3) {
    Unk_DllField_Param38_FieldSendPages* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Param38_FieldSendPages));
    f_DllField_000005E8(a0->unk_58, f_DllField_000005A0(a0->unk_6C));
    ask->unk_18 = f_DllField_000005A0(a0->unk_6C);
    ask->unk_10 = a2 ? 1 : 3;
    ask->unk_28 = a1;
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_5C;
    ask->unk_C = a0->unk_60;
    ask->unk_0 = a0->unk_54;
    ask->unk_2C = a3;
    ask->unk_2D = 0;
    a0->unk_20 = a0->unk_70 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    return true;
}
