//! 0x0017A428 sub_main_0017A428
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
#include "DllField/Unk_DllField_00039258.h"
#include "NwMathXform.h"
#include "main/sub_main_003031FE.h"
#include "Unk_main_vtable_005DDA9C.h"
extern "C" const Mtx34 *sub_main_0017A428() {
    if (!(data_0062F878 & 1) && (sub_main_003031FE(&data_0062F878) != 0)) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    return &data_006AD54C;
}
