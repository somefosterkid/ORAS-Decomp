//! 0x00371130 sub_main_00371130
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00142500(undefined4 param_1, undefined4 param_2, u16 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, undefined4 param_11);
extern "C" void sub_main_00371130(u8 *param_1,int param_2,undefined4 param_3)
{
    undefined4 *puVar1;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 * h2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0xc))(*(int **)(param_1 + 0x1c));
    undefined4 uVar6;
    puVar1 = h2;
    uVar5 = *puVar1;
    u32 word = puVar1[2];
    uVar6 = puVar1[1];
    if (param_2 != 0) {
        return;
    }
    uVar4 = 0x8051;
    u16 fmt = (u16)word;
    if (fmt != 0x8057) {
        if (fmt < 0x8057) {
            if (fmt == 0x8051 && fmt == 0x8056) {
            } else if (fmt == 0x8056) {
                s32 h3 = 0x8058;
                s32 h0 = h3;
                uVar4 = h0;
            }
        } else if (fmt == 0x8058) {
            uVar4 = 0x8058;
        }
    } else {
        uVar4 = 0x8058;
    }
    u8 * h1 = param_1;
    undefined4 h4 = uVar6;
    {
        int * c24_0 = *(int **)(h1 + 0x1c);
        code * c24_1 = *(code **)(*c24_0 + 0x10);
        int * c24_2 = *(int **)(param_1 + 0x1c);
        sub_main_00142500(*(undefined4 *)(((*c24_1)(c24_2)) + 0x14),uVar5,h4,uVar4,param_3,uVar5,h4,uVar4,0x500, 0,8);
    }
}

