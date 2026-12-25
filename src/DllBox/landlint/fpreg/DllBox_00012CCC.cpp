//@flags: fpreg
//! DllBox:0x00012CCC sub_DllBox_00012CCC
#include "types.h"

extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" u32 sub_DllBox_000001B0(s32);
extern "C" s32 sub_DllBox_00000210(s32, u32);
extern "C" s32 sub_DllBox_00000618(s32);

extern "C" s32 sub_DllBox_00012CCC(s32 *arg0, s32 arg1) {
    s32 temp_r0;
    u32 var_r4;
    var_r4 = 0;
    if (!(var_r4 < sub_DllBox_000001B0(*arg0))) {
        return 0;
    }
    while (arg1 & (1 << var_r4) || (temp_r0 = sub_DllBox_00000210(*arg0, var_r4), (sub_DllBox_00000618(temp_r0) == 0)) || sub_DllBox_00000188(temp_r0, 2) != 0) {
        var_r4 += 1;
        if (sub_DllBox_000001B0(*arg0) <= var_r4) {
            return 0;
        }
    }
    return 1;
}
