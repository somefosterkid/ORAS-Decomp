//@flags: O2
//! DllGts:0x000113C0 sub_DllGts_000113C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0001142C[];
extern "C" int sub_DllGts_000113C0(uint param_1,int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint iVar5;
  
  iVar1 = 0;
  if (0 < (int)(param_1 - 1)) {
    piVar2 = data_0001142C + -1;
    if ((param_1 & 1) == 0) {
      iVar1 = *data_0001142C;
      piVar2 = data_0001142C;
    }
    iVar4 = piVar2[1];
    iVar3 = 0;
    for (iVar5 = (int)(param_1 - 1) >> 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar1 = iVar1 + iVar4;
      iVar4 = piVar2[3];
      iVar3 = iVar3 + piVar2[2];
      piVar2 = piVar2 + 2;
    }
    iVar1 = iVar1 + iVar3;
  }
  if (0 <= (int)(param_1 - 1)) {
    iVar1 = iVar1 + data_0001142C[param_1 - 1];
  }
  return iVar1 + param_2;
}

