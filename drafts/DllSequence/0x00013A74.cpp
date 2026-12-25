//! DllSequence:0x00013A74 sub_DllSequence_00013A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000002C0(...);   // CRO import stub (Ghidra: jump through data_000002C4)
extern "C" int sub_DllSequence_00000C00(...);
extern code * data_000002C4;
static __forceinline void Call1(int a0, int a1, int * a2) { sub_DllSequence_000002C0(a0, a1, a2); }
extern "C" void sub_DllSequence_00013A74(int param_1,undefined4 param_2,undefined4 *param_3)
{
    char cVar1;
    int *piVar2;
    int *piVar3;
    int iVar4;
    code *pcVar5;
    int *piVar6;
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 8))(*(int **)(param_1 + 0x18),*param_3);
    if (piVar2 == (int *)0x0) {
        return;
    }
    piVar2[3] = *(int *)(param_1 + 0xc);
    piVar2[4] = param_1 + 0x2c;
    piVar2[6] = param_3[3];
    piVar2[7] = param_3[1];
    piVar2[8] = param_3[2];
    piVar2[5] = param_1;
    piVar2[9] = param_3[4];
    switch (param_3[4]) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        piVar3 = (int *)(param_3[4] * 0xc + 0x1e4 + *(int *)(param_1 + 0xc));
        if (*piVar3 != 0) {
            piVar6 = (int *)(*piVar3 + (piVar3[2] >> 1));
            if ((piVar3[2] & 1U) == 0) {
                pcVar5 = (code *)piVar3[1];
            } else {
                pcVar5 = *(code **)(*piVar6 + piVar3[1]);
            }
            iVar4 = (*pcVar5)(piVar6);
            if (iVar4 == 0) {
            } else {
                break;
            }
        }
        {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
    case 0xb:
        if (*(char *)(*(int *)(param_1 + 0xc) + 0x2d1) != '\0') {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
        break;
    case 0xc:
        cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x2d1);
        {
            if (cVar1 == '\0') {
                /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
                /* WARNING: Treating indirect jump as call */
                (**(code **)(*piVar2 + 4))(piVar2);
                return;
            }
            break;
        }
    case 0xd:
        cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x2f4);
        {
            if (cVar1 == '\0') {
                /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
                /* WARNING: Treating indirect jump as call */
                (**(code **)(*piVar2 + 4))(piVar2);
                return;
            }
            break;
        }
    case 0xe:
        cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x2f4);
        {
            if (cVar1 == '\x01') {
            } else {
                break;
            }
            {
                /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
                /* WARNING: Treating indirect jump as call */
                (**(code **)(*piVar2 + 4))(piVar2);
                return;
            }
            break;
        }
    case 0xf:
        iVar4 = sub_DllSequence_00000C00();
        if (iVar4 != 0x1b) {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
        break;
    case 0x10:
        iVar4 = sub_DllSequence_00000C00();
        if (iVar4 != 0x1a) {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
        break;
    case 0x11:
        cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x96);
        if (cVar1 == '\0') {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
        break;
    case 0x12:
        cVar1 = *(char *)(*(int *)(param_1 + 0xc) + 0x96);
        if (cVar1 != '\x01') {
            break;
        }
        {
            /* WARNING: Could not recover jumptable at 0x00013c6c. Too many branches */
            /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar2 + 4))(piVar2);
            return;
        }
        break;
    case 0:
        break;
    }
    (**(code **)(*piVar2 + 8))(piVar2,param_2);
    (**(code **)(*piVar2 + 0xc))(piVar2);
    /* WARNING: Could not recover jumptable at 0x000002c0. Too many branches */
    /* WARNING: Treating indirect jump as call */
    Call1(param_1 + 0x1c, param_1 + 0x20, piVar2 + 1);
    return;
}

