//@flags: O2
//! DllSangoStaffroll:0x00003B7C sub_DllSangoStaffroll_00003B7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_DllSangoStaffroll_000001F0(u32 a, u32 b, u32 c);
extern int data_000063CC;
static void sub_DllSangoStaffroll_00003B7C_body(u8 *param_1, s32 k0) {
    int *gp_data_000063CC = &data_000063CC;
    s32 iVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    ulonglong xo_r1_00_64;
    int iVar6;
    uint uVar7;
    code *pcVar8;
    iVar2 = 0x27BU;
    int iVar2_s = iVar2;
    iVar1 = ((int)gp_data_000063CC);
    while (true) {
        if (*(uint *)(param_1 + 0x68) <= *(uint *)(param_1 + 0x6c)) {
            return;
        }
        iVar5 = *(int *)(param_1 + 100);
        iVar6 = iVar5 + *(uint *)(param_1 + 0x6c) * 0x28;
        uVar7 = *(uint *)(iVar6 + 4);
        if (0xE <= uVar7) {
            u64 xo_w = sub_DllSangoStaffroll_000001F0(0, 0, 0);
            iVar5 = (u32)(xo_w >> 32);
        }
        piVar3 = (int *)(iVar1 + uVar7 * 8);
        uVar7 = piVar3[1];
        pcVar8 = (code *)*piVar3;
        if ((*(int *)(param_1 + 0x6c) == 0x28) && (*(int *)(iVar6 + 4) != 4)) {
            xo_r1_00_64 = sub_DllSangoStaffroll_000001F0(0, 0, 0);
            iVar5 = (u32)(xo_r1_00_64 >> 32);
        }
        if (!((*(char *)(param_1 + 0x59) == '\0') || (*(int *)(param_1 + 0x6c) != 0x28))) {
            if (*(int *)(iVar6 + 4) == 4) {
                return;
            }
        } else {
            iVar4 = *(int *)(param_1 + 0x6c);
            if (iVar4 == iVar2) {
                iVar5 = *(int *)(iVar6 + 4);
            }
            if ((iVar4 != iVar2 || iVar5 != 5) && (iVar4 == iVar2_s)) {
                sub_DllSangoStaffroll_000001F0(0, 0, 0);
            }
        }
        if (((*(char *)(param_1 + 0x5a) != '\0') && (*(int *)(param_1 + 0x6c) == iVar2_s)) && (*(int *)(iVar6 + 4) == 5)) {
            *(undefined4 *)(param_1 + 0x5c) = k0;
        }
        piVar3 = (int *)(param_1 + ((int)uVar7 >> 1));
        if ((uVar7 & 1) != 0) {
            pcVar8 = *(code **)((u8 *)pcVar8 + *piVar3);
        }
        iVar5 = (*pcVar8)(piVar3,iVar6,*(undefined1 *)(param_1 + 0x7c));
        if (iVar5 == 0) {
            return;
        }
        if (iVar5 == 1) {
            break;
        }
        if (iVar5 != 2) {
            sub_DllSangoStaffroll_000001F0(0, 0, 0);
            break;
        }
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    return;
}

extern "C" void sub_DllSangoStaffroll_00003B7C(u8 *param_1) {
    sub_DllSangoStaffroll_00003B7C_body(param_1, 1);
}

