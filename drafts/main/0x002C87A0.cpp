//! 0x002C87A0 sub_main_002C87A0
#include "types.h"

extern "C" s32 sub_main_002C96F0(u8 *arg0);
extern "C" s32 sub_main_002FF220(u8 *arg0);
extern "C" s32 sub_main_0011A1CC(s32 *arg0);
extern "C" s32 sub_main_0011A198(s32 *arg0);
extern "C" s32 sub_main_002C9094(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3, u32 arg4, u32 *arg5, u8 *arg6);
extern "C" s32 sub_main_002CA900(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3, u32 arg4, u32 *arg5, u8 *arg6);

extern "C" u8 sub_main_002C87A0(u8 *param_1, u32 param_2, u32 *param_3, u8 *param_4)
{
    u32 outVal;
    u8 flag;
    u8 status;
    s32 first;
    s32 second;
    s32 result;

    if (sub_main_002C96F0(param_1 + 0xc) != 0) {
        s32 len1 = sub_main_002FF220(param_1 + 0xc) + 1;
        outVal = 0;
        flag = 0;
        status = 9;
        if ((s32)(sub_main_0011A1CC(&first) & 0x80000000) >= 0) {
            result = sub_main_002C9094(first, param_1 + 0xc, len1, &status, param_2, &outVal, &flag);
        } else {
            if ((s32)(sub_main_0011A198(&second) & 0x80000000) < 0) {
                return 9;
            }
            result = sub_main_002CA900(second, param_1 + 0xc, len1, &status, param_2, &outVal, &flag);
        }
        if ((s32)(result & 0x80000000) >= 0) {
            if (param_3 != 0) {
                *param_3 = outVal;
            }
            if (param_4 != 0) {
                *param_4 = flag;
            }
            return status;
        }
    }
    return 9;
}
