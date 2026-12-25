//! 0x00141DE4 sub_main_00141DE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016E4AC(...);
extern "C" void sub_main_0016E604(...);
extern u32 data_00141F94[];
extern int data_00141F98;
extern u32 data_00141F9C[];
extern int data_00141FA0;
extern "C" void sub_main_00141DE4(uint param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8, int param_9)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  iVar6 = *data_00141F94;
  sub_main_0016E4AC(param_7,&uStack_2c,auStack_28);
  uVar3 = param_1 & 0xffff;
  uVar8 = param_1 & 0xffff0000;
  if ((param_1 & 0xff000000) == 0) {
    if (!(param_9 == 0)) {
      uVar1 = 0x1000000;
    }
    else {
      uVar1 = 0x2000000;
    }
    uVar8 = uVar8 | uVar1;
  }
  if ((uVar8 & 0xff0000) == 0) {
    if (!(param_9 == 0)) {
      uVar1 = 0x10000;
    }
    else {
      uVar1 = 0x30000;
    }
    uVar8 = uVar8 | uVar1;
  }
  iVar7 = uVar3 - data_00141F98;
  iVar5 = -param_2;
  if (uVar3 != data_00141F98) {
    if ((int)uVar3 < (int)data_00141F98) {
      if (uVar3 == 0xde1) {
        piVar2 = (int *)*data_00141F9C;
        if (*(int *)(iVar6 + *(int *)(iVar6 + 0x58) * 4 + 0x5c) != 0) {
          piVar2 = (int *)piVar2[*(int *)(iVar6 + 0x58) + 0x204];
        }
        if (param_2 == 0) {
          iVar5 = 1;
        }
        iVar7 = *piVar2;
        iVar4 = iVar7 + 0x34;
        goto LAB_0014197c;
      }
      if (uVar3 != 0x8515 && uVar3 != 0x8516) {
        return;
      }
    }
    else if ((iVar7 != 1 && iVar7 != 2) && iVar7 != 3) {
      return;
    }
  }
  if (!(*(int *)(iVar6 + *(int *)(iVar6 + 0x58) * 4 + 0x68) == 0)) {
    iVar7 = **(int **)(*data_00141F9C + *(int *)(iVar6 + 0x58) * 4 + 0x81c);
  }
  else {
    iVar7 = *(int *)(*data_00141F9C + 4);
  }
  if (param_2 == 0) {
    iVar5 = 1;
  }
  iVar4 = data_00141FA0 + iVar7 + uVar3 * 0x44;
LAB_0014197c:
  sub_main_0016E604(iVar7,iVar4,iVar5,param_4,param_5,uStack_2c,param_8,param_9,0,auStack_28[0],
                    uVar8);
  uVar3 = *(int *)(iVar6 + 0x58) + 10;
  uVar8 = uVar3 >> 5;
  *(uint *)(iVar6 + uVar8 * 4) = *(uint *)(iVar6 + uVar8 * 4) | 1 << (uVar3 & 0x1f);
  return;
}

