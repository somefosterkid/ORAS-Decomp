//! 0x00244264 sub_main_00244264
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001739EC(int, undefined4 *, int);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_00179774(undefined4 *param_1,undefined1 param_2,undefined1 *param_3);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00184910(u32 size);
extern "C" void sub_main_0020F6D0(undefined4 param_1,int *param_2,undefined4 param_3);
extern "C" void sub_main_00216A20(int param_1,int param_2,undefined4 param_3,code *param_4);
extern "C" int sub_main_002342F8(undefined4 param_1,int *param_2);
extern "C" undefined4 sub_main_002449E8(int *param_1,int *param_2);
extern "C" void sub_main_0024DE80(int param_1);
extern "C" void sub_main_0024DF50(int param_1,int param_2,int param_3,undefined4 param_4);
extern "C" void sub_main_00256A3C(int param_1,int param_2);
extern "C" int sub_main_0029F604(void);
extern "C" undefined4 sub_main_004AC738(int param_1,uint *param_2);
extern int data_00244774;
extern int data_00244778;
extern int data_0024477C;
extern int data_00244780;
extern int data_00244784;
extern int data_00244788;
extern int data_0024478C;
extern undefined4 data_00244790;
extern int data_00244794;
extern int data_00244798;
extern "C" undefined4 sub_main_00244264(int *param_1,int *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint uVar12;
  uint uStack_38;
  uint auStack_34 [3];
  undefined1 auStack_28 [4];
  uint uStack_24;
  
  (**(code **)(*param_1 + 0x3c))(param_1);
  bVar11 = true;
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_00244774,4,uVar2);
  iVar6 = data_00244778;
  iVar3 = *(int *)(iVar3 + 0x14);
  uVar2 = 0;
  if (*(char *)(iVar3 + 0xc) == '\0') {
LAB_002440ec:
    if ((*(code **)(iVar3 + 4) != (code *)0x0) &&
       (iVar6 = (**(code **)(iVar3 + 4))(param_2), iVar6 == 0)) {
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        (**(code **)(iVar3 + 8))(param_2);
      }
      sub_main_001788F4(data_00244780,0x29c,data_0024477C,0);
      bVar11 = false;
    }
  }
  else {
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      piVar5 = (int *)(iVar6 + 0xc);
    }
    else {
      piVar5 = (int *)(*(int *)(iVar6 + 8) + iVar4 * 4);
    }
    if (param_2[3] != *piVar5) goto LAB_002440ec;
  }
  iVar6 = (**(code **)(*param_1 + 0x24))(param_1,param_2);
  if (iVar6 == 0 || !bVar11) {
    iVar6 = (**(code **)(*param_2 + 0xc))(param_2);
    if (iVar6 == 6) {
      uStack_38 = param_1[0x16];
      if ((uStack_38 & 0x3fffff) == 0) {
        sub_main_001788F4(data_0024478C,0xd8,data_00244788,0);
        uStack_38 = 0;
      }
      uVar2 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(data_00244774,4,uVar2);
      sub_main_0020F6D0(*(int *)(iVar6 + 0x24) + 0xc,(int *)(&uStack_38),data_00244784);
    }
    return 0;
  }
  (**(code **)(*param_2 + 0x18))(&uStack_24,param_2);
  if (uStack_24 != 0) {
    auStack_34[0] = uStack_24;
    uVar7 = sub_main_00171F48();
    iVar6 = sub_main_001712AC(data_00244774,4,uVar7);
    iVar6 = sub_main_002342F8(*(undefined4 *)(iVar6 + 0x1c),auStack_34);
    if (iVar6 == 2) {
      uVar7 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(data_00244774,4,uVar7);
      uStack_38 = uStack_24;
      uVar7 = sub_main_004AC738(*(undefined4 *)(iVar6 + 0x1c),&uStack_38);
      uVar8 = (**(code **)(*param_2 + 0x1c))(param_2);
      iVar6 = sub_main_0018490C(0x40);
      puVar10 = (undefined4 *)0x0;
      if (iVar6 != 0) {
        puVar10 = (undefined4 *)sub_main_00179774(iVar6,1,auStack_28);
        uVar1 = data_00244790;
        *(undefined1 *)(puVar10 + 0xe) = 0;
        *puVar10 = uVar1;
        puVar10[0xf] = uVar8;
      }
      sub_main_0029F604();
      sub_main_00256A3C(uVar7,puVar10);
      uVar7 = sub_main_00171F48();
      iVar3 = sub_main_001712AC(data_00244774,3,uVar7);
      iVar6 = 0;
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 0xc);
      }
      if (iVar3 != 0 && iVar6 != 0) {
        uVar2 = *(undefined4 *)(iVar6 + 0xc);
      }
      sub_main_001739EC(uVar2,puVar10,0);
      return 1;
    }
    if (iVar6 == 1) {
      return 0;
    }
  }
  uVar2 = sub_main_00171F48();
  iVar6 = sub_main_001712AC(data_00244774,4,uVar2);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    uVar2 = sub_main_00171F48();
    iVar6 = sub_main_001712AC(data_00244774,4,uVar2);
    iVar6 = *(int *)(iVar6 + 0x38);
  }
  piVar5 = *(int **)(iVar6 + 0x20);
  iVar3 = *(int *)(iVar6 + 0x2c);
  if (piVar5 == (int *)0x0) {
    piVar5 = *(int **)(iVar6 + 0x24);
    if (piVar5 == *(int **)(iVar6 + 0x28)) {
      if (*(int *)(iVar6 + 0x1c) == 0) {
        uVar12 = 0x20;
      }
      else {
        uVar9 = *(uint *)(*(int *)(iVar6 + 0x1c) + 4);
        uVar12 = uVar9 + (uVar9 >> 1) + (uVar9 >> 3);
        if (uVar12 < uVar9 + 0x20) {
          uVar12 = uVar9 + 0x20;
        }
      }
      puVar10 = (undefined4 *)sub_main_00184910(0xc);
      uVar2 = sub_main_00184910(uVar12 * 0xc);
      puVar10[2] = uVar2;
      *puVar10 = *(undefined4 *)(iVar6 + 0x1c);
      puVar10[1] = uVar12;
      *(undefined4 **)(iVar6 + 0x1c) = puVar10;
      piVar5 = (int *)puVar10[2];
      *(int **)(iVar6 + 0x24) = piVar5;
      *(int **)(iVar6 + 0x28) = piVar5 + uVar12 * 3;
    }
    *(int **)(iVar6 + 0x24) = piVar5 + 3;
  }
  else {
    *(int *)(iVar6 + 0x20) = *piVar5;
  }
  if (piVar5 + 2 != (int *)0x0) {
    piVar5[2] = (int)param_2;
  }
  *piVar5 = iVar3;
  piVar5[1] = *(int *)(iVar3 + 4);
  **(int **)(iVar3 + 4) = (int)piVar5;
  *(int **)(iVar3 + 4) = piVar5;
  *(int *)(iVar6 + 0x30) = *(int *)(iVar6 + 0x30) + 1;
  sub_main_0024DF50(iVar6,0xfffffc00,0xfffffdff,param_2);
  iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,0);
  }
  (**(code **)(*param_1 + 0x28))(param_1,param_2);
  sub_main_0024DF50(iVar6,0xfffffe01,0xffffffff,param_2);
  uVar2 = 1;
  iVar3 = (**(code **)(*param_2 + 0xc))(param_2);
  if (iVar3 != 9) {
    if (iVar3 < 10) {
      if (iVar3 == 5) {
        sub_main_00216A20(param_1,param_2);
        uVar2 = sub_main_002449E8(param_1,param_2);
        goto LAB_002444e0;
      }
      if ((iVar3 != 6 && iVar3 != 7) && iVar3 != 8) goto LAB_002444e0;
    }
    else if ((iVar3 != 0xd && iVar3 != 0xe) && iVar3 != 0x14) goto LAB_002444e0;
  }
  sub_main_00216A20(param_1,param_2);
LAB_002444e0:
  sub_main_0024DF50(iVar6,1,data_00244794,param_2);
  iVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,1);
  }
  (**(code **)(*param_1 + 0x38))(param_1,param_2);
  (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  sub_main_0024DF50(iVar6,data_00244798,0x400,param_2);
  sub_main_0024DE80(iVar6,param_2);
  (**(code **)(*param_1 + 0x3c))(param_1);
  return uVar2;
}

