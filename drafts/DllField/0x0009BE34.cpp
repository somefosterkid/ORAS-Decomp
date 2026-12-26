//! DllField:0x0009BE34 sub_DllField_0009BE34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" int * sub_DllField_00000290(...);
extern "C" int sub_DllField_000002B8(...);
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00000520(...);
extern "C" int sub_DllField_000011B0(...);
extern "C" int sub_DllField_000011B8(...);
extern "C" int sub_DllField_000011C0(...);
extern "C" int sub_DllField_000011D0(...);
extern "C" int sub_DllField_000011D8(...);
extern "C" int sub_DllField_000011E0(...);
extern "C" int sub_DllField_000011E8(...);
extern "C" undefined4 sub_DllField_000011F8(...);
extern "C" int sub_DllField_00001200(...);
extern "C" uint sub_DllField_00001240(...);
extern "C" int sub_DllField_00001248(...);
extern "C" int sub_DllField_00001870(...);
extern "C" int sub_DllField_00001C38(...);
extern "C" undefined4 sub_DllField_000030B8(...);
extern "C" undefined4 sub_DllField_00004280(...);
extern "C" int sub_DllField_00004990(...);
extern "C" int sub_DllField_00004A20(...);
extern "C" int sub_DllField_00004A28(...);
extern "C" int sub_DllField_00004A30(...);
extern "C" int sub_DllField_00004A38(...);
extern "C" int sub_DllField_00004A40(...);
extern "C" int sub_DllField_00004A48(...);
extern "C" int sub_DllField_00004A50(...);
extern "C" int sub_DllField_00004A58(...);
extern "C" int sub_DllField_00004A60(...);
extern "C" int sub_DllField_00004A68(...);
extern "C" int sub_DllField_00004A70(...);
extern "C" int sub_DllField_00004A78(...);
extern "C" int sub_DllField_00004A80(...);
extern "C" int sub_DllField_00004A88(...);
extern "C" int sub_DllField_00004A90(...);
extern "C" void sub_DllField_00078CF8(int param_1,undefined4 param_2);
extern "C" void sub_DllField_0008D480(int param_1,int param_2);
extern int data_0009C1AC;
//! DllField:0x0009BE34 sub_DllField_0009BE34
static __forceinline void Step1(uint uVar7, uint uVar8, uint uVar9, undefined4 *auStack_e018) {
    if (uVar7 != 0) {
        uVar9 = uVar7 & 1;
        uVar8 = (uint)(uVar9 == 1);
        if (uVar9 == 1) {
            auStack_e018[0] = 0;
        }
        uVar8 = (uint)(uVar9 == 1);
        for (; uVar9 < uVar7; uVar9 = uVar9 + 2) {
            auStack_e018[uVar8] = 0;
            uVar8 = uVar8 + 1;
        }
    }
}
extern "C" undefined4 sub_DllField_0009BE34(u8 *param_1,uint param_2)
{
    undefined4 uVar1;
    int iVar2;
    undefined4 uVar3;
    int iVar5;
    int iVar6;
    undefined4 uVar4;
    uint uVar7;
    uint uVar8;
    uint uVar9;
    int iVar10;
    int *piVar11;
    int *piVar12;
    undefined1 auStack_e01c [4];
    __align(8) undefined4 auStack_e018 [14331];
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x54);
    iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x60) + 0x1c) + 0x1c);
    iVar2 = sub_DllField_00004A20();
    if (iVar2 == 0) {
        return 0;
    }
    sub_DllField_00004A28(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c),param_1);
    iVar2 = sub_DllField_00004A30(*(undefined4 *)(param_1 + 0xf4));
    if ((iVar2 != 0) && (iVar2 = *(int *)(param_1 + 0x164), *(char *)(iVar2 + 0x696) != '\0')) {
        sub_DllField_00001870(0xA014C,0,0xffffffff);
        *(undefined1 *)(iVar2 + 0x696) = 0;
    }
    sub_DllField_00004A38(*(undefined4 *)(param_1 + 0xf4),1);
    uVar3 = sub_DllField_000030B8(*(undefined4 *)(param_1 + 0xf4),1,0);
    int a_11 = iVar10;
    uVar4 = sub_DllField_00004280(*(undefined4 *)(param_1 + 0xf4),1,0);
    sub_DllField_00004A40(a_11,param_2 & 0xffff,uVar3,uVar4,0);
    uVar3 = sub_DllField_000030B8(*(undefined4 *)(param_1 + 0xf4),2,0);
    uVar4 = sub_DllField_00004280(*(undefined4 *)(param_1 + 0xf4),2,0);
    sub_DllField_00004A48(uVar1,uVar3,uVar4,param_2 & 0xffff);
    undefined4 held1 = *(undefined4 *)(iVar10 + 0x2c);
    undefined4 held2 = *(undefined4 *)(iVar10 + 0x30);
    sub_DllField_00004A50 (uVar1,held1,held2,param_2 & 0xffff,6, 0);
    iVar2 = sub_DllField_00001C38(*(undefined4 *)(param_1 + 0xf4));
    if (iVar2 == 10) {
        sub_DllField_00004A58(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c));
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x1c) + 0x24);
    sub_DllField_00004A60(uVar3,1);
    sub_DllField_00004990(uVar3);
    sub_DllField_00004A68(uVar3);
    sub_DllField_000011D0(auStack_e01c,0,1);
    sub_DllField_000011D8(auStack_e01c,*(undefined2 *)(param_1 + 0xf0));
    iVar2 = sub_DllField_000011E0(auStack_e01c);
    sub_DllField_000011D8(auStack_e01c,param_2 & 0xffff);
    iVar5 = sub_DllField_000011E0(auStack_e01c);
    iVar6 = sub_DllField_00004A70(auStack_e01c);
    if (((iVar6 == 0) && (iVar5 != iVar2)) && (iVar2 = sub_DllField_00004A78(*(undefined4 *)(param_1 + 0xf4)), iVar2 != 0)) {
        iVar2 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1 + 4));
        if (iVar2 == 0) {
            piVar11 = (int *)0x0;
        } else {
            piVar11 = (int *)sub_DllField_00000290(iVar2,0x100,*(undefined4 *)(param_1 + 4));
        }
        iVar2 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1 + 4));
        if (iVar2 == 0) {
            piVar12 = (int *)0x0;
        } else {
            piVar12 = (int *)sub_DllField_00000290(iVar2,0x100,*(undefined4 *)(param_1 + 4));
        }
        uVar3 = sub_DllField_000011E0(*(undefined4 *)(param_1 + 0xf4));
        uVar4 = sub_DllField_000011F8(*(undefined4 *)(param_1 + 0xf4));
        sub_DllField_000002B8(*(undefined4 *)(param_1 + 0x1c8),uVar3,piVar11);
        sub_DllField_000002B8(*(undefined4 *)(param_1 + 0x1c8),uVar4,piVar12);
        sub_DllField_00001200(*(undefined4 *)(param_1 + 0xf4),piVar11);
        iVar2 = *(int *)(param_1 + 0x168);
        uVar7 = sub_DllField_00001240(piVar11);
        if (0x3c < uVar7) {
            sub_DllField_00000330(0, 0, 0);
        }
        sub_DllField_00001248(*(undefined4 *)(iVar2 + 0x1c),piVar11);
        *(undefined1 *)(iVar2 + 0x21) = 1;
        *(undefined1 *)(iVar2 + 0x20) = 0;
        iVar5 = sub_DllField_000011B0(*(undefined4 *)(iVar2 + 0x18));
        if (iVar5 != 0) {
            sub_DllField_000011B8(*(undefined4 *)(iVar2 + 0x18),1, 1);
            sub_DllField_000011C0(*(undefined4 *)(iVar2 + 0x18),1, 1);
        }
        if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))(piVar11);
        }
        if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 4))(piVar12);
        }
    }
    sub_DllField_0008D480(*(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(param_1 + 0x60));
    sub_DllField_00078CF8 (*(undefined4 *)(*(int *)(param_1 + 0x100) + 0xb7c),*(undefined4 *)(param_1 + 0xf4));
    sub_DllField_000011E8(auStack_e01c);
    sub_DllField_00000520(auStack_e018,0x80);
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x60) + 0x1c) + 0x20);
    if ((*(ushort *)(iVar10 + 4) <= 0x20) || (sub_DllField_00000330(0, 0, 0), *(ushort *)(iVar10 + 4) <= 0x20)) {
        uVar7 = (uint)*(ushort *)(iVar10 + 4);
        if (uVar7 == 0) {
            goto LAB_0009c168;
        }
    } else {
        uVar7 = 0x20;
    }
    Step1(uVar7, uVar8, uVar9, auStack_e018);
LAB_0009c168:
    sub_DllField_00004A80 (uVar3,*(undefined4 *)(iVar10 + 0x10),*(undefined2 *)(iVar10 + 4),param_2 & 0xffff, auStack_e018);
    sub_DllField_00004A88(uVar1,uVar3,param_2 & 0xffff);
    sub_DllField_00004A90(*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x1c),param_2);
    return 1;
}
