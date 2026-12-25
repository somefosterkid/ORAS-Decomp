//! 0x00503508 sub_main_00503508
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0030093C(...);
extern "C" undefined8 sub_main_00506390(int *, int, int);
extern int data_005A63FC;
extern "C" int sub_main_00503508(int *param_1,undefined4 param_2,int param_3)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  if ((param_1[0xc] & 0x8000U) == 0) {
    return 0x16;
  }
  iVar4 = param_1[3];
  if (iVar4 == 0) {
    return 9;
  }
  if ((param_1[0xc] & 0x1000U) == 0) {
    uVar9 = sub_main_00506390(param_1,0, 0);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      return (int)uVar9;
    }
  }
  iVar2 = *param_1;
  iVar6 = param_1[2];
  if (iVar6 == 0) {
    iVar4 = *(int *)(iVar2 + 0x10);
  }
  iVar7 = param_1[10];
  iVar8 = param_1[8];
  if (iVar6 == 0) {
    iVar6 = iVar2 + iVar4;
  }
  param_1[0x15] = 0;
  if (param_3 == -1) {
    iVar4 = *(int *)(iVar2 + 0x1c);
    if (iVar4 < 0) {
      return 0x14;
    }
    puVar5 = (uint *)(param_1[1] + iVar4);
    if ((*(char *)(iVar2 + 6) < '\n') || (*(int *)(iVar2 + 0x38) == *(int *)(iVar2 + 0x34)))
    goto LAB_00503508;
    param_1[0x1c] = iVar4;
    iVar4 = (*(code *)param_1[5])(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    if (param_3 == -2) {
      if ((('\t' < *(char *)(iVar2 + 6)) && (*(int *)(iVar2 + 0x38) != *(int *)(iVar2 + 0x34))) &&
         (iVar4 = (*(code *)param_1[5])(param_1,param_1[0x1c]), iVar4 != 0)) {
        return iVar4;
      }
      puVar5 = (uint *)(param_1[1] + param_1[6]);
      goto LAB_00503508;
    }
    if (param_3 < 0) {
      return 0x14;
    }
    iVar4 = *(int *)(iVar2 + 0x20);
    sVar1 = *(short *)(iVar2 + 10);
    iVar3 = sub_main_0030093C(*(int *)(iVar2 + 0x24) - iVar4,(int)sVar1);
    if (iVar3 <= param_3) {
      return 0x14;
    }
    iVar4 = *(int *)(param_3 * sVar1 + iVar4 + iVar2);
    puVar5 = (uint *)(param_1[1] + iVar4);
    if ((*(char *)(iVar2 + 6) < '\n') || (*(int *)(iVar2 + 0x38) == *(int *)(iVar2 + 0x34)))
    goto LAB_00503508;
    param_1[0x1c] = iVar4;
    iVar4 = (*(code *)param_1[5])(param_1,iVar4);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  puVar5 = (uint *)param_1[1];
LAB_00503508:
  if (param_1[0xb] < iVar7) {
    return 7;
  }
  if (iVar8 < param_1[9]) {
    return 8;
  }
  if (param_3 != -2) {
    iVar4 = iVar7 + -4;
    iVar7 = iVar7 + -8;
    *(int *)(iVar6 + iVar4) = param_1[0x16] << 2;
    param_1[0x16] = 0;
    *(undefined4 *)(iVar6 + iVar7) = 0;
  }
  if ((uint)param_1[0x12] < (uint)(param_1[0xb] - param_1[10])) {
    param_1[0x12] = param_1[0xb] - param_1[10];
  }
  if ((uint)param_1[0x13] < (uint)(param_1[8] - param_1[9])) {
    param_1[0x13] = param_1[8] - param_1[9];
  }
  if (iVar7 < iVar8 + 0x40) {
    return 3;
  }
                    /* WARNING: Could not recover jumptable at 0x00503598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (**(code **)(&data_005A63FC + (*puVar5 & 0xffff) * 4))();
  return iVar4;
}

