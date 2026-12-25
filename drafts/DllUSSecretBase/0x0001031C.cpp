//@flags: O2
//! DllUSSecretBase:0x0001031C sub_DllUSSecretBase_0001031C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" u16 sub_DllUSSecretBase_0001031C(u8 *param_1,uint param_2)
{
  u16 sVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = *(char **)(param_1 + 4);
  sVar1 = 0;
  uVar3 = 0;
  while (uVar3 < *(uint *)(param_1 + 8)) {
      if (((*(int *)(pcVar2 + 4) != 0) && (*pcVar2 == '\0')) &&
         (*(ushort *)(*(int *)(*(int *)(pcVar2 + 4) + 4) + 4) == param_2)) {
        sVar1 = sVar1 + 1;
      }
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 8;
    }
  return sVar1;
}

