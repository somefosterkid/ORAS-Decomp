//! 0x0034E38C sub_main_0034E38C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0057B458;
extern "C" void sub_main_00111B68(undefined4, int, float);
extern "C" void sub_main_0011DA70(...);
extern "C" void sub_main_0011DA9C(...);
extern "C" undefined4 sub_main_0011DB6C(...);
extern "C" undefined4 sub_main_003720D0(...);
extern "C" void sub_main_0034E514(u8 *arg0, u16 arg1);
extern "C" undefined4 sub_main_0034E38C(u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, u32 param_5, int param_6, int param_7)
{
    
    undefined4 uVar1;
    *(undefined4 *)(param_1 + 4) = param_2;
    if (!(param_7 == 0)) {
        uVar1 = sub_main_003720D0(param_2,param_7,param_7,param_4,6,&data_0057B458,1,1,param_3,0,1,0);
    } else {
        uVar1 = sub_main_0011DB6C(param_2,param_4,6,&data_0057B458,1,1,param_3,0,1,0);
    }
    *(undefined4 *)(param_1 + 8) = uVar1;
    sub_main_0011DA9C(uVar1,0,1);
    sub_main_0011DA70(*(undefined4 *)(param_1 + 8),0, 0);
    if (param_6 == 1) {
        sub_main_00111B68(*(undefined4 *)(param_1 + 8), 0, 1.0f);
    } else {
        sub_main_00111B68(*(undefined4 *)(param_1 + 8), 0, 2.0f);
    }
    sub_main_0034E514(param_1, param_5);
    return *(undefined4 *)(param_1 + 8);
}

