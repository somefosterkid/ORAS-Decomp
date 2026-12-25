//! 0x004AB1B0 sub_main_004AB1B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004AB1B0(u8 *param_1,uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar4 = *param_2;
  iVar2 = iVar3;
  iVar1 = *(int *)(iVar3 + 4);
  while (iVar1 != 0) {
    if (!(*(uint *)(iVar1 + 0x10) < uVar4)) {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  if ((iVar2 == iVar3) || (uVar4 < *(uint *)(iVar2 + 0x10))) {
    iVar2 = iVar3;
  }
  if (iVar2 == iVar3) {
    iVar3 = *(int *)(param_1 + 0x5c);
    iVar2 = iVar3;
    iVar1 = *(int *)(iVar3 + 4);
    while (iVar1 != 0) {
      if (!(*(uint *)(iVar1 + 0x10) < uVar4)) {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar1 + 8);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0xc);
      }
    }
    if ((iVar2 == iVar3) || (uVar4 < *(uint *)(iVar2 + 0x10))) {
      iVar2 = iVar3;
    }
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  return 1;
}

