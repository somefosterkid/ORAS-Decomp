//! 0x002382C0 sub_main_002382C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0020E164(...);
extern "C" void sub_main_0030182C(...);
extern "C" int sub_main_0052E464(...);
extern "C" int sub_main_0052E894(...);
extern "C" void sub_main_00553E68(...);
extern "C" int sub_main_0056FC74(...);
extern int data_005D64E0;
extern undefined4 data_0066C87C;
extern u8 data_006124E0[];
extern undefined4 data_005DA5C4;
extern int data_005D6B90;
extern "C" void sub_main_002382C0(undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  
  *param_1 = data_005D64E0;
  uVar1 = data_0066C87C;
  sub_main_0017E9BC();
  *(undefined4 *)(data_006124E0 + 0x164) = 0;
  sub_main_0017EA10(uVar1);
  iVar2 = sub_main_0056FC74(param_1 + 0x8c);
  uVar1 = data_005DA5C4;
  iVar2 = sub_main_0020E164(iVar2 + -0x20);
  *(undefined4 *)(iVar2 + -0x18) = data_005DA5C4;
  if (*(int **)(iVar2 + -0x10) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x10) + 4))(*(int **)(iVar2 + -0x10));
  }
  if (*(int **)(iVar2 + -0x14) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x14) + 4))(*(int **)(iVar2 + -0x14));
  }
  if (*(int **)(iVar2 + -0xc) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0xc) + 4))(*(int **)(iVar2 + -0xc));
  }
  *(undefined4 *)(iVar2 + -0x34) = uVar1;
  if (*(int **)(iVar2 + -0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x2c) + 4))(*(int **)(iVar2 + -0x2c));
  }
  if (*(int **)(iVar2 + -0x30) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x30) + 4))(*(int **)(iVar2 + -0x30));
  }
  if (*(int **)(iVar2 + -0x28) != (int *)0x0) {
    (**(code **)(**(int **)(iVar2 + -0x28) + 4))(*(int **)(iVar2 + -0x28));
  }
  piVar6 = (int *)(iVar2 + -0x50);
  iVar3 = *(int *)(iVar2 + -0x40);
  if (iVar3 != 0) {
    uStack_20 = *(undefined4 *)(iVar3 + 8);
    iStack_1c = iVar3;
    sub_main_00553E68(auStack_18,piVar6,&uStack_20,&iStack_1c);
    iVar3 = *(int *)(iVar2 + -0x40);
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + -0x4c);
    *(int *)(iVar2 + -0x4c) = iVar3;
    piVar4 = (int *)*piVar6;
    while (piVar4 != (int *)0x0) {
      *piVar6 = *piVar4;
      if (piVar4[2] != 0) {
        pcVar5 = *(code **)(piVar4[2] + -8);
        if (!(pcVar5 == (code *)0x0)) {
          (*pcVar5)();
        }
        else {
          sub_main_0030182C();
        }
      }
      if (piVar4 != (int *)0x0) {
        if (!((code *)piVar4[-2] == (code *)0x0)) {
          (*(code *)piVar4[-2])();
        }
        else {
          sub_main_0030182C(piVar4 + -2);
        }
      }
      piVar4 = (int *)*piVar6;
    }
  }
  iVar2 = sub_main_0052E464(iVar2 + -0xac);
  iVar2 = sub_main_0052E894(iVar2 + -0x5c);
  iVar2 = sub_main_0052E894(iVar2 + -0x5c);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  iVar2 = sub_main_0018627C(iVar2 + -8);
  *(undefined4 *)(iVar2 + -0xc) = data_005D6B90;
  *(undefined4 *)(iVar2 + -8) = 0;
  return;
}

