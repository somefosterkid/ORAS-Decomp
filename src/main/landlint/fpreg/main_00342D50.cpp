//@flags: fpreg
//! 0x00342D50 sub_main_00342D50
#include "types.h"
#include "Unk_main_vtable_005DCF0C.h"
#include "main/Unk_main_Obj5C.h"
#include "main/sub_main_00361A10.h"


extern "C" const s32 data_0058BBEC[6][6];

extern "C" void sub_main_00342D50(Unk_main_vtable_005DCF0C *arg0, Unk_main_Obj5C *arg1, s32 arg2) {
    Unk_main_vtable_005DCC80_Target *obj = arg1->Get5C();
    for (u32 i = 0; i < 6; i++) {
        for (u32 j = 0; j < 6; j++) {
            sub_main_00361A10(obj, arg2, data_0058BBEC[i][j], 0);
        }
    }
    arg0->m_20 = 0;
}
