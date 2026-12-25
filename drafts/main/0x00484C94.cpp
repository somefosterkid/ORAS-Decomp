//! 0x00484C94 sub_main_00484C94
#include "types.h"
#include "main/Unk_sub_004C80A8_Arg0.h"
#include "main/Unk_sub_004C811C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_004C8060(...);
extern "C" sbyte sub_main_004C80A8(...);
extern "C" Unk_sub_004C80A8_Arg0 * sub_main_004C811C(...);
extern "C" void sub_main_00484C94(undefined4 *param_1)
{
    sbyte sVar1;
    Unk_sub_004C80A8_Arg0 *a0;
    Unk_sub_004C80A8_Arg0 *a0_c;
    int auStack_18 [3];
    a0 = (Unk_sub_004C80A8_Arg0 *)sub_main_004C811C((Unk_sub_004C811C_Arg0 *)*param_1,0);
    a0_c = a0;
    sVar1 = sub_main_004C80A8(a0_c);
    if (sVar1 != 0) {
        sub_main_004C8060(a0_c,auStack_18);
        if (auStack_18[2] < 0x3f000000) {
            param_1[2] = 0;
        } else {
            param_1[2] = ((int) param_1[2]) + (uint)*(byte *)(param_1 + 3);
            if ((param_1[2] > (uint)param_1[4]) && (*(char *)(param_1 + 1) == '\0')) {
                *(undefined1 *)(param_1 + 1) = 1;
            }
        }
    }
    return;
}

