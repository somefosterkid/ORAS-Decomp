//@flags: fpreg
//! 0x00479818 sub_main_00479818
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00479818(u8 *param_1,undefined4 *param_2)
{
    undefined4 uVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    if (*(char *)(param_1 + 0x29) != '\0') {
        uVar2 = param_2[1];
        uVar3 = param_2[2];
        uVar4 = param_2[3];
        {
            undefined4 *rt_0 = (undefined4 *)(param_1 + 0x158);
            undefined4 word0 = (undefined4) (*param_2);
            undefined4 word1 = (undefined4) (uVar2);
            undefined4 word2 = (undefined4) (uVar3);
            undefined4 word3 = (undefined4) (uVar4);
            undefined4 word4 = (undefined4) (param_2[4]);
            rt_0[0] = word0;
            rt_0[1] = word1;
            rt_0[2] = word2;
            rt_0[3] = word3;
            rt_0[4] = word4;
        }
        CopyBlockTo<u32, 3>((u32 *) &*(undefined4 *)(param_1 + 0x178), (const u32 *) &*(undefined4 *)(param_1 + 0x16c));
        *(undefined4 *)(param_1 + 0x184) = 0;
        if (*(char *)(param_1 + 0x158) == '\0') {
            *(undefined4 *)(param_1 + 0x16c) = uVar2;
            *(undefined4 *)(param_1 + 0x170) = uVar3;
            *(undefined4 *)(param_1 + 0x174) = uVar4;
        }
    }
    return;
}

