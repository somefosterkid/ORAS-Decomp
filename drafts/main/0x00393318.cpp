//@flags: fpregO2
//! 0x00393318 sub_main_00393318
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DDFBC[];
extern u32 data_0062F82C[];
extern "C" undefined4 sub_main_0037A420(int, undefined4 *);
extern "C" void sub_main_00393588(int, int, int, int, undefined4 *, int, int);
extern "C" undefined4 *sub_main_00395F0C(undefined4 *);
extern "C" void sub_main_004CE4D8(int, int, int, undefined4 *);
static inline void Part_sub_main_00393318(undefined4 param_1, undefined4 param_2, undefined4 param_5, undefined4 *puVar1) {
    undefined4 param_1_in = param_1;
    s32 val = 0;
    sub_main_00393588(param_1_in,param_2,param_2,0,puVar1,val,param_5);
}
extern "C" void sub_main_00393318(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4, undefined4 param_5)
{
    undefined4 *puVar1;
    undefined4 auStack_4c [9];
    sub_main_00395F0C(auStack_4c);
    puVar1 = (undefined4 *)0x0;
    if (param_3 != 0) {
        sub_main_004CE4D8(param_3,5,param_4,auStack_4c);
        puVar1 = auStack_4c;
    }
    Part_sub_main_00393318(param_1, param_2, param_5, puVar1);
    auStack_4c[0] = ((int)data_005DDFBC);
    ((undefined4 *)auStack_4c)[8] = 0;
    ((u8 *)auStack_4c)[0x1d] = 0;
    sub_main_0037A420(*(undefined4 *)(*data_0062F82C + 0x24),auStack_4c);
    return;
}

