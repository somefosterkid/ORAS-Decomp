//@flags: fpreg
//! DllBox:0x00012CCC sub_DllBox_00012CCC
#include "types.h"

extern "C" s32 sub_DllBox_00000188(s32, int);
extern "C" u32 sub_DllBox_000001B0(s32);
extern "C" s32 sub_DllBox_00000210(s32, u32);
extern "C" s32 sub_DllBox_00000618(s32);

extern "C" s32 sub_DllBox_00012CCC(s32 *ptr, s32 value) {
    s32 value2;
    u32 count;
    count = 0;
    if (!(count < sub_DllBox_000001B0(*ptr))) {
        return 0;
    }
    while (value & (1 << count) || (value2 = sub_DllBox_00000210(*ptr, count), (sub_DllBox_00000618(value2) == 0)) || sub_DllBox_00000188(value2, 2) != 0) {
        count += 1;
        if (sub_DllBox_000001B0(*ptr) <= count) {
            return 0;
        }
    }
    return 1;
}
