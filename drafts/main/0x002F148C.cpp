//! 0x002F148C sub_main_002F148C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline void Step1(int *param_1_c, int *piVar1, int iVar2) {
    if (iVar2 == 0) {
        piVar1 = (int *)0x0;
    }
    (**(code **)(*param_1_c + 0xc))(param_1_c,piVar1);
}
extern "C" void sub_main_002F148C(int *param_1,u8 *param_2)
{
    int *param_1_c = param_1;
    int * param_1_c_self = param_1_c;
    int *piVar1;
    int iVar2;
    int iVar3;
    u8 *iVar3_p;
    iVar3 = 0;
    piVar1 = (int *)(param_2 + 0x118);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
        piVar1 = (int *)((int)piVar1 + iVar2);
    }
    Step1(param_1_c, piVar1, iVar2);
    u8 *param_2_11c = param_2 + 0x11C;
    if (*(int *)(param_2_11c) != 0) {
        iVar3_p = *(int *)(param_2_11c) + param_2_11c;
    }
    u8 *slot8 = (u8 *)iVar3_p + 8;
    if (*(int *)slot8 != 0 && slot8 + *(int *)slot8 != 0) {
        (**(code **)(*param_1_c_self + 0xc))(param_1_c_self,slot8 + *(int *)slot8);
    }
    (**(code **)(*param_1_c_self + 0xc))(param_1_c_self,iVar3_p);
    u8 *slot0c = param_2 + 0xc;
    if (*(int *)slot0c != 0 && slot0c + *(int *)slot0c != 0) {
        (**(code **)(*param_1_c_self + 0xc))(param_1_c_self,slot0c + *(int *)slot0c);
    }
    /* WARNING: Could not recover jumptable at 0x002f134c. Too many branches */
    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1_c_self + 0xc))(param_1_c_self,param_2);
    return;
}

