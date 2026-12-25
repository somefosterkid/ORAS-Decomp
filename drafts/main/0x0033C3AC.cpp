//! 0x0033C3AC sub_main_0033C3AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DCC68[];
extern "C" undefined4 sub_main_0047CE4C(int param_1, undefined4 *);
extern "C" undefined4 * sub_main_0033C3AC(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,uint param_6,undefined4 param_7,f32 param_8)
{
    undefined4 uVar1;
    param_1[1] = param_4;
    undefined4 param_2_in = param_2;
    undefined4 *param_1_i8 = param_1 + 2;
    undefined4 *param_1_i8_s = param_1_i8;
    param_1_i8[2] = 0;
    uVar1 = ((undefined4)data_005DCC68);
    undefined4 param_5_in = param_5;
    param_1_i8[3] = param_5_in;
    param_1_i8[10] = param_1_i8[2] | (param_6 & 0x3fffffff);
    param_1_i8[9] = 0xffffffff;
    *param_1 = uVar1;
    param_1_i8_s[0] = param_2_in;
    param_1_i8_s[1] = param_3;
    *(f32 *)&param_1_i8_s[8] = param_8;
    sub_main_0047CE4C(param_5_in,param_1);
    return param_1;
}

