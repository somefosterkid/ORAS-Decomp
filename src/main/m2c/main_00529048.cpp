//! 0x00529250 sub_main_00529250
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
extern "C" s32 sub_main_00160294(...);
extern "C" s32 sub_main_0016035C(...);


extern s32 *data_00617AF0;
extern s32 data_00687CB8;

extern "C" s32 *sub_main_00529250(void) {
    s32 *var_r4;

    var_r4 = 0;
    sub_main_00160294(&data_00687CB8);
    if (data_00617AF0 != 0) {
        var_r4 = data_00617AF0;
        data_00617AF0 = (s32 *) (*data_00617AF0);
    }
    sub_main_0016035C(&data_00687CB8);
    return var_r4;
}
