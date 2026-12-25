//@flags: O2
//! 0x0030F0A8 sub_main_0030F0A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00310C80(void);
extern "C" int sub_main_00310E64(void);
extern "C" int sub_main_00310FC0(void);
//! 0x0030F0A8 sub_main_0030F0A8
static __forceinline int * Step1(int *param_2, int k67, int iVar2, int *piVar1, int *param_2_c34) {
    int *piVar3;
    if (iVar2 != 0) {
        piVar1 = (int *)((int)piVar1 + iVar2);
    }
    if (iVar2 == 0) {
        piVar1 = (int *)k67;
    }
    piVar3 = param_2_c34;
    piVar3 = param_2;
    if (*param_2 == 0x20000004) {
        if (param_2[7] == 0) {
            piVar3 = (int *)0x0;
        } else {
            piVar3 = (int *)((int)param_2 + param_2[7] + 0x1c);
        }
    }
    *piVar1 = (piVar3 == (int *)0x0) ? k67 : (int)piVar3 - (int)piVar1;
    return piVar1;
}
extern "C" void sub_main_0030F0A8(int *param_1,int *param_2)
{
    int k67 = 0x0;
    int* piVar3;
    int iVar2;
    int* piVar1;
    int* param_2_c34;
    piVar1 = (int *)(*param_1 + 8);
    iVar2 = *piVar1;
    param_2_c34 = param_2;
    piVar1 = Step1(param_2, k67, iVar2, piVar1, param_2_c34);
    if (*(int *)*param_1 == -0x80000000) {
        piVar1 = param_2_c34;
        if (*param_2_c34 == 0x20000004) {
            iVar2 = param_2_c34[7];
            if (iVar2 != 0) {
                piVar1 = (int *)(iVar2 + (int)(param_2 + 7));
            } else {
                piVar1 = (int *)0x0;
            }
        }
        iVar2 = *piVar1;
        switch (iVar2) {
        case 0x20000009:
            {
                sub_main_00310C80();
                return;
            }
            break;
        case 0x20000011:
            {
                sub_main_00310E64();
                return;
            }
            break;
        case 0x20000021:
            {
                sub_main_00310FC0();
                return;
            }
            break;
        }
    }
    return;
}

