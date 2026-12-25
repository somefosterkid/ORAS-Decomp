//! 0x0051FAD0 sub_main_0051FAD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0051FAD0(int param_1,int param_2,int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  uVar1 = 0x2718;
  if ((param_2 != 0) && (iVar2 = 0, *(int *)(param_2 + 4) != -1)) {
    while ((*(int *)(param_2 + iVar2 * 0x14) != *(int *)(param_1 + 8) ||
           (iVar3 = param_2 + iVar2 * 0x14, *(int *)(iVar3 + 4) != *(int *)(param_1 + 0xc)))) {
LAB_0051f954:
      iVar2 = iVar2 + 1;
      if (*(int *)(param_2 + iVar2 * 0x14 + 4) == -1) {
        return 0x2718;
      }
    }
    uVar4 = *(uint *)(iVar3 + 8);
    if (((uVar5 & 1) - 1 & uVar5) == 0) {
      if (uVar4 != uVar5) goto LAB_0051f954;
    }
    else if ((uVar5 & ~uVar4) != 0) goto LAB_0051f954;
    uVar1 = 0;
    *param_3 = param_2 + iVar2 * 0x14;
  }
  return uVar1;
}

