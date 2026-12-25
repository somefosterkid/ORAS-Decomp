//@flags: fpreg
//! 0x004B4014 sub_main_004B4014
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FF220(int);
extern "C" int sub_main_004B2C04(int *param_1,int param_2,uint param_3);
static void sub_main_004B4014_body(u8 *param_1, u8 *param_2, int param_3, s32 k0) {
    int *piVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iStack_28;
    iVar6 = 0;
    iVar7 = *(int *)(*(int *)(param_2 + 8) + 0x10);
    if (0 < iVar7) {
        iVar8 = k0;
        do {
            piVar1 = (int *)(*(int *)(param_2 + 8) + 0x14);
            iVar3 = *piVar1;
            iVar4 = iVar8;
            if (iVar3 != 0) {
                iVar4 = (int)piVar1 + iVar3;
            }
            if (iVar4 != 0) {
                piVar1 = (int *)(iVar4 + iVar6 * 0x10 + 0x28);
                iVar3 = *piVar1;
                if (iVar3 != 0) {
                    iVar4 = iVar3 + (int)piVar1;
                } else {
                    iVar4 = iVar8;
                }
            } else {
                iVar4 = 0;
            }
            piVar1 = (int *)(iVar4 + 4);
            iVar3 = *piVar1;
            if (iVar3 == 0) {
                iVar3 = 0;
            } else {
                iVar3 = iVar3 + (int)piVar1;
            }
            int *pSt = &iStack_28;
            piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x220) + 8) + 0x1c);
            iVar4 = *piVar1;
            iVar5 = iVar8;
            if (iVar4 != 0) {
                iVar5 = (int)piVar1 + iVar4;
            }
            iStack_28 = iVar5;
            if (iVar5 == 0) {
LAB_004b3ee0:
                iVar3 = 0;
            } else {
                int r_ = sub_main_002FF220(iVar3);
                uVar2 = r_;
                iVar4 = sub_main_004B2C04(pSt, r_, uVar2);
                if (iVar4 == 0) {
                    goto LAB_004b3ee0;
                }
                int *pC = (int *)(iVar4 + 0xc);
                iVar5 = *pC;
                if (iVar5 != 0) {
                    iVar3 = iVar5 + (int)pC;
                } else {
                    iVar3 = iVar8;
                }
            }
            iVar4 = *(int *)(iVar3 + 8);
            if (!(param_3 == 0)) {
                iVar3 = (**(code **)(**(int **)(param_1 + 0x220) + 0x1c))(*(int **)(param_1 + 0x220));
                *(int *)(*(int *)(param_2 + 0x44) + iVar6 * 4) = *(int *)(iVar3 + 4) + iVar4 * 0x30;
            } else {
                iVar3 = (**(code **)(**(int **)(param_1 + 0x220) + 0xc))(*(int **)(param_1 + 0x220));
                *(int *)(*(int *)(param_2 + 0x44) + iVar6 * 4) = *(int *)(iVar3 + 4) + iVar4 * 0x40;
            }
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar7);
    }
    *(char *)(*(int *)(param_1 + 0x228) + 100) = (char)param_3;
    return;
}

//! 0x004B4014 sub_main_004B4014
extern "C" void sub_main_004B4014(u8 *param_1,u8 *param_2,int param_3) {
  u8 * param_2_l = param_2;
    int param_3_c3 = param_3;
    int param_3_c2 = param_3_c3;
    int param_3_c = param_3_c2;
    sub_main_004B4014_body(param_1, param_2_l, param_3_c, 0);
}
