//! 0x0022C8B0 sub_main_0022C8B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" int * sub_main_00188828(int param_1);
extern "C" undefined4 sub_main_0018B22C(int param_1,int param_2);
extern "C" void sub_main_0022C84C(...);
extern "C" undefined4 * sub_main_0024DC78(...);
extern u8 data_0059B390[];
extern undefined4 data_0059B450[];
extern u8 data_0059CFB8[];
extern undefined4 data_005D56D8[];
extern u8 data_0066C84C[];
extern int data_006124E0;
extern u8 data_0066C714[];
extern "C" void sub_main_0022C8B0(u8 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  iVar3 = sub_main_0017F058();
  iVar4 = sub_main_00171FCC(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(param_1 + 0x68));
  iVar8 = ((int)&data_006124E0);
  iVar3 = ((int)data_0066C84C);
  if (iVar4 == 0) {
    uStack_38 = ((undefined4)0x80010004);
    uStack_34 = ((undefined4)data_0059CFB8);
    uStack_30 = 0x6f;
    sub_main_0022C84C(param_1,&uStack_38);
    return;
  }
  if (*(char *)(((int)&data_006124E0) + 0xd) == '\0') {
LAB_0022c778:
    pcVar6 = (char *)(iVar3 + 0xc);
  }
  else {
    piVar5 = (int *)sub_main_00188828(*(undefined4 *)(((int)&data_006124E0) + 0x94));
    if (*piVar5 == 0) goto LAB_0022c778;
    pcVar6 = (char *)(*piVar5 + *(int *)(iVar3 + 8));
  }
  if (*pcVar6 != '\0') {
    sub_main_00133948(param_1,1);
    *(undefined4 *)(param_1 + 0x24) = 0x32;
    return;
  }
  iVar4 = sub_main_00184910(0x34);
  iVar3 = ((int)data_0059B390);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    iVar4 = 0;
  }
  else {
    sub_main_00186220(auStack_28,((int *)"D"));
    puVar7 = (undefined4 *)sub_main_0024DC78(iVar4,auStack_28,*(undefined4 *)(param_1 + 0xac));
    puVar2 = data_0059B450;
    *(undefined4 * *)puVar7 = data_005D56D8;
    puVar7[0xb] = 0;
    uVar9 = puVar2[1];
    puVar7[9] = *puVar2;
    puVar7[10] = uVar9;
    *(undefined4 **)(param_1 + 0x78) = puVar7;
    sub_main_0018627C(auStack_28);
    iVar4 = *(int *)(param_1 + 0x78);
  }
  iVar1 = ((int)data_0066C84C);
  *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(param_1 + 0xb0);
  if (*(char *)(iVar8 + 0xd) != '\0') {
    piVar5 = (int *)sub_main_00188828(*(undefined4 *)(iVar8 + 0x94));
    if (*piVar5 != 0) {
      *(undefined1 *)(*(int *)(iVar1 + 8) + *piVar5) = 1;
      goto LAB_0022c820;
    }
  }
  *(undefined1 *)(iVar1 + 0xc) = 1;
LAB_0022c820:
  iVar8 = *(int *)(param_1 + 0x78);
  uVar9 = *(undefined4 *)(data_0066C714 + 0x138);
  uVar10 = *(undefined4 *)(data_0066C714 + 0x13c);
  *(undefined4 *)(iVar8 + 0x30) = 0;
  *(u8 * *)(iVar8 + 0x2c) = param_1;
  *(undefined4 *)(iVar8 + 0x24) = uVar9;
  *(undefined4 *)(iVar8 + 0x28) = uVar10;
  sub_main_0018B22C(iVar8,0);
  uVar11 = *(undefined8 *)(iVar3 + 0x40);
  sub_main_00178848(&uStack_30);
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(int *)(param_1 + 0x50) = (int)uVar11;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar11 >> 0x20);
  *(int * *)(param_1 + 0x58) = &data_006124E0;
  return;
}

