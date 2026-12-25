//@flags: O2
//! 0x001864FC sub_main_001864FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_00188828(int param_1);
extern "C" undefined4 sub_main_0018A878(...);
extern "C" int sub_main_0018A990(...);
extern "C" int sub_main_0018AA6C(...);
extern "C" int sub_main_0018B1A0(...);
extern int data_006F004A;
extern undefined4 data_0050026A;
extern int data_006F0072;
extern int data_00650063;
extern int data_00730073;
extern undefined4 data_00186744[];
extern undefined4 data_005D8B54[];
extern int data_006E0069;
static int sub_main_001864FC_body(undefined4 *param_1, undefined4 param_2, int param_3, undefined4 param_4, s32 k0) {
  int iVar1;
  int *piVar2;
  int iVar3; int *iVar3_p;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  *param_1 = data_006F004A;
  param_1[1] = k0;
  *(undefined1 *)(param_1 + 2) = k0;
  iVar1 = sub_main_0018A990(param_1 + 4,1,param_3,param_4,param_4);
  iVar1 = sub_main_0018B1A0(iVar1 + 0x48,param_2);
  iVar1 = sub_main_0018B1A0(iVar1 + 0x30,0x10);
  iVar1 = sub_main_0018B1A0(iVar1 + 0x30,0x400);
  uVar5 = data_0050026A;
  piVar8 = (int *)(iVar1 + 0x58);
  *(undefined4 *)(iVar1 + 0x30) = data_0050026A;
  *(undefined4 *)(iVar1 + 0x34) = k0;
  *(undefined4 *)(iVar1 + 0x38) = k0;
  *(undefined4 *)(iVar1 + 0x3c) = k0;
  *(undefined4 *)(iVar1 + 0x44) = uVar5;
  *(undefined4 *)(iVar1 + 0x40) = k0;
  *(undefined4 *)(iVar1 + 0x48) = k0;
  *(undefined4 *)(iVar1 + 0x4c) = k0;
  *(undefined4 *)(iVar1 + 0x50) = k0;
  *(undefined4 *)(iVar1 + 0x54) = k0;
  *piVar8 = k0;
  *(undefined4 *)(iVar1 + 0x68) = k0;
  *(undefined4 *)(iVar1 + 0x6c) = k0;
  *(undefined1 *)(iVar1 + 0x70) = 1;
  *(undefined1 *)(iVar1 + 0x71) = 1;
  *(undefined4 *)(iVar1 + 100) = k0;
  *(undefined4 *)(iVar1 + 0x60) = k0;
  *(undefined4 *)(iVar1 + 0x5c) = k0;
  piVar2 = (int *)sub_main_00184910(0xc);
  iVar3_p = sub_main_00184910(0x400);
  ((int * *)piVar2)[2] = iVar3_p;
  *piVar2 = *piVar8;
  piVar2[1] = 0x20;
  *piVar8 = (int)piVar2;
  iVar3 = piVar2[2];
  *(int *)(iVar1 + 0x60) = iVar3;
  *(int *)(iVar1 + 100) = iVar3 + 0x400;
  puVar4 = *(undefined1 **)(iVar1 + 0x60);
  *(undefined1 **)(iVar1 + 0x60) = puVar4 + 0x20;
  *(undefined4 *)(puVar4 + 8) = k0;
  *(undefined4 *)(puVar4 + 0xc) = k0;
  *puVar4 = k0;
  *(undefined1 **)(iVar1 + 0x68) = puVar4;
  *(undefined4 *)(puVar4 + 4) = k0;
  *(int *)(*(int *)(iVar1 + 0x68) + 8) = *(int *)(iVar1 + 0x68);
  *(int *)(*(int *)(iVar1 + 0x68) + 0xc) = *(int *)(iVar1 + 0x68);
  *(undefined4 *)(iVar1 + 0x74) = uVar5;
  *(undefined4 *)(iVar1 + 0x78) = k0;
  *(undefined4 *)(iVar1 + 0x7c) = k0;
  *(undefined4 *)(iVar1 + 0x80) = k0;
  *(undefined4 *)(iVar1 + 0x84) = k0;
  iVar1 = sub_main_0018AA6C(iVar1 + 0x90,&data_00650063,k0,&data_006F0072);
  *(undefined4 *)(iVar1 + 0x70) = k0;
  *(undefined4 *)(iVar1 + 0x74) = k0;
  *(undefined4 *)(iVar1 + 0x78) = k0;
  *(undefined4 *)(iVar1 + 0x7c) = k0;
  *(undefined4 *)(iVar1 + 0x84) = data_00730073;
  *(undefined4 *)(iVar1 + 0x88) = k0;
  *(undefined4 *)(iVar1 + 0x8c) = k0;
  *(undefined4 *)(iVar1 + 0x90) = 1;
  *(undefined4 *)(iVar1 + 0x94) = k0;
  *(undefined4 *)(iVar1 + 0x98) = 100;
  *(undefined1 *)(iVar1 + 0x9c) = 1;
  *(undefined1 *)(iVar1 + 0x9d) = k0;
  *(undefined1 *)(iVar1 + -8) = k0;
  uVar5 = sub_main_0018A878(iVar1 + -0x138,k0);
  *(undefined4 *)(iVar1 + -0xf4) = uVar5;
  if (param_3 == 0) {
    puVar6 = (undefined4 *)sub_main_00184910(0x48);
    puVar7 = (undefined4 *)0x0;
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar6 = data_00186744;
      iVar3 = sub_main_0018B1A0(puVar6 + 1,0x20000000);
      puVar7 = (undefined4 *)(iVar3 + -4);
      *(undefined4 *)(iVar3 + 0x34) = k0;
      *(undefined4 *)(iVar3 + 0x38) = k0;
      *(undefined4 *)(iVar3 + 0x3c) = k0;
      *(undefined1 *)(iVar3 + 0x30) = 2;
      *(undefined4 * *)puVar7 = data_005D8B54;
      *(undefined4 *)(iVar3 + 0x40) = k0;
    }
    *(undefined4 **)(iVar1 + -0x13c) = puVar7;
  }
  else {
    *(int *)(iVar1 + -0x13c) = param_3;
  }
  iVar3 = data_006E0069;
  *(int *)(*(int *)(iVar1 + -0x13c) + 0x44) = iVar1 + -0x148;
  if (*(char *)(iVar3 + 0xd) == '\0') {
    uVar5 = k0;
  }
  else {
    puVar7 = (undefined4 *)sub_main_00188828(*(undefined4 *)(iVar3 + 0x94));
    uVar5 = *puVar7;
  }
  *(undefined4 *)(iVar1 + 0x80) = uVar5;
  return iVar1 + -0x148;
}

extern "C" int sub_main_001864FC(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4) {
    return sub_main_001864FC_body(param_1, param_2, param_3, param_4, 0);
}

