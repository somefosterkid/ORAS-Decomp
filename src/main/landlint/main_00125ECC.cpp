//! 0x00125ECC sub_main_00125ECC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00125ECC(undefined4 *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  uint iVar3;
  int iVar4;
  
  iVar3 = 0x26f;
  param_1[1] = param_2;
  iVar1 = 1;
  iVar2 = 0;
  do {
    iVar3 = iVar3 + -1;
    iVar4 = (param_1[iVar2 + 1] ^ (uint)param_1[iVar2 + 1] >> 0x1e) * 0x6c078965 + iVar1;
    iVar1 = iVar1 + 1;
    param_1[iVar2 + 2] = iVar4;
    iVar2 = iVar2 + 1;
  } while (iVar3 != 0);
  *param_1 = 0;
  return;
}

