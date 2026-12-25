//@flags: O2
//! 0x00196198 sub_main_00196198
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_00196198(int *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = (int)*(char *)((int)param_1 + 0x2a) & 0x1f;
  uVar2 = 0x1f - (int)*(char *)((int)param_1 + 0x2a);
  iVar3 = param_1[0xe];
  param_1[0x1c] =
       (((param_1[0x14] | 0x80000000U) >> uVar1 | (param_1[0x14] | 0x80000000U) << 0x20 - uVar1) >>
       (uVar2 & 0xff)) << (uVar2 & 0xff);
  param_1[0x1b] = *param_1 + param_1[0x15];
  param_1[0x1d] = iVar3 * 2;
  param_1[0x1e] = iVar3 * 3;
  param_1[0x1f] = iVar3 << 2;
  return;
}

