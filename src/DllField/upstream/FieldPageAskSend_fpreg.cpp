//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPageAskSend.cpp
#include "types.h"
#include "DllField/upstream/FieldPageAskSend.h"

extern const Unk_DllField_RowC_FieldPageAskSend* data_DllField_00142168[];
extern const u32 data_DllField_000F3FC4[];
extern const Unk_DllField_RowC_FieldPageAskSend* data_DllField_00142154[];
extern const u32 data_DllField_000F3FB0[];
extern const u32* data_DllField_001423B0[8];
extern const u32 data_DllField_000FCD84[];
extern const Unk_DllField_Text16_FieldPageAskSend data_DllField_000FCD9C;
extern const u32 data_DllField_000FD750[3];
extern u8 data_DllField_0014244C[3];
extern const u32 data_DllField_000FAB48[4];
//! DllField:0x000B94EC f_DllField_000B94EC
extern "C" void f_DllField_000B94EC(Unk_DllField_PageA_FieldPageAskSend* a0) {
    Unk_DllField_Param38_FieldPageAskSend* ask = a0->unk_28;
    memset(ask, 0, sizeof(Unk_DllField_Param38_FieldPageAskSend));
    ask->unk_4 = a0->unk_2C;
    ask->unk_8 = a0->unk_60;
    ask->unk_C = a0->unk_64;
    ask->unk_10 = 3;
    ask->unk_28 = 0x7A;
    ask->unk_0 = a0->unk_58;
    ask->unk_2C = 1;
    ask->unk_2D = 1;
    f_DllField_00000808(&a0->unk_8);
    a0->unk_20 = f_DllField_00003C78(a0->unk_1C, ask);
    a0->unk_20->vf8(a0->unk_1C);
    SendA(a0, 1);
}
