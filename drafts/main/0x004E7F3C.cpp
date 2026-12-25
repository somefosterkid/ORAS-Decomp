//@flags: O2
//! 0x004E7F3C sub_main_004E7F3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static undefined4 sub_main_004E7F3C_body(u8 *param_1, int param_2, int *param_3, undefined4 *param_4, undefined4 *param_5, s32 k0) {
    int num;
    int iVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    s8 uVar5;
    undefined4 uVar6;
    int iVar7;
    undefined4 uVar8;
    uVar5 = 0xffffffff;
    uVar6 = 0;
    uVar8 = 0;
    iVar3 = *param_3;
    if (*(char *)(param_1 + 2) == '\0') {
        num = 1;
        switch (param_2) {
        case 0:
            {
                if (iVar3 == 0) {
                    uVar5 = 0;
                    uVar8 = *(undefined4 *)(param_1 + 0x10);
                    iVar3 = num;
                }
            }
            break;
        case 1:
            {
                if (iVar3 == 0) {
                    uVar8 = *(undefined4 *)(param_1 + 0x10);
                    const int &k1 = 1;
                    iVar3 = 1;
                    uVar5 = k1;
                }
            }
            break;
        default:
            {
                if (param_2 == 2 && iVar3 == 0) {
                    uVar6 = *(undefined4 *)(param_1 + 0x10);
                    uVar8 = *(undefined4 *)(param_1 + 0x10);
                    iVar3 = 2;
                }
            }
            break;
        }
    } else if (*(char *)(param_1 + 2) == '\x01') {
        piVar4 = *(int **)(param_1 + 0x10);
        uVar6 = 0;
        uVar8 = 0;
        uVar5 = 0xffffffff;
        switch (param_2) {
        case 0:
            if (iVar3 == 0) {
                uVar8 = (**(code **)(*piVar4 + 0x74))(piVar4);
                uVar8 = (**(code **)(*piVar4 + 0x70))(piVar4,uVar8);
                uVar5 = 0;
                iVar3 = 1;
                break;
            }
            break;
        case 1:
            if (iVar3 != 0) {
                break;
            }
            uVar8 = (**(code **)(*piVar4 + 0x74))(piVar4);
            uVar8 = (**(code **)(*piVar4 + 0x70))(piVar4,uVar8);
            uVar5 = 1;
            iVar3 = 1;
            break;
        default:
            if (param_2 == 2) {
                iVar1 = (**(code **)(*piVar4 + 0x74))(piVar4);
                iVar2 = (**(code **)(*piVar4 + 0x6c))(piVar4);
                iVar7 = (int)(short)iVar3;
                if (iVar7 < iVar2) {
                    uVar8 = (**(code **)(*piVar4 + 0x70))(piVar4,iVar7);
                    iVar3 = iVar3 + 1;
                    if (iVar7 == iVar1) {
                        uVar5 = 2;
                    } else {
                        uVar5 = 0;
                    }
                    if (iVar3 < iVar2) {
                        uVar6 = 1;
                    }
                }
            }
            break;
        }
    }
    *param_3 = iVar3;
    *param_4 = uVar8;
    *param_5 = uVar5;
    return uVar6;
}

extern "C" undefined4 sub_main_004E7F3C(u8 *param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 *param_5) {
    return sub_main_004E7F3C_body(param_1, param_2, param_3, param_4, param_5, 2);
}

