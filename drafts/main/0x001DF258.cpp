//! 0x001DF258 sub_main_001DF258
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_0013FA78(...);
extern "C" uint sub_main_0014FD54(...);
extern "C" undefined4 sub_main_001532D8(...);
extern "C" undefined4 sub_main_00153310(...);
extern "C" void sub_main_0016886C(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 sub_main_00168A28(uint param_1);
extern "C" uint sub_main_001E87F8(...);
extern "C" void sub_main_003B51C0(int param_1);
extern "C" uint sub_main_003B5638(...);
extern "C" undefined4 sub_main_003B63DC(int param_1,uint param_2);
extern "C" undefined1 * sub_main_0048AC40(int param_1,int param_2,undefined1 *param_3);
extern "C" int sub_main_004D3024(int param_1,uint param_2);
extern int data_001DF634[];
extern u8 data_001DF638[];
extern "C" void sub_main_001DF258(u8 *param_1,u8 *param_2,int param_3,undefined4 param_4)
{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  
  piVar4 = (int *)sub_main_0013FA78(0xa0,param_3,1,param_4,param_4);
  if (piVar4 != (int *)0x0) {
    iVar9 = 6;
    *(int * *)piVar4 = data_001DF634;
    piVar4[1] = param_3;
    piVar4[2] = 0;
    *(undefined1 *)(piVar4 + 3) = 0;
    iVar14 = 0;
    do {
      iVar9 = iVar9 + -1;
      piVar4[iVar14 + 4] = 0;
      piVar4[iVar14 + 10] = 0;
      piVar4[iVar14 + 0x10] = 0;
      piVar4[iVar14 + 0x16] = 0;
      piVar4[iVar14 + 0x1c] = 0;
      piVar4[iVar14 + 0x22] = 0;
      iVar14 = iVar14 + 1;
    } while (iVar9 != 0);
  }
  if (piVar4[2] == 0) {
    ((u8 * *)piVar4)[2] = param_2;
    *(undefined1 *)(piVar4 + 3) = 0;
  }
  iVar14 = *(int *)(param_1 + 0x4c);
  if ((piVar4[2] != 0) && (uVar11 = 0, *(char *)(iVar14 + 0x18) != '\0')) {
    do {
      uVar5 = sub_main_003B63DC(iVar14,uVar11);
      iVar9 = sub_main_004D3024(uVar5,2);
      if (iVar9 == 0) {
        uVar6 = sub_main_0014FD54(uVar5);
        uVar7 = sub_main_001E87F8(piVar4[2],6);
        iVar9 = sub_main_001E87F8(piVar4[2],7);
        if (iVar9 == 3) {
          if (uVar6 <= uVar7) goto LAB_001df3b0;
        }
        else if ((iVar9 != 4) && ((iVar9 != 5 || (uVar7 <= uVar6)))) {
LAB_001df3b0:
          uVar7 = uVar6;
        }
        if (uVar6 != uVar7) {
          uVar10 = sub_main_00153310(uVar5);
          uVar12 = sub_main_001532D8(uVar5);
          sub_main_0016886C(uVar10,uVar12);
          uVar10 = sub_main_00168A28(uVar7 & 0xff);
          sub_main_003B5638(uVar5,uVar10);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(byte *)(iVar14 + 0x18));
  }
  iVar14 = *(int *)(param_1 + 0x4c);
  if (((piVar4[2] != 0) && (iVar9 = sub_main_001E87F8(piVar4[2],0x13), iVar9 == 0)) &&
     (uVar11 = 0, *(char *)(iVar14 + 0x18) != '\0')) {
    do {
      uVar5 = sub_main_003B63DC(iVar14,uVar11);
      iVar9 = sub_main_004D3024(uVar5,2);
      if (iVar9 == 0) {
        sub_main_003B51C0(uVar5);
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(byte *)(iVar14 + 0x18));
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  uVar5 = sub_main_001E87F8(param_2,2);
  uVar8 = 1;
  switch(uVar5) {
  case 0:
    *(undefined1 *)(param_1 + 1) = 0;
    break;
  case 1:
  case 4:
    *(undefined1 *)(param_1 + 1) = 1;
    break;
  case 2:
    uVar1 = 2;
    goto code_r0x001df508;
  case 3:
    uVar1 = 3;
code_r0x001df508:
    *(undefined1 *)(param_1 + 1) = uVar1;
  }
  uVar2 = sub_main_001E87F8(param_2,0x12);
  *(undefined2 *)(param_1 + 0x98) = uVar2;
  sVar3 = sub_main_001E87F8(param_2,0x11);
  *(short *)(param_1 + 0x96) = sVar3 * 0x3c;
  iVar14 = sub_main_001E87F8(param_2,0xf);
  if (iVar14 == 1) {
    *(undefined1 *)(param_1 + 0xb1) = uVar8;
  }
  iVar14 = sub_main_001E87F8(param_2,1);
  if (iVar14 == 8) {
    *(undefined1 *)(param_1 + 0x9a) = uVar8;
  }
  if (*(char *)(param_2 + 0x199) == '\x01' || *(char *)(param_2 + 0x199) == '\x02') {
    iVar14 = sub_main_001E87F8(param_2,0x14);
    if (iVar14 == 1) {
      sub_main_0048AC40(0x1e,0x1e,param_1 + 8);
      uVar5 = *(undefined4 *)(data_001DF638 + 0x660);
      uVar10 = *(undefined4 *)(data_001DF638 + 0x664);
      uVar15 = *(undefined4 *)(data_001DF638 + 0x668);
      uVar12 = *(undefined4 *)(data_001DF638 + 0x66c);
      uVar13 = *(undefined4 *)(data_001DF638 + 0x670);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(data_001DF638 + 0x674);
      *(undefined4 *)(param_1 + 0x2c) = uVar5;
      *(undefined4 *)(param_1 + 0x30) = uVar10;
      *(undefined4 *)(param_1 + 0x34) = uVar15;
      *(undefined4 *)(param_1 + 0x38) = uVar12;
      *(undefined4 *)(param_1 + 0x3c) = uVar13;
      return;
    }
    iVar14 = sub_main_001E87F8(param_2,0x14);
    if (iVar14 == 2) {
      sub_main_0048AC40(0x1f,0x1f,param_1 + 8);
      uVar5 = *(undefined4 *)(data_001DF638 + 0x678);
      uVar10 = *(undefined4 *)(data_001DF638 + 0x67c);
      uVar15 = *(undefined4 *)(data_001DF638 + 0x680);
      uVar12 = *(undefined4 *)(data_001DF638 + 0x684);
      uVar13 = *(undefined4 *)(data_001DF638 + 0x688);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(data_001DF638 + 0x68c);
      *(undefined4 *)(param_1 + 0x2c) = uVar5;
      *(undefined4 *)(param_1 + 0x30) = uVar10;
      *(undefined4 *)(param_1 + 0x34) = uVar15;
      *(undefined4 *)(param_1 + 0x38) = uVar12;
      *(undefined4 *)(param_1 + 0x3c) = uVar13;
      *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) | 0x400;
    }
  }
  return;
}

