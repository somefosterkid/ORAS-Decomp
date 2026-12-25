//! 0x001CE498 sub_main_001CE498
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001CE498(s32 unused, int *param_1, u8 *param_2, undefined4 param_3, uint *param_4, int *param_5)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    if (param_2 != 0) {
      param_1 = *(int **)(param_2 + 4);
    }
    if (param_2 == 0 || param_1 == (int *)0x0) {
      return 0x271f;
    }
  }
  if (((code *)param_1[6] != (code *)0x0) &&
     (iVar1 = (*(code *)param_1[6])(param_1), iVar1 != 0x2723)) {
    return iVar1;
  }
  switch(param_3) {
  default:
    return 0x2723;
  case 1:
    uVar2 = (*(int *)(param_1[4] + 0x14) + 7U & 0xfffffff8) + 0x18;
    if (param_1[5] != 0) {
      uVar2 = uVar2 + (*(int *)(param_1[5] + 0x14) + 7U & 0xfffffff8);
    }
    break;
  case 2:
    uVar2 = param_1[7];
    break;
  case 3:
    piVar3 = param_1 + 1;
    break;
  case 4:
    uVar2 = (uint)*(ushort *)((int)param_1 + 0xe);
    break;
  case 5:
    uVar2 = (uint)*(byte *)(param_1 + 3);
    break;
  case 9:
    piVar3 = (int *)*param_1;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = (int)piVar3;
  }
  return 0;
}

