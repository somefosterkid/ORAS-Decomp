//@flags: fpreg
//! 0x001D1380 sub_main_001D1380
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" undefined8 sub_main_001CF648(int *, int, int, int);
extern "C" undefined4 sub_main_001D1380(undefined4 *param_1,u8 *param_2,int *param_3,int *param_4,int param_5)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar3 = 0;
  if ((param_3 == (int *)0x0) || (uVar3 = ((undefined4)0x271D), *param_4 < 0x14)) { *param_4 = 0x14; return uVar3; }
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  if (param_5 != 0) {
    param_3[1] = param_5;
  }
  if (param_2 == 0) {
    param_2 = *(u8 * *)param_3;
  }
  else {
    *(u8 * *)param_3 = param_2;
  }
  if (*(int *)(param_2 + 0x20) == 0) {
LAB_001d1400:
    if (*(code **)*param_3 != (code *)0x0) {
      uVar5 = (**(code **)*param_3)(param_3);
      if ((int)uVar5 != 0) goto LAB_001d1420;
    }
    *(int * *)param_1 = param_3;
    uVar3 = 0;
  }
  else {
    uVar5 = sub_main_001CF648(param_3 + 3,*(int *)(param_2 + 0x20),param_5,0x100);
    if ((int)uVar5 == 0) goto LAB_001d1400;
LAB_001d1420:
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    iVar1 = *param_3;
    iVar4 = param_3[1];
    if (iVar1 != 0) {
      iVar2 = param_3[3];
    }
    if (iVar1 != 0 && iVar2 != 0) {
      if (*(code **)(iVar1 + 4) != (code *)0x0) {
        (**(code **)(iVar1 + 4))(param_3);
      }
      sub_main_001CF630(param_3[3],iVar4);
    }
    uVar3 = (int)uVar5;
    if ((param_3[4] & 1U) != 0) {
      sub_main_001CF630(param_3,iVar4);
    }
  }
  *param_4 = 0x14;
  return uVar3;
}

