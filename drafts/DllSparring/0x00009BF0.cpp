//@flags: fpreg
//! DllSparring:0x00009BF0 sub_DllSparring_00009BF0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllSparring_00000180(int, int);
extern "C" int sub_DllSparring_000001C8(int, int, int);
extern "C" int sub_DllSparring_000001D0(int, int, s32);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllSparring_00000400(int, int);
extern "C" int sub_DllSparring_00000408(int, int);
//! DllSparring:0x00009BF0 sub_DllSparring_00009BF0
static __forceinline int * Step1(undefined4 param_2, int *piVar1) {
    if ((piVar1 = (int *)sub_DllSparring_00000180(0x20,param_2)) != (int *)0x0) {
        piVar1[1] = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[6] = 0;
        piVar1[7] = 0;
    }
    return piVar1;
}
static __forceinline int * Step2(u8 *param_1, undefined4 param_2, int param_3, undefined4 param_2_c50, int *piVar1, undefined4 &uVar4, int * &piVar6, int &iVar9) {
    int *piVar5;
    undefined4 uVar12;
    undefined4 uVar10;
    piVar1 = Step1(param_2, piVar1);
    uVar10 = *(undefined4 *)(4 + param_1);
    *(int **)(*(int *)(param_1 + 0xc) + param_3 * 4) = piVar1;
    uVar12 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar9);
    uVar4 = sub_DllSparring_00000400(uVar10,uVar12);
    iVar9 = sub_DllSparring_00000408(param_2_c50,uVar4);
    *piVar1 = iVar9;
    sub_DllSparring_000001C8(uVar10,uVar12,iVar9);
    piVar5 = (int *)*piVar1 + 1;
    iVar9 = *(int *)*piVar1;
    piVar1[3] = (int)piVar5;
    piVar1[2] = iVar9;
    piVar5 = piVar5 + iVar9;
    piVar6 = piVar5 + iVar9;
    piVar1[4] = (int)piVar5;
    piVar1[5] = (int)piVar6;
    piVar1[6] = (int)(piVar6 + iVar9 * 2);
    return piVar1;
}
static __forceinline int Step3(u8 *param_1, int param_3, int param_4, undefined4 param_2_c50, int &iVar9, int &iVar11) {
    int iVar2;
    iVar9 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
        if (param_4 < *(int *)(iVar9 + 8)) {
            iVar11 = *(int *)(*(int *)(iVar9 + 0xc) + param_4 * 4);
        } else {
            sub_DllSparring_00000238(0, 0, 0);
            iVar11 = 0;
        }
        int iVar11_t36 = iVar11;
        iVar2 = sub_DllSparring_00000408(param_2_c50,iVar11_t36 << 3);
    return iVar2;
}
extern "C" int sub_DllSparring_00009BF0(u8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5, undefined4 *param_6)
{
    int *piVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    int *piVar5;
    int *piVar6;
    undefined4 *puVar7;
    int iVar8;
    undefined4 uVar12;
    int iVar9;
    undefined4 uVar10;
    int iVar11;
    iVar9 = param_3 * 0xc + 4;
    s32 h8 = 7;
    if (!(*(int *)(*(int *)(param_1 + 8) + iVar9) != -1)) {
        if (param_5 != (undefined4 *)0x0) {
            *param_5 = 0;
        }
        s32 h0 = 0;
        return h0;
    } else {
        if (*(int *)(*(int *)(param_1 + 0xc) + param_3 * 4) == 0) {
            s32 h6 = 2;
            piVar1 = Step2(param_1, param_2, param_3, param_2, piVar1, uVar4, piVar6, iVar9);
            int * h5 = piVar1;
            h5[h8] = (int)(piVar6 + iVar9 * h6 + iVar9 * 2);
        }
        iVar2 = Step3(param_1, param_3, param_4, param_2, iVar9, iVar11);
        iVar8 = 0;
        if (0 < iVar11) {
            do {
                if (param_4 < *(int *)(iVar9 + 8)) {
                    u32 h3 = iVar9 + 0x1c;
                    int * h4 = (int *)(h3);
                    int held1 = *h4;
                    int h7 = *(int *)(*(int *)(iVar9 + 0x10) + param_4 * 4);
                    iVar3 = held1 + h7 * 0xc + iVar8 * 0xc;
                } else {
                    sub_DllSparring_000001D0(0,0, 0);
                    iVar3 = 0;
                }
                puVar7 = (undefined4 *)(iVar2 + iVar8 * 8);
                iVar8 = iVar8 + 1;
                puVar7[1] = *(undefined4 *)(iVar3 + 4);
                *puVar7 = *(undefined4 *)(iVar3 + 8);
            } while (iVar8 < iVar11);
        }
        int h1 = param_4;
        if (param_5 != (undefined4 *)0x0) {
            iVar9 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
            if (h1 < *(int *)(iVar9 + 8)) {
                uVar4 = *(undefined4 *)(*(int *)(iVar9 + 0xc) + h1 * 4);
            } else {
                sub_DllSparring_00000238(0, 0, 0);
                uVar4 = 0;
            }
            *param_5 = uVar4;
        }
        if (param_6 != (undefined4 *)0x0) {
            iVar9 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
            if (param_4 < *(int *)(iVar9 + 8)) {
                puVar7 = (undefined4 *)(*(int *)(iVar9 + 0x14) + param_4 * 8);
            } else {
                sub_DllSparring_000001D0(0,0, 0);
                puVar7 = (undefined4 *)0x0;
            }
            *param_6 = *puVar7;
            iVar9 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
            if (!(param_4 < *(int *)(iVar9 + 8))) {
                sub_DllSparring_000001D0(0,0, 0);
                iVar9 = 0;
            } else {
                int h2 = param_4;
                iVar9 = *(int *)(iVar9 + 0x14) + h2 * 8;
            }
            param_6[1] = *(undefined4 *)(iVar9 + 4);
        }
        return iVar2;
    }
}

