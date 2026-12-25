//@flags: fpreg
//! 0x004C40A0 sub_main_004C40A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" s32 sub_main_004C40A0(int *param_1,u8 *param_2,float *param_3)
{
    int iVar1;
    float fVar2;
    iVar1 = *(int *)(*param_1 + 0x14);
    switch (iVar1) {
    case 0:
        {
            u8 *param_2_10 = param_2 + 0x10;
            if ((*param_3 != *(float *)(param_2_10)) || (*(float *)(param_2_10 + 0x4) != param_3[1])) {
                fVar2 = param_3[1];
                *(float *)(param_2 + 0x10) = *param_3;
                *(float *)(param_2 + 0x14) = fVar2;
                *(undefined1 *)(param_2 + 0x24) = 1;
            }
        }
        break;
    case 1:
        {
            s32 rhs = *(float *)(param_2 + 0x18);
            if ((*(float *)(param_2 + 0x18)) != *param_3) {
                *(float *)(param_2 + 0x18) = *param_3;
                {
                    undefined1 *at_4 = (undefined1 *)(param_2 + 0x24);
                    *at_4 = 1;
                }
            }
        }
        break;
    case 2:
        {
            u8 *param_2_1c = param_2 + 0x1C;
            if (((*(float *)(param_2_1c) != *param_3 || (*(float *)(param_2_1c + 0x4) != param_3[1])))) {
                fVar2 = param_3[1];
                *(float *)(param_2 + 0x1c) = *param_3;
                *(float *)(param_2 + 0x20) = fVar2;
                *(undefined1 *)(param_2 + 0x24) = 1;
            }
        }
        break;
    }
    *(undefined1 *)(param_2 + 0x24) = 1;
    return 1;
    return 1;
}

